// The way of the messages of a pipe: each message is cut into pieces of at most 32 bytes, the fragments. They wait in the outbound
// queue until a packet has room for them, stay there until the packet has arrived, and go out again when it was lost. On the other side
// the inbound queue puts them in order and makes messages of them again. The names OutboundFragment, InboundFragment and
// fragmentSerializer come from the texts of the log, the names of the functions are ours.
#pragma once

#include "NetMath.h"
#include "QosManager.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* value);

namespace Netlib
{
class Message;
class MessagePipe;
class Packet;

// The fragments of a pipe are counted; the count starts again after 4096.
typedef bintOf<unsigned long, unsigned long, 12> FragmentNumber;
inline FragmentNumber operator-(const FragmentNumber& a, const FragmentNumber& b) { return FragmentNumber((a.m_value - b.m_value) & 0xfff); }
inline FragmentNumber operator+(const FragmentNumber& a, const FragmentNumber& b) { return FragmentNumber((a.m_value + b.m_value) & 0xfff); }
inline FragmentNumber operator-(const FragmentNumber& number, int step) { return FragmentNumber((number.m_value - step) & 0xfff); }
inline FragmentNumber operator+(const FragmentNumber& number, int step) { return FragmentNumber((number.m_value + step) & 0xfff); }
inline int operator<(const FragmentNumber& a, const FragmentNumber& b) { return a.m_value < b.m_value; }
inline int operator<(const FragmentNumber& a, unsigned b) { return a.m_value < b; }

enum { kFragmentQueueSize = 4096, kMaxFragmentsInQueue = kFragmentQueueSize / 2 };

inline const double& Min(const double& a, const double& b) { return b > a ? a : b; }

// Is told what becomes of a message. It belongs to all who hold a pointer to it.
class MessageReceipt
{
public:
    // INLINE: 0071e200 ??0MessageReceipt@Netlib@@QAE@XZ
    MessageReceipt() : m_userCount(0) {}
    virtual void OnSent() = 0;
    virtual void OnArrived() = 0;

    // Notes one more user; several threads may do so at once.
    // INLINE: 0066a450 ?AddUser@MessageReceipt@Netlib@@QAEXXZ
    void AddUser() { InterlockedIncrement(&m_userCount); }
    long RemoveUser();

    // volatile: the threads of the game and of the network count in it, with the Interlocked functions of Windows.
    volatile long m_userCount;                                         // +0x04
};

inline bool operator==(const PacketTime& a, const PacketTime& b) { return a.m_value == b.m_value; }

class Fragment
{
public:
    enum { kNumBytes = 32, kNumBits = kNumBytes * 8 };

    Fragment(const void* data, unsigned numBits);                      // 0x006706f0
    Fragment& operator=(const Fragment& other);                        // 0x006713f0
    void SetData(const void* data, unsigned numBits);                  // 0x006705a0
    void SetNumber(FragmentNumber number) { m_number = number; }
    unsigned long GetNumber() const { return m_number.GetValue(); }
    void SetLast() { m_isLast = true; }
    void TransferData(Packet* packet, unsigned numBits);
    const char* GetLastText() const;
    const unsigned char* GetData() const { return m_data; }
    unsigned char* GetData() { return m_data; }
    void SetNumBits(unsigned numBits) { m_numBits = numBits; }
    unsigned GetNumBits() const { return m_numBits; }
    unsigned GetNumBytes() const { return (m_numBits + 7) >> 3; }

    FragmentNumber m_number;                                           // +0x00
    bool           m_isLast;                                           // +0x04  of its message
    unsigned       m_numBits;                                          // +0x08  only the last one can have less than 256
    unsigned char  m_data[kNumBytes];                                  // +0x0c
};

class OutboundFragment : public Fragment, public AllocatedObject
{
public:
    OutboundFragment() : Fragment(0, 0), m_receipt(0) {}

    void SetData(const void* data, unsigned numBits)
    {
        Fragment::SetData(data, numBits);
        m_packet.Clear();
    }
    bool IsSent() const { return !m_packet.IsUnset(); }
    PacketTime GetPacket() const { return m_packet; }
    // INLINE: 0066a460 ?SetReceipt@OutboundFragment@Netlib@@QAEXPAVMessageReceipt@2@@Z
    void SetReceipt(MessageReceipt* receipt)
    {
        m_receipt = receipt;
        if (m_receipt)
            m_receipt->AddUser();
    }
    void OnSent(PacketTime packet);
    void OnArrived();
    void OnLost() { m_packet.Clear(); }

    PacketTime      m_packet;                                          // +0x30  the number of the packet it is in, unset while it waits
    MessageReceipt* m_receipt;                                         // +0x38  of the last fragment of a message
};

class InboundFragment : public Fragment, public AllocatedObject
{
public:
    InboundFragment() : Fragment(0, 0) {}
};

// The memory for all fragments of the program. The last one is never given out.
template <class T, int kSize>
class FragmentPool
{
public:
    FragmentPool() : m_numUsed(0)
    {
        for (int i = 0; i < kSize; ++i)
            m_free[i] = &m_fragments[i];
    }
    T* Take()
    {
        T* fragment = 0;
        if (m_numUsed < kSize - 1)
        {
            fragment = m_free[m_numUsed];
            m_free[m_numUsed] = 0;
            ++m_numUsed;
            fragment->SetUsed(true);
        }
        return fragment;
    }
    void Put(T* fragment)
    {
        fragment->SetUsed(false);
        --m_numUsed;
        m_free[m_numUsed] = fragment;
    }

private:
    unsigned m_numUsed;
    T*       m_free[kSize];
    T        m_fragments[kSize];
};
typedef FragmentPool<OutboundFragment, 38000> OutboundFragmentPool;
typedef FragmentPool<InboundFragment, 30712>  InboundFragmentPool;
extern OutboundFragmentPool g_outboundFragments;                       // 0x01540990
extern InboundFragmentPool  g_inboundFragments;                        // 0x017b7bd0

// Writes fragments into a packet or reads them from there. A fragment whose number follows the one before it needs fewer bits.
class FragmentSerializer
{
public:
    enum { kMaxStep = 16 };

    FragmentSerializer() { m_packet = 0; }

    void Begin(Packet* packet);                                        // 0x00670730
    void End();                                                        // 0x00670740
    void Transfer(Fragment* fragment);                                 // 0x006707e0
    // When reading: no fragment is left. When writing: there is no room for this one.
    bool IsAtEnd(const Fragment* fragment);                            // 0x00670a70

private:
    // How a fragment tells its number. The first one ends the list.
    enum { kEnd, kWholeNumber, kStep, kNextNumber };
    typedef bintOf<unsigned long, unsigned long, 2> Kind;
    typedef bintOf<unsigned long, unsigned long, 4> Step;
    typedef bintOf<unsigned long, unsigned long, 8> Size;

    unsigned GetNumBits(const Fragment* fragment) const;               // 0x00670780

    Packet*        m_packet;                                           // +0x00
    FragmentNumber m_lastNumber;                                       // +0x04
};

class OutboundFragmentQueue
{
public:
    enum State { kOpen, kNotStarted, kDestroyed, kPipeStopped };

    OutboundFragmentQueue();                                           // 0x006693a0
    ~OutboundFragmentQueue();                                          // 0x00669d40
    void Start();                                                      // 0x006693c0
    void Stop(int state);                                              // 0x00669400
    void SetPipe(MessagePipe* pipe) { m_pipe = pipe; }
    const char* GetName() const;
    bool IsStopped() const { return m_state != kOpen; }

    // Gives 0 when no fragment is left.
    OutboundFragment* CreateFragment(const void* data, unsigned numBits); // 0x00669b80
    void Add(OutboundFragment* fragment);                              // 0x00669dd0
    bool IsFull() const;                                               // 0x00669d60
    bool HasWaiting() const;                                           // 0x006699a0
    // From 0 to 1; the part that is free, now and at the worst time since the start.
    double GetFreePart() const;                                        // 0x00669d80
    // INLINE: 0066b280 ?GetLowestFreePart@OutboundFragmentQueue@Netlib@@QBENXZ
    double GetLowestFreePart() const { return m_lowestFreePart; }

    // Keeps room for the end of the list.
    void Reserve(Packet* packet);                                      // 0x006691c0
    void WriteFragments(PacketTime packetNumber, Packet* packet);      // 0x006699e0
    void OnPacketArrived(PacketTime packetNumber);                     // 0x00669540
    void OnPacketLost(PacketTime packetNumber);                        // 0x006697b0

    MessagePipe*      m_pipe;                                          // +0x0000
    FragmentNumber    m_end;                                           // +0x0004  where the next one goes
    FragmentNumber    m_start;                                         // +0x0008  the oldest one that has not arrived
    OutboundFragment* m_fragments[kFragmentQueueSize];                 // +0x000c
    double            m_lowestFreePart;                                // +0x4010
    int               m_state;                                         // +0x4018
};

class InboundFragmentQueue
{
public:
    enum State { kOpen, kNotStarted, kDestroyed, kNoMemory = 4, kMismatch, kPipeStopped };

    InboundFragmentQueue();                                            // 0x00670be0
    ~InboundFragmentQueue();                                           // 0x00670d70
    void Start();                                                      // 0x00670c00
    void Stop(int state);                                              // 0x00670c30
    void SetPipe(MessagePipe* pipe) { m_pipe = pipe; }
    const char* GetName() const;
    bool IsStopped() const { return m_state != kOpen; }

    void ReadFragments(PacketTime packetNumber, Packet* packet);       // 0x00671900
    // The next message, when all of it is there.
    Message* TakeMessage();                                            // 0x00670e00

    MessagePipe*     m_pipe;                                           // +0x0000
    FragmentNumber   m_end;                                            // +0x0004
    FragmentNumber   m_start;                                          // +0x0008  the first one that belongs to no message yet
    InboundFragment* m_fragments[kFragmentQueueSize];                  // +0x000c
    int              m_state;                                          // +0x400c

private:
    bool IsInWindow(const FragmentNumber& number) const;
    InboundFragment* CreateFragment();                                 // 0x006712b0
    void Insert(const Fragment& fragment);                             // 0x00671430
};
}
