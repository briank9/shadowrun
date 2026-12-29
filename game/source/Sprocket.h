// One socket of Windows with the thread that serves it. "Sprocket" stands in the texts of the log, the other names are guesses.
#pragma once

#include "Bitstream.h"
#include "DyconetIdentifier.h"
#include "LiveSockets.h"
#include "NetMemory.h"
#include "NetTime.h"
#include "RollingAverage.h"

struct NativeLock
{
    int m_data[6];
};
extern "C"
{
__declspec(dllimport) void __stdcall InitializeCriticalSection(void* section);
__declspec(dllimport) void __stdcall DeleteCriticalSection(void* section);
__declspec(dllimport) void __stdcall EnterCriticalSection(void* section);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* section);
}

namespace Netlib
{
class Packet;

// Packets on their way between two threads. One of them only puts packets in, the other only takes them out.
class PacketQueue
{
public:
    enum { kSize = 128 };

    // INLINE: 00663530 ??0PacketQueue@Netlib@@QAE@XZ
    PacketQueue()
    {
        m_next = m_first = 0;
        MemorySet(m_packets, 0, sizeof(m_packets));
        InitializeCriticalSection(&m_lock);
    }
    // INLINE: 00663570 ??1PacketQueue@Netlib@@QAE@XZ
    ~PacketQueue() { DeleteCriticalSection(&m_lock); }

    // INLINE: 00663580 ?IsEmpty@PacketQueue@Netlib@@QBE_NXZ
    bool IsEmpty() const { return m_next == m_first; }
    // INLINE: 00663590 ?IsFull@PacketQueue@Netlib@@QBE_NXZ
    bool IsFull() const { return ((m_next + 1) & (kSize - 1)) == m_first; }
    // Adds a packet at the end. Nobody checks whether the ring is full.
    // INLINE: 006635b0 ?Push@PacketQueue@Netlib@@QAEXPAVPacket@2@@Z
    void Push(Packet* packet)
    {
        EnterCriticalSection(&m_lock);
        m_packets[m_next] = packet;
        m_next = (m_next + 1) & (kSize - 1);
        LeaveCriticalSection(&m_lock);
    }
    // Takes the oldest packet out. The caller has to look first whether there is one.
    // INLINE: 006635f0 ?Pop@PacketQueue@Netlib@@QAEPAVPacket@2@XZ
    Packet* Pop()
    {
        EnterCriticalSection(&m_lock);
        Packet* packet = m_packets[m_first];
        m_first = (m_first + 1) & (kSize - 1);
        LeaveCriticalSection(&m_lock);
        return packet;
    }

private:
    int        m_next;                                                 // +0x000  where the next one goes
    int        m_first;                                                // +0x004
    int        m_unknown008;                                           // +0x008
    Packet*    m_packets[kSize];                                       // +0x00c
    NativeLock m_lock;                                                 // +0x20c
};

// Packets with the times at which they are due, the first one at the end.
class PacketSchedule
{
public:
    enum { kSize = 1024 };

    // INLINE: 00663c70 ??0PacketSchedule@Netlib@@QAE@XZ
    PacketSchedule()
    {
        m_count = 0;
        MemorySet(m_entries, 0, sizeof(m_entries));
    }

    // INLINE: 00663430 ?IsEmpty@PacketSchedule@Netlib@@QBE_NXZ
    bool IsEmpty() const { return m_count == 0; }
    // INLINE: 00663440 ?IsFull@PacketSchedule@Netlib@@QBE_NXZ
    bool IsFull() const { return m_count == m_capacity; }
    // Puts a packet into the row by its time. The one that is due first stands at the end.
    // INLINE: 00663450 ?Add@PacketSchedule@Netlib@@QAEXPAVPacket@2@VNetTime@2@@Z
    void Add(Packet* packet, NetTime time)
    {
        unsigned place = 0;
        while (place < m_count && m_entries[place].m_time.GetMilliseconds() > time.GetMilliseconds())
            ++place;
        int numAfter = m_count - place;
        if (numAfter > 0)
            MemoryCopy(&m_entries[place + 1], &m_entries[place], numAfter * sizeof(Entry));
        m_entries[place].m_packet = packet;
        m_entries[place].m_time = time;
        ++m_count;
    }
    // Both take the time only when somebody asks for it.
    // INLINE: 006634c0 ?GetFirst@PacketSchedule@Netlib@@QBEPAVPacket@2@PAVNetTime@2@@Z
    Packet* GetFirst(NetTime* time) const
    {
        Packet* packet = 0;
        if (m_count != 0)
        {
            packet = m_entries[m_count - 1].m_packet;
            if (time)
                *time = m_entries[m_count - 1].m_time;
        }
        return packet;
    }
    // Takes the packet out that is due first. time also gets when that is; there must be at least one packet.
    // INLINE: 006634f0 ?RemoveFirst@PacketSchedule@Netlib@@QAEPAVPacket@2@PAVNetTime@2@@Z
    Packet* RemoveFirst(NetTime* time)
    {
        --m_count;
        Packet* packet = m_entries[m_count].m_packet;
        if (time)
            *time = m_entries[m_count].m_time;
        MemorySet(&m_entries[m_count], 0, sizeof(Entry));
        return packet;
    }

private:
    struct Entry
    {
        // INLINE: 00663620 ??0Entry@PacketSchedule@Netlib@@QAE@XZ
        Entry() {}

        Packet* m_packet;                                              // +0x00
        NetTime m_time;                                                // +0x08
    };

    unsigned m_count;                                                  // +0x0000
    // ORIGINAL BUG: nobody sets it. The sprockets are static, so it is 0, and a schedule without packets counts as full.
    unsigned m_capacity;                                               // +0x0004
    Entry    m_entries[kSize];                                         // +0x0008
};

// Plays a bad connection for tests: packets come late or not at all, and only so many bytes in a second go through.
class ConnectionSimulation
{
public:
    enum Direction { kSend = 0, kReceive = 1 };

    explicit ConnectionSimulation(int direction);                      // 0x006640a0
    // INLINE: 00663b20 ??1ConnectionSimulation@Netlib@@QAE@XZ
    ~ConnectionSimulation() { Clear(); }

    void Add(Packet* packet);                                          // 0x00664100  or loses it
    Packet* Remove();                                                  // 0x00663b30
    void Clear();                                                      // 0x00663ad0
    // Counts how many bytes could have gone through since the last call.
    void Update();                                                     // 0x00664420
    // Whether there is nothing to do for the first packet yet.
    bool IsWaiting();                                                  // 0x00664490
    unsigned GetWaitTime();                                            // 0x00664580  in milliseconds, 0xffffffff without packets

    int            m_direction;                                        // +0x0000
    int            m_shortestDelay;                                    // +0x0004  in milliseconds
    int            m_longestDelay;                                     // +0x0008
    int            m_lossPercent;                                      // +0x000c
    NetTime        m_lastUpdate;                                       // +0x0010
    unsigned       m_bufferSize;                                       // +0x0018  in bytes
    float          m_bytesPerSecond;                                   // +0x001c
    float          m_bytesReady;                                       // +0x0020  that could go through by now
    unsigned       m_bytesWaiting;                                     // +0x0024
    PacketSchedule m_packets;                                          // +0x0028
};

class Sprocket
{
public:
    Sprocket(const char* name, bool isBroadcast);                      // 0x00664890
    ~Sprocket();                                                       // 0x00663d00
    bool Open(const IpAddressNumber& address, const PortNumber& port); // 0x00666560
    void Close();                                                      // 0x00664ab0
    bool PopPacket(Packet*& packet);                                   // 0x00663980
    // INLINE: 00630e20 ?IsOpen@Sprocket@Netlib@@QBE_NXZ
    bool IsOpen() const { return m_isOpen; }
    // INLINE: 0065f490 ?UsesVoiceProtocol@Sprocket@Netlib@@QBE_NXZ
    bool UsesVoiceProtocol() const { return m_usesVoiceProtocol; }
    // Both keep the packet when they can send it. Send deletes it in any case.
    bool Broadcast(Packet* packet);                                    // 0x00664e20
    bool Send(Packet* packet, bool isLocal);                           // 0x00663da0

    // For tests; nobody calls these.
    void SetSendLimits(float bytesPerSecond, unsigned bufferSize);     // 0x006633c0
    void SetReceiveLimits(float bytesPerSecond, unsigned bufferSize);  // 0x006633e0
    void SetSimulated(bool isSimulated);                               // 0x00664060

    const PortAddress& GetAddress() const { return m_address; }

private:
    enum { kBufferSize = 8192, kNameSize = 32 };

    static unsigned long __stdcall ThreadMain(void* sprocket);         // 0x00666550
    void Run();                                                        // 0x006654a0
    void ServiceSimulations();                                         // 0x00664ec0
    void Receive(unsigned size);                                       // 0x006650c0  takes a packet out of the buffer

    RollingAverage       m_sendStatistics;                             // +0x0000
    RollingAverage       m_receiveStatistics;                          // +0x0190
    char                 m_buffer[kBufferSize];                        // +0x0320
    char                 m_name[kNameSize];                            // +0x2320
    PacketQueue          m_sendQueue;                                  // +0x2340
    PacketQueue          m_receiveQueue;                               // +0x2564
    ConnectionSimulation m_sendSimulation;                             // +0x2788
    ConnectionSimulation m_receiveSimulation;                          // +0x67b8
    void*                m_thread;                                     // +0xa7e8
    unsigned long        m_threadId;                                   // +0xa7ec
    int                  m_socket;                                     // +0xa7f0
    int                  m_error;                                      // +0xa7f4  that ended the thread
    void*                m_event;                                      // +0xa7f8
    PortNumber           m_port;                                       // +0xa7fc
    PortAddress          m_address;                                    // +0xa800
    SocketAddress        m_sender;                                     // +0xa850  of the packet in the buffer
    int                  m_senderSize;                                 // +0xa860
    bool                 m_isOpen;                                     // +0xa864
    bool                 m_isBroadcast;                                // +0xa865
    bool                 m_isLoopback;                                 // +0xa866
    bool                 m_usesVoiceProtocol;                          // +0xa867  LIVE encrypts all but the voice at the end of a packet
    bool                 m_isStopping;                                 // +0xa868
    bool                 m_isStopped;                                  // +0xa869
    bool                 m_isSimulated;                                // +0xa86a
};
}
