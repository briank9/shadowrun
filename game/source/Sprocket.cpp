// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Sprocket.cpp - packets, and the sockets that send and receive them in a thread of their own.
// The class name Packet is that of the exe, "sprocket" stands in the texts of its log; the other names are guesses.
// Range in the exe: 0x006632b0-0x00666f5a.
#include <stdlib.h>
#include <string.h>
#include "MachineNameTable.h"
#include "NetLog.h"
#include "NetPrint.h"
#include "NetServices.h"
#include "Packet.h"
#include "Sprocket.h"

// The functions of Windows and of xlive.dll used here, written from the calls in the exe.
struct SocketAction
{
    unsigned long m_internal[4];
    void*         m_event;                                             // +0x10
};
struct SocketBuffer
{
    SocketBuffer() {}
    SocketBuffer(void* data, unsigned size) : m_size(size), m_data((char*)data) {}

    unsigned m_size;
    char*    m_data;
};
extern "C"
{
__declspec(dllimport) void* __stdcall CreateThread(void* security, unsigned stackSize, unsigned long(__stdcall* function)(void*),
                                                   void* parameter, unsigned long flags, unsigned long* id);
__declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* object, unsigned long milliseconds);
__declspec(dllimport) int __stdcall CloseHandle(void* handle);
__declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

int   __stdcall XSocketCreate(int family, int type, int protocol);                                            // number 3
int   __stdcall XSocketClose(int socket);                                                                     // 4
int   __stdcall XSocketIOCTLSocket(int socket, long command, unsigned long* value);                           // 6
int   __stdcall XSocketSetSockOpt(int socket, int level, int option, const void* value, int size);            // 7
int   __stdcall XSocketGetSockName(int socket, SocketAddress* address, int* size);                            // 9
int   __stdcall XSocketBind(int socket, const SocketAddress* address, int size);                              // 11
int   __stdcall XWSAGetOverlappedResult(int socket, SocketAction* action, unsigned long* size, int waits, unsigned long* flags); // 16
int   __stdcall XWSACancelOverlappedIO(int socket);                                                           // 17
int   __stdcall XWSARecvFrom(int socket, SocketBuffer* buffers, unsigned long numBuffers, unsigned long* size, unsigned long* flags,
                             SocketAddress* from, int* fromSize, SocketAction* action, void* function);       // 21
int   __stdcall XWSASendTo(int socket, SocketBuffer* buffers, unsigned long numBuffers, unsigned long* size, unsigned long flags,
                           const SocketAddress* to, int toSize, SocketAction* action, void* function);        // 25
int   __stdcall XWSAGetLastError();                                                                           // 27
void* __stdcall XWSACreateEvent();                                                                            // 29
int   __stdcall XWSACloseEvent(void* event);                                                                  // 30
int   __stdcall XWSASetEvent(void* event);                                                                    // 31
int   __stdcall XWSAResetEvent(void* event);                                                                  // 32
unsigned long __stdcall XWSAWaitForMultipleEvents(unsigned long number, void* const* events, int allOfThem, unsigned long milliseconds,
                                                  int isAlertable);                                           // 33
unsigned long  __stdcall XSocketNTOHL(unsigned long number);                                                   // 39
unsigned short __stdcall XSocketNTOHS(unsigned short number);                                                 // 40
}
enum { kInfinite = 0xffffffff, kNoSocket = -1, kSocketError = -1, kWaitFailed = 0xffffffff };
// Errors of the sockets.
enum
{
    kActionIncomplete = 996,
    kActionPending = 997,
    kErrorInvalidArgument = 10022,
    kErrorInProgress = 10036,
    kErrorNotSocket = 10038,
    kErrorNoSuchOption = 10042,
    kErrorNoSuchProtocol = 10043,
    kErrorNoSuchFamily = 10047,
    kErrorAddressInUse = 10048,
    kErrorAddressNotAvailable = 10049,
    kErrorNetworkDown = 10050,
    kErrorConnectionReset = 10054,
    kErrorNoBuffers = 10055,
    kErrorHostUnreachable = 10065,
    kErrorNotStarted = 10093
};

namespace Netlib
{
extern IpAddressNumber g_broadcastIpAddress;                           // 0x010f55e8  255.255.255.255
extern IpAddressNumber g_loopbackIpAddress;                            // 0x010f55f0  127.0.0.1
extern PortNumber      g_trunkPort;                                    // 0x010f55fc
// Stand in the header until the real values are known.
extern unsigned short  g_noDataSize;                                   // 0x01540210
extern PacketTime      g_noTime;                                       // 0x01540218
extern char            g_socketErrorText[32];                          // 0x01540220

// Ends the writing of a packet; writes the length of the last part in front of it when one is open.
// FUNCTION: 006632b0 ?EndWrite@Packet@Netlib@@UAEXXZ
void Packet::EndWrite()
{
    Bitstream::EndWrite();
    if (m_hasDataSize)
    {
        m_dataSize = (unsigned short)(GetNumBytes() - m_voiceSize - sizeof(m_dataSize));
        SetFirstNumber(m_dataSize);
    }
}

// FUNCTION: 006632f0 ?GetMaxPacketSize@Netlib@@YAIXZ
unsigned GetMaxPacketSize() { return 1300; }

// The largest size that takes no more blocks of 8 bytes than this one, together with the 4 bytes that are added.
// FUNCTION: 00663300 ?GetSizeOfWholeBlocks@Netlib@@YAII@Z
unsigned GetSizeOfWholeBlocks(unsigned size) { return ((size + 11) & ~7) - 4; }

// FUNCTION: 00663310 ?GetHeaderSize@Packet@Netlib@@SAIXZ
unsigned Packet::GetHeaderSize() { return 44; }

// Returns how many bytes a message takes on the network: its bytes rounded up to a multiple of 8, plus 44.
// FUNCTION: 00663320 ?GetSizeOnWire@Packet@Netlib@@QBEIXZ
unsigned Packet::GetSizeOnWire() const { return ((((m_position + 7) >> 3) + 7) & ~7) + 44; }

// Puts the time of sending into a finished packet.
// FUNCTION: 00663360 ?WriteTimeSent@Packet@Netlib@@QAEXXZ
void Packet::WriteTimeSent()
{
    PacketTime time = m_timeSent;
    unsigned position = m_position;
    BeginWrite(true);
    SetReadPosition(m_timePosition);
    Write(time);
    SetReadPosition(position);
    EndWrite();
}

// FUNCTION: 006633c0 ?SetSendLimits@Sprocket@Netlib@@QAEXMI@Z
void Sprocket::SetSendLimits(float bytesPerSecond, unsigned bufferSize)
{
    m_sendSimulation.m_bytesPerSecond = bytesPerSecond;
    m_sendSimulation.m_bufferSize = bufferSize;
}

// FUNCTION: 006633e0 ?SetReceiveLimits@Sprocket@Netlib@@QAEXMI@Z
void Sprocket::SetReceiveLimits(float bytesPerSecond, unsigned bufferSize)
{
    m_receiveSimulation.m_bytesPerSecond = bytesPerSecond;
    m_receiveSimulation.m_bufferSize = bufferSize;
}

// Writes a formatted text into a buffer of a given size with _vsnprintf_s.
// FUNCTION: 00663640 ?Print@Netlib@@YAHPADIPBDZZ
int Print(char* text, unsigned size, const char* format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    return PrintInto(text, size, format, arguments);
}

// For a packet that has arrived.
// FUNCTION: 00663660 ??0Packet@Netlib@@QAE@I_N@Z
Packet::Packet(unsigned size, bool hasDataSize) : Bitstream(size, size + 16, 0), m_voiceSize(0), m_hasDataSize(hasDataSize)
{
    m_number = 0;
}

// The last error of the sockets as a text. An unknown one stands in a buffer that all threads share.
// FUNCTION: 00663750 ?GetSocketErrorText@Netlib@@YAPBDXZ
const char* GetSocketErrorText()
{
    int error = XWSAGetLastError();
    switch (error)
    {
    case kErrorNotStarted: return "WSANOTINITIALISED: A successful WSAStartup call must occur before using this function.";
    case kErrorNetworkDown: return "WSAENETDOWN: The network subsystem or the associated service provider has failed.";
    case kErrorNoSuchFamily: return "WSAEAFNOSUPPORT: The specified address family is not supported.";
    case kErrorNoBuffers: return "WSAENOBUFS: No buffer space is available. The socket cannot be created.";
    case kErrorNoSuchProtocol: return "WSAEPROTONOSUPPORT: Protocol not supported.";
    case kErrorInProgress: return "WSAEINPROGRESS: A blocking call is in progress, or the service provider is still processing a callback function.";
    case kErrorInvalidArgument: return "WSAEINVAL: invalid argument.";
    case kErrorNoSuchOption: return "WSAENOPROTOOPT: The option is unknown or unsupported for the specified provider or socket.";
    case kErrorNotSocket: return "WSAENOTSOCK: The descriptor is not a socket.";
    case kErrorAddressInUse: return "WSAEADDRINUSE: Address is already in use and it is not reusable.";
    case kErrorAddressNotAvailable: return "WSAEADDRNOTAVAIL: Address is valid.";
    }
    Print(g_socketErrorText, sizeof(g_socketErrorText), "%08x: Unknown error code", error);
    g_socketErrorText[sizeof(g_socketErrorText) - 1] = 0;
    return g_socketErrorText;
}

// FUNCTION: 00663850 ?SetTo@Packet@Netlib@@QAEXABVPortAddress@2@@Z
void Packet::SetTo(const PortAddress& address)
{
    MachineNameTable::Get().GetName(address, m_toName);
    m_to = address;
}

// Leaves room for the size and the time, which are known only later.
// FUNCTION: 00663890 ?WriteHeader@Packet@Netlib@@UAEXXZ
void Packet::WriteHeader()
{
    if (m_hasDataSize)
        Transfer(g_noDataSize);
    m_timePosition = m_position;
    Transfer(g_noTime);
    m_numberPosition = m_position;
    Transfer(m_number);
    Bitstream::WriteHeader();
}

// Reads the head of a packet: check mark, time of sending and number.
// FUNCTION: 00663900 ?ReadHeader@Packet@Netlib@@UAEXXZ
void Packet::ReadHeader()
{
    if (m_hasDataSize)
        Transfer(m_dataSize);
    Transfer(m_timeSent);
    Transfer(m_number);
    Bitstream::ReadHeader();
}

// FUNCTION: 00663970 ?GetDefaultPacketSize@Netlib@@YAIXZ
unsigned GetDefaultPacketSize() { return 180; }

// Takes the next packet out of the queue of received packets.
// FUNCTION: 00663980 ?PopPacket@Sprocket@Netlib@@QAE_NAAPAVPacket@2@@Z
bool Sprocket::PopPacket(Packet*& packet)
{
    bool isFound = false;
    if (!m_receiveQueue.IsEmpty())
    {
        packet = m_receiveQueue.Pop();
        isFound = true;
        NETLIB_LOG(0, "sprocket:readerWriter:read", (source, "packet #%d %s->%s popped from receive queue", (int)packet->m_number.m_value, packet->m_from.GetText(), m_address.GetText()))
    }
    return isFound;
}

// Removes all entries of a list, the last one first, and destroys their objects.
// FUNCTION: 00663ad0 ?Clear@ConnectionSimulation@Netlib@@QAEXXZ
void ConnectionSimulation::Clear()
{
    while (!m_packets.IsEmpty())
        delete m_packets.RemoveFirst(0);
}

// Takes the next due packet out of the simulation of a bad connection.
// FUNCTION: 00663b30 ?Remove@ConnectionSimulation@Netlib@@QAEPAVPacket@2@XZ
Packet* ConnectionSimulation::Remove()
{
    Packet* packet = m_packets.RemoveFirst(0);
    unsigned size = packet->GetNumBytes();
    m_bytesReady -= size;
    m_bytesWaiting -= size;
    NETLIB_LOG(0, "sprocket:readerWriter:simulation", (source, "packet #%d poped from simulation %s queue", (int)packet->m_number.m_value, m_direction == kSend ? "send" : "receive"))
    return packet;
}

// Notes the address of a machine: its name and three numbers.
// FUNCTION: 00663cb0 ?SetFrom@Packet@Netlib@@QAEXABVPortAddress@2@@Z
void Packet::SetFrom(const PortAddress& address)
{
    MachineNameTable::Get().GetName(address, m_fromName);
    m_from = address;
}

// Destroys a large object of the network library with its two locks, two lists and two data blocks.
// FUNCTION: 00663d00 ??1Sprocket@Netlib@@QAE@XZ
Sprocket::~Sprocket() {}

// A packet for this machine itself goes straight into the queue of the received ones.
// FUNCTION: 00663da0 ?Send@Sprocket@Netlib@@QAE_NPAVPacket@2@_N@Z
bool Sprocket::Send(Packet* packet, bool isLocal)
{
    bool isSent = false;
    if (!m_isLoopback && !isLocal)
    {
        if (!m_sendQueue.IsFull())
        {
            NETLIB_LOG(0, "sprocket:readerWriter:write", (source, "packet #%d %s->%s pushed on send queue", (int)packet->m_number.m_value, m_address.GetText(), packet->m_to.GetText()))
            m_sendQueue.Push(packet);
            XWSASetEvent(m_event);
            isSent = true;
        }
        else
        {
            NETLIB_LOG(3, "sprocket:readerWriter:write", (source, "unable to send packet #%d because send queue is full!", (int)packet->m_number.m_value))
            delete packet;
        }
    }
    else
    {
        NetTime now = GetNow();
        packet->m_timeSent = now.m_value;
        packet->WriteTimeSent();
        m_sendStatistics.Add(packet->GetNumBytes());
        packet->m_timeReceived = now.m_value;
        m_receiveStatistics.Add(packet->GetNumBytes());
        packet->SetFrom(packet->GetTo());
        m_receiveQueue.Push(packet);
        isSent = true;
        XWSASetEvent(m_event);
    }
    return isSent;
}

// FUNCTION: 00664060 ?SetSimulated@Sprocket@Netlib@@QAEX_N@Z
void Sprocket::SetSimulated(bool isSimulated)
{
    if (isSimulated != m_isSimulated)
    {
        if (isSimulated)
            m_isSimulated = isSimulated;
        else
        {
            m_sendSimulation.Clear();
            m_receiveSimulation.Clear();
            m_isSimulated = false;
        }
    }
}

// Creates the simulation of a bad connection with its default values.
// FUNCTION: 006640a0 ??0ConnectionSimulation@Netlib@@QAE@H@Z
ConnectionSimulation::ConnectionSimulation(int direction)
{
    m_direction = direction;
    m_bytesPerSecond = 16384.0f;
    m_bytesWaiting = 0;
    m_bufferSize = 0x100000;
    m_shortestDelay = 100;
    m_longestDelay = 100;
    m_lossPercent = 5;
    m_bytesReady = 0.0f;
}

// Simulates a bad connection: drops a packet at random or when the queue is full, otherwise queues it for delivery after a random
// delay.
// FUNCTION: 00664100 ?Add@ConnectionSimulation@Netlib@@QAEXPAVPacket@2@@Z
void ConnectionSimulation::Add(Packet* packet)
{
    unsigned size = packet->GetNumBytes();
    if (m_bytesWaiting + size > m_bufferSize)
    {
        NETLIB_LOG(0, "sprocket:readerWriter:simulation", (source, "buffer overflowed, packet lost"))
    }
    else if (m_packets.IsFull())
    {
        NETLIB_LOG(0, "sprocket:readerWriter:simulation", (source, "queue full, packet lost"))
    }
    else if (rand() % 100 < m_lossPercent)
    {
        NETLIB_LOG(1, "sprocket:readerWriter:simulation", (source, "simualted packet lost"))
    }
    else
    {
        NetTime now = GetNow();
        if (m_packets.IsEmpty())
        {
            m_bytesReady = 0.0f;
            m_lastUpdate = GetNow();
        }
        int delay = rand() % (m_longestDelay - m_shortestDelay + 1) + m_shortestDelay;
        NetTime time = now + delay;
        NETLIB_LOG(0, "sprocket:readerWriter:simulation", (source, "packet #%d placed in simulation %s queue with pop time %u", (int)packet->m_number.m_value, m_direction == kSend ? "send" : "receive", time))
        m_packets.Add(packet, time);
        m_bytesWaiting += size;
        return;
    }
    delete packet;
}

// Moves a clock on by the time since the last call, times its speed, while the clock is running.
// FUNCTION: 00664420 ?Update@ConnectionSimulation@Netlib@@QAEXXZ
void ConnectionSimulation::Update()
{
    if (!m_packets.IsEmpty())
    {
        NetTime now = GetNow();
        int time = (now - m_lastUpdate).GetMilliseconds();
        m_bytesReady = (float)(time * m_bytesPerSecond / 1000.0 + m_bytesReady);
        m_lastUpdate = now;
    }
}

// Tells whether the simulation of a bad connection has to hold the next packet back.
// FUNCTION: 00664490 ?IsWaiting@ConnectionSimulation@Netlib@@QAE_NXZ
bool ConnectionSimulation::IsWaiting()
{
    bool isWaiting = true;
    if (!m_packets.IsEmpty())
    {
        Update();
        if (!m_packets.IsEmpty())
        {
            NetTime time;
            Packet* packet = m_packets.GetFirst(&time);
            NetTime now = GetNow();
            if (m_bytesReady >= packet->GetNumBytes() && time.GetMilliseconds() <= now.GetMilliseconds())
                isWaiting = false;
        }
    }
    return isWaiting;
}

// Works out how long a simulated send or receive queue must wait before the next packet, from the bandwidth limit and the packet's own
// release time.
// FUNCTION: 00664580 ?GetWaitTime@ConnectionSimulation@Netlib@@QAEIXZ
unsigned ConnectionSimulation::GetWaitTime()
{
    unsigned result = 0xffffffff;
    if (!m_packets.IsEmpty())
    {
        NetTime due;
        Packet* packet = m_packets.GetFirst(&due);
        NetTime now = GetNow();
        unsigned size = packet->GetNumBytes();
        result = 0;
        unsigned ready = (unsigned)m_bytesReady;
        if (size > ready)
        {
            unsigned time = (unsigned)((float)(size - ready) / m_bytesPerSecond * 1000.0);
            result = Max(result, time);
            NETLIB_LOG(0, "sprocket:readerWriter:simulation", (source, "simulation %s queue bandwidth time needed = %d", m_direction == kSend ? "send" : "receive", time))
        }
        if (due.GetMilliseconds() > now.GetMilliseconds())
        {
            unsigned time = (due - now).GetMilliseconds();
            result = Max(result, time);
            NETLIB_LOG(0, "sprocket:readerWriter:simulation", (source, "simulation %s queue pop time needed = %d", m_direction == kSend ? "send" : "receive", time))
        }
    }
    NETLIB_LOG(0, "sprocket:readerWriter:simulation", (source, "simulation %s queue bandwidth interval = %d", m_direction == kSend ? "send" : "receive", result))
    return result;
}

// Creates a network port with its queues for sending and receiving.
// FUNCTION: 00664890 ??0Sprocket@Netlib@@QAE@PBD_N@Z
Sprocket::Sprocket(const char* name, bool isBroadcast)
    : m_sendSimulation(ConnectionSimulation::kSend), m_receiveSimulation(ConnectionSimulation::kReceive), m_isBroadcast(isBroadcast)
{
    strncpy_s(m_name, sizeof(m_name), name, sizeof(m_name));
    m_name[sizeof(m_name) - 1] = 0;
    m_event = 0;
    m_socket = kNoSocket;
    m_thread = 0;
    m_error = 0;
    m_isStopped = false;
    m_isStopping = false;
    m_isSimulated = false;
    m_isLoopback = false;
}

// Closes a network port: ends its thread and throws the waiting packets away.
// FUNCTION: 00664ab0 ?Close@Sprocket@Netlib@@QAEXXZ
void Sprocket::Close()
{
    if (m_isSimulated)
    {
        m_sendSimulation.Clear();
        m_receiveSimulation.Clear();
        m_isSimulated = false;
    }
    NETLIB_LOG(1, "sprocket:debug", (source, "%s: closing (%d)", m_name, m_isStopped))
    m_isStopping = true;
    while (!m_isStopped)
    {
        XWSASetEvent(m_event);
        Sleep(1);
    }
    if (m_thread)
    {
        NETLIB_LOG(1, "sprocket:debug", (source, "%s: waiting for thread (%d)", m_name, m_isStopped))
        WaitForSingleObject(m_thread, kInfinite);
        CloseHandle(m_thread);
        m_thread = 0;
    }
    NETLIB_LOG(1, "sprocket:debug", (source, "%s: finishing up close (%d)", m_name, m_isStopped))
    m_error = 0;
    m_isStopped = false;
    m_isStopping = false;
    if (m_event)
    {
        XWSAResetEvent(m_event);
        XWSACloseEvent(m_event);
        m_event = 0;
    }
    if (m_socket != kNoSocket)
    {
        XSocketClose(m_socket);
        m_socket = kNoSocket;
    }
    while (!m_sendQueue.IsEmpty())
        delete m_sendQueue.Pop();
    while (!m_receiveQueue.IsEmpty())
        delete m_receiveQueue.Pop();
    m_isOpen = false;
}

// Fills in the address a message is sent to and puts it into the send queue.
// FUNCTION: 00664e20 ?Broadcast@Sprocket@Netlib@@QAE_NPAVPacket@2@@Z
bool Sprocket::Broadcast(Packet* packet)
{
    PortAddress address(m_port, g_broadcastIpAddress);
    packet->SetTo(address);
    return Send(packet, false);
}

// Takes what is due out of the simulation of the received packets, and puts what is to be sent into the other one.
// FUNCTION: 00664ec0 ?ServiceSimulations@Sprocket@Netlib@@AAEXXZ
void Sprocket::ServiceSimulations()
{
    m_receiveSimulation.Update();
    while (!m_receiveSimulation.IsWaiting() && !m_receiveQueue.IsFull())
    {
        Packet* packet = m_receiveSimulation.Remove();
        packet->m_timeReceived = GetNow().m_value;
        m_receiveStatistics.Add(packet->GetNumBytes());
        m_receiveQueue.Push(packet);
    }
    m_sendSimulation.Update();
    while (!m_sendQueue.IsEmpty())
    {
        Packet* packet = m_sendQueue.Pop();
        packet->m_timeSent = GetNow().m_value;
        m_sendStatistics.Add(packet->GetNumBytes());
        m_sendSimulation.Add(packet);
    }
}

// Takes a received packet, notes where it came from and puts it into the queue.
// FUNCTION: 006650c0 ?Receive@Sprocket@Netlib@@AAEXI@Z
void Sprocket::Receive(unsigned size)
{
    Packet* packet = new Packet(size, m_usesVoiceProtocol);
    void* data = packet->m_data;
    MemoryCopy(data, m_buffer, size);
    packet->BeginRead();
    packet->SetIdle();
    const IpAddressNumber& address = XSocketNTOHL(m_sender.m_address);
    PortNumber number;
    number.m_value = XSocketNTOHS(m_sender.m_port);
    const PortNumber& port = number;
    PortAddress from(port, address);
    packet->SetFrom(from);
    packet->SetTo(m_address);
    if (m_isSimulated)
    {
        m_receiveSimulation.Add(packet);
        NETLIB_LOG(0, "sprocket:inbound", (source, "packet #%d from %s sent at time %x placed on receive simulation queue", (int)packet->m_number.m_value, packet->m_fromName.m_text, (int)packet->m_timeSent.m_value))
    }
    else
    {
        PacketTime& time = packet->m_timeReceived;
        time = GetNow().m_value;
        m_receiveStatistics.Add(packet->GetNumBytes());
        NETLIB_LOG(0, "sprocket:inbound", (source, "packet #%d from %s sent at time %x received at time %x", (int)packet->m_number.m_value, packet->m_fromName.m_text, (int)packet->m_timeSent.m_value, (int)packet->m_timeReceived.m_value))
        if (!m_receiveQueue.IsFull())
            m_receiveQueue.Push(packet);
        else
        {
            NETLIB_LOG(2, "sprocket:readerWriter", (source, "receive queue is full, dropping packet"))
            delete packet;
        }
    }
}

// The thread: sends and receives one packet at a time and sleeps until one of the two is done or somebody wakes it.
// FUNCTION: 006654a0 ?Run@Sprocket@Netlib@@AAEXXZ
void Sprocket::Run()
{
    SocketAction receiveAction, sendAction;
    Packet* packet = 0;
    bool isReceiving = false;
    NETLIB_LOG(1, "sprocket:readerWriter", (source, "start"))
    NETLIB_LOG(1, "sprocket:debug", (source, "%s: reader writer main loop (%d)", m_name, m_isStopped))
    while (!m_isStopped)
    {
        if (m_isStopping)
            break;
        XWSAResetEvent(m_event);
        if (m_isSimulated)
            ServiceSimulations();
        if (!packet)
        {
            if (m_isSimulated)
            {
                if (!m_sendSimulation.IsWaiting())
                    packet = m_sendSimulation.Remove();
            }
            else if (!m_sendQueue.IsEmpty())
            {
                packet = m_sendQueue.Pop();
                PacketTime& time = packet->m_timeSent;
                time = GetNow().m_value;
                m_sendStatistics.Add(packet->GetNumBytes());
            }
            if (packet)
            {
                SocketAddress to;
                packet->m_to.ToSocketAddress(&to);
                packet->WriteTimeSent();
                SocketBuffer buffer(packet->m_data, packet->GetNumBytes());
                sendAction.m_event = m_event;
                NETLIB_LOG(0, "sprocket:outbound", (source, "packet #%d sent to %s at time %x", (int)packet->m_number.m_value, packet->m_toName.m_text, (int)packet->m_timeSent.m_value))
                unsigned long size;
                if (XWSASendTo(m_socket, &buffer, 1, &size, 0, &to, sizeof(to), &sendAction, 0) == 0)
                {
                    NETLIB_LOG(0, "sprocket:outbound", (source, "packet #%d send completed immediately", (int)packet->m_number.m_value))
                    delete packet;
                    packet = 0;
                }
                else
                {
                    int error = XWSAGetLastError();
                    if (error == kActionPending)
                    {
                    }
                    else if (error == kErrorHostUnreachable)
                    {
                        NETLIB_LOG(1, "sprocket:outbound", (source, "packet #%d send to %s failed, host unreachable", (int)packet->m_number.m_value, packet->m_toName.m_text))
                        delete packet;
                        packet = 0;
                    }
                    else
                    {
                        NETLIB_LOG(3, "sprocket:outbound", (source, "error %d when attempting to send", error))
                        m_error = error;
                        m_isStopped = true;
                        NETLIB_LOG(1, "sprocket:debug", (source, "%s: error attempting to send (%d)", m_name, m_isStopped))
                        delete packet;
                        packet = 0;
                    }
                }
            }
        }
        if (!isReceiving)
        {
            SocketBuffer buffer;
            buffer.m_size = sizeof(m_buffer);
            buffer.m_data = m_buffer;
            unsigned long size, flags = 0;
            receiveAction.m_event = m_event;
            m_senderSize = sizeof(m_sender);
            const int result = XWSARecvFrom(m_socket, &buffer, 1, &size, &flags, &m_sender, &m_senderSize, &receiveAction, 0);
            if (result == 0)
            {
                NETLIB_LOG(0, "sprocket:inbound", (source, "overlapped receive completed receiving %d bytes", size))
                Receive(size);
            }
            else
            {
                int error = XWSAGetLastError();
                if (error == kActionPending)
                    isReceiving = true;
                else if (error != kErrorConnectionReset)
                {
                    NETLIB_LOG(3, "sprocket:inbound", (source, "error %d when attempting to receive", error))
                    m_error = XWSAGetLastError();
                    m_isStopped = true;
                    NETLIB_LOG(1, "sprocket:debug", (source, "%s: error attempting to receive (%d)", m_name, m_isStopped))
                }
            }
        }

        // Whether one of the two is done by now.
        if (packet)
        {
            unsigned long size, flags;
            if (XWSAGetOverlappedResult(m_socket, &sendAction, &size, 0, &flags))
            {
                NETLIB_LOG(0, "sprocket:outbound", (source, "packet #%d overlapped send completed", (int)packet->m_number.m_value))
                delete packet;
                packet = 0;
            }
            else
            {
                int error = XWSAGetLastError();
                if (error != kActionIncomplete)
                {
                    if (error == kErrorHostUnreachable)
                    {
                        NETLIB_LOG(1, "sprocket:outbound", (source, "packet #%d send to %s failed, host unreachable", (int)packet->m_number.m_value, packet->m_toName.m_text))
                        delete packet;
                        packet = 0;
                    }
                    else
                    {
                        delete packet;
                        packet = 0;
                        NETLIB_LOG(3, "sprocket:outbound", (source, "error %d on overlapped write", error))
                        m_error = error;
                        m_isStopped = true;
                        NETLIB_LOG(1, "sprocket:debug", (source, "%s: error overlapped write (%d)", m_name, m_isStopped))
                    }
                }
            }
        }
        if (isReceiving)
        {
            unsigned long size, flags;
            if (XWSAGetOverlappedResult(m_socket, &receiveAction, &size, 0, &flags))
            {
                Receive(size);
                isReceiving = false;
            }
            else
            {
                int error = XWSAGetLastError();
                if (error != kActionIncomplete)
                {
                    if (error == kErrorConnectionReset)
                        isReceiving = false;
                    else
                    {
                        NETLIB_LOG(3, "sprocket:inbound", (source, "error %d on overlapped read", error))
                        m_error = error;
                        m_isStopped = true;
                        NETLIB_LOG(1, "sprocket:debug", (source, "%s: error overlapped read (%d)", m_name, m_isStopped))
                    }
                }
            }
        }

        bool canWait = true;
        if (!isReceiving)
            canWait = false;
        if (!packet)
        {
            if (m_isSimulated)
            {
                if (!m_sendSimulation.IsWaiting())
                    canWait = false;
            }
            else if (!m_sendQueue.IsEmpty())
                canWait = false;
        }
        if (canWait)
        {
            unsigned time = kInfinite;
            if (m_isSimulated)
            {
                unsigned sendTime = m_sendSimulation.GetWaitTime();
                time = Min(time, sendTime);
                unsigned receiveTime = m_receiveSimulation.GetWaitTime();
                time = Min(time, receiveTime);
            }
            if (XWSAWaitForMultipleEvents(1, &m_event, 0, time, 0) == kWaitFailed)
            {
                int error = XWSAGetLastError();
                NETLIB_LOG(3, "sprocket:readerWriter", (source, "error %d waiting for socket event", error))
                m_error = error;
                m_isStopped = true;
                NETLIB_LOG(1, "sprocket:debug", (source, "%s: error waiting for socket event (%d)", m_name, m_isStopped))
            }
        }
    }
    XWSACancelOverlappedIO(m_socket);
    if (packet)
        delete packet;
    m_isStopped = true;
    NETLIB_LOG(1, "sprocket:readerWriter", (source, "done"))
    NETLIB_LOG(1, "sprocket:debug", (source, "%s: reader writer main loop done (%d)", m_name, m_isStopped))
}

// Start function of the thread that sends and receives packets: runs the loop of the given object and returns 0.
// FUNCTION: 00666550 ?ThreadMain@Sprocket@Netlib@@CGKPAX@Z
unsigned long __stdcall Sprocket::ThreadMain(void* sprocket)
{
    ((Sprocket*)sprocket)->Run();
    return 0;
}

// Makes the socket and starts the thread. The sprocket for a single machine tries up to ten ports, one after the other.
// FUNCTION: 00666560 ?Open@Sprocket@Netlib@@QAE_NABV?$bintOf@K_K$0CA@@2@ABV?$bintOf@GK$0BA@@2@@Z
bool Sprocket::Open(const IpAddressNumber& ipAddress, const PortNumber& port)
{
    enum { kDatagram = 2, kProtocolUdp = 17, kProtocolVdp = 254 };
    enum { kSocketLevel = 0xffff, kReuseAddress = 4, kAllowBroadcast = 32, kSetNonBlocking = 0x8004667e, kMaxTries = 10 };
    bool hasFailed = false;
    m_port = port;
    m_isLoopback = ipAddress.m_value == g_loopbackIpAddress.m_value;
    NETLIB_LOG(1, "sprocket:debug", (source, "%s: opening (%d)", m_name, m_isStopped))
    if (!m_isLoopback)
    {
        m_event = XWSACreateEvent();
        if (!m_event)
        {
            NETLIB_LOG(3, "sprocket:open", (source, "failed to create socket event with error %s", GetSocketErrorText()))
            hasFailed = true;
        }
        if (!hasFailed)
        {
            if (!m_isBroadcast)
            {
                m_socket = XSocketCreate(SocketAddress::kInternet, kDatagram, kProtocolVdp);
                m_usesVoiceProtocol = true;
            }
            else
            {
                m_socket = XSocketCreate(SocketAddress::kInternet, kDatagram, kProtocolUdp);
                m_usesVoiceProtocol = false;
            }
            if (m_socket == kNoSocket)
            {
                NETLIB_LOG(3, "sprocket:open", (source, "failed to create socket with error %s", GetSocketErrorText()))
                hasFailed = true;
            }
        }
        if (!hasFailed && m_isBroadcast)
        {
            int isOn = 1;
            if (XSocketSetSockOpt(m_socket, kSocketLevel, kReuseAddress, &isOn, sizeof(isOn)) == kSocketError)
            {
                NETLIB_LOG(3, "sprocket:open", (source, "failed to set reusable option with error %s", GetSocketErrorText()))
                hasFailed = true;
            }
        }
        PortAddress address;
        SocketAddress socketAddress;
        if (!hasFailed)
        {
            address.SetAddress(ipAddress);
            if (m_isBroadcast)
                address.SetPort(m_port);
            else
                address.SetPort(g_trunkPort);
            int numTries = 0;
            while (!hasFailed)
            {
                address.ToSocketAddress(&socketAddress);
                if (XSocketBind(m_socket, &socketAddress, sizeof(socketAddress)) != kSocketError)
                    break;
                if (!m_isBroadcast && XWSAGetLastError() == kErrorAddressInUse && ++numTries < kMaxTries)
                    address.SetPort(address.m_port + 1);
                else
                {
                    NETLIB_LOG(3, "sprocket:open", (source, "failed to bind socket with error %s", GetSocketErrorText()))
                    hasFailed = true;
                }
            }
        }
        if (!hasFailed)
        {
            SocketAddress boundAddress;
            int size = sizeof(boundAddress);
            if (XSocketGetSockName(m_socket, &boundAddress, &size) == kSocketError)
            {
                NETLIB_LOG(3, "sprocket:open", (source, "failed to get socket name with error %s", GetSocketErrorText()))
                hasFailed = true;
            }
            else
                m_address = address;
        }
        if (!hasFailed)
        {
            unsigned long isOn = 1;
            if (XSocketIOCTLSocket(m_socket, kSetNonBlocking, &isOn) == kSocketError)
            {
                NETLIB_LOG(3, "sprocket:open", (source, "failed to set non-blocking option with error %s", GetSocketErrorText()))
                hasFailed = true;
            }
        }
        if (!hasFailed && m_isBroadcast)
        {
            int isOn = 1;
            if (XSocketSetSockOpt(m_socket, kSocketLevel, kAllowBroadcast, &isOn, sizeof(isOn)) == kSocketError)
            {
                NETLIB_LOG(3, "sprocket:open", (source, "failed to set broadcasting option with error %s", GetSocketErrorText()))
                hasFailed = true;
            }
        }
        if (!hasFailed)
        {
            m_thread = CreateThread(0, 0, ThreadMain, this, 0, &m_threadId);
            if (!m_thread)
            {
                NETLIB_LOG(3, "sprocket:open", (source, "failed to create thread"))
                hasFailed = true;
                m_isStopped = true;
            }
            else
            {
                NETLIB_LOG(1, "sprocket:debug", (source, "%s: reader writer thread created (%d)", m_name, m_isStopped))
            }
        }
        else
            m_isStopped = true;
    }
    else
    {
        m_address.SetAddress(ipAddress);
        m_address.SetPort(g_trunkPort);
        m_isStopped = true;
        NETLIB_LOG(1, "sprocket:debug", (source, "%s: open loop back, no reader writer is needed (%d)", m_name, m_isStopped))
    }
    if (!hasFailed)
    {
        NETLIB_LOG(1, "sprocket:open", (source, "opened sprocket at %s", m_address.GetText()))
        m_isOpen = true;
    }
    else
        Close();
    return m_isOpen;
}
}
