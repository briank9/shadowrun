// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NetworkManager.cpp - the name is ours, the exe does not give the original one away.
// Starts, serves and ends the network library, and owns its two ports.
// The functions are at 0x00630d00-0x00632f80 in the exe; up to 0x00630f3f they are inline functions of the headers.
#include <stdlib.h>
#include <string.h>
#include "KeyPairs.h"
#include "DyconetConnection.h"
#include "MachineNameTable.h"
#include "NetworkManager.h"
#include "LiveConnection.h"
#include "NetLog.h"
#include "NetListInline.h"
#include "NetSearchListInline.h"
#include "NetServices.h"
#include "UserManager.h"

struct LiveNetworkSettings
{
    unsigned char m_size;
    unsigned char m_unknown01[12];
};
struct LiveSocketData
{
    unsigned short m_version;
    unsigned short m_highVersion;
    char           m_description[257];
    char           m_status[129];
    unsigned short m_maxSockets;
    unsigned short m_maxPacketSize;
    char*          m_vendor;
};

namespace Netlib
{
extern TimedLock     g_networkLock;                                    // 0x0127a000
extern __int64       g_startCounter;                                   // 0x01279ff0
extern PortNumber    g_defaultPort;                                    // 0x010f55f8
// Inside the function like all others in the exe; as static variables they change two registers.
extern MessageNumber g_trunkMessage;                                   // 0x010f5600  the first byte of a packet for a trunk

// Destroys the object that holds the network ports and connections.
// FUNCTION: 00630f40 ??1NetworkManager@Netlib@@QAE@XZ
NetworkManager::~NetworkManager()
{
}

// Shuts the Windows and LIVE network libraries down.
// FUNCTION: 00630fd0 ?ShutdownLibraries@NetworkManager@Netlib@@QAEXXZ
void NetworkManager::ShutdownLibraries()
{
    XOnlineCleanup();
    XWSACleanup();
    XNetCleanup();
    g_liveLibrary.Stop();
    m_machineName.Clear();
    m_isStarted = false;
}

// FUNCTION: 00631000 ?GetPlatformKind@NetworkManager@Netlib@@SAAAUPlatformKind@2@XZ
PlatformKind& NetworkManager::GetPlatformKind()
{
    return s_instance.m_platformKind;
}

// Returns the network address of this machine and logs when it has changed.
// FUNCTION: 00631010 ?GetLocalAddress@NetworkManager@Netlib@@QAEAAVNetworkAddress@2@XZ
NetworkAddress& NetworkManager::GetLocalAddress()
{
    enum { kNeedsHelp = 0x8000 };
    LiveAddress address;
    unsigned long result = XNetGetTitleXnAddr(&address);
    if (result != 0)
    {
        if (!m_hasLocalAddress || memcmp(&address, &m_lastAddress, sizeof(address)) != 0)
        {
            m_localAddress.Set(address);
            if (m_hasLocalAddress)
                NETLIB_LOG(1, "network:status", (source, "local network address changed= %s", m_localAddress.GetText()))
            else
                NETLIB_LOG(1, "network:status", (source, "local network address= %s", m_localAddress.GetText()))
            m_hasLocalAddress = true;
            m_lastAddress = address;
            // The number goes into the place of the text.
            if (result & kNeedsHelp)
                NETLIB_LOG(2, "network:status", (source, "Need to troubleshoot ethernet connection, XNetGetTiltleXnAddr returned 0x%x", m_localAddress.GetText(), result))
        }
    }
    return m_localAddress;
}

// Returns the hardware (MAC) address of this machine.
// FUNCTION: 00631360 ?GetMacAddress@NetworkManager@Netlib@@QAEABVMacAddress@2@XZ
const MacAddress& NetworkManager::GetMacAddress()
{
    if (m_macAddress.IsUnset())
    {
        NETLIB_LOG(1, "network:status", (source, "aquiring local network address..."))
        LiveAddress address;
        if (XNetGetTitleXnAddr(&address) != 0)
        {
            MacAddress macAddress(6, address.m_macAddress);
            m_macAddress = macAddress;
        }
        if (!m_macAddress.IsUnset())
        {
            String text;
            m_macAddress.AppendTo(text);
            NETLIB_LOG(1, "network:status", (source, "local mac address= %s", text.GetText()))
        }
    }
    return m_macAddress;
}

// Enters the global lock of the network library (0x127a000).
// FUNCTION: 00631550 ?LockNetwork@Netlib@@YAXXZ
void LockNetwork()
{
    g_networkLock.Enter();
}

// Leaves the global network lock and logs a warning when it was held longer than 20 ms.
// FUNCTION: 00631560 ?UnlockNetwork@Netlib@@YAXXZ
void UnlockNetwork()
{
    enum { kTooLong = 20 };
    unsigned long time = g_networkLock.GetTimeHeld();
    if (time > kTooLong)
        NETLIB_LOG(2, "network:status", (source, "global network lock held for too long (%dms)", time))
    g_networkLock.Leave();
}

// Returns whether the counter at 0x127a030 is greater than zero; probably how often the network library was started.
// FUNCTION: 00631640 ?IsNetworkLocked@Netlib@@YAHXZ
int IsNetworkLocked()
{
    return g_networkLock.IsHeld();
}

// Runs all parts of the network code for one step.
// FUNCTION: 006318a0 ?Update@Netlib@@YAXXZ
void Update()
{
    NetworkLockHolder lock;
    if (LiveConnection::Get())
        LiveConnection::Get()->Update();
    UserStorageManager::Get().Update();
    MachineStorage::Get().Update();
    BandwidthHistory::Get().Update();
    HostingHistory::Get().Update();
    UpdateGameSessions();
}

static unsigned __int64 GetRandomNumber()
{
    unsigned __int64 number = rand();
    number <<= 16;
    number |= rand();
    number <<= 16;
    number |= rand();
    number <<= 16;
    number |= rand();
    return number;
}

// Writes random values into a message, or reads them back. Nothing looks whether they are the same.
// FUNCTION: 00631930 ?TransferRandomValues@Netlib@@YAXPAVBitstream@1@@Z
void TransferRandomValues(Bitstream* stream)
{
    enum { kMaxValues = 100, kNumKinds = 11 };
    unsigned count = (unsigned)rand() % kMaxValues + 1;
    unsigned position = stream->GetPosition();
    unsigned size = stream->GetSize();
    for (unsigned i = 0; i < count; ++i)
    {
        unsigned start = stream->GetPosition();
        unsigned __int64 random = GetRandomNumber();
        unsigned numBits = rand();
        bool isSigned = false;
        unsigned kind = (unsigned)rand() % kNumKinds;
        switch (kind)
        {
        case 0: numBits = 64; break;
        case 1: numBits = numBits % 64 + 1; break;
        case 2: numBits = 32; break;
        case 3: numBits = numBits % 32 + 1; break;
        case 4: numBits = 16; break;
        case 5: numBits = numBits % 16 + 1; break;
        case 6: numBits = 8; break;
        case 7: numBits = numBits % 8 + 1; break;
        case 8: numBits = numBits % 32 + 1; isSigned = true; break;
        case 9: numBits = 1; break;
        case 10: numBits = count % 64 + 1; break;
        }
        random &= ~(unsigned __int64)0 >> (64 - numBits);
        if (isSigned && (random & ((unsigned __int64)1 << (numBits - 1))))
            random |= ~(unsigned __int64)0 << numBits;

        unsigned __int64 value = stream->m_mode == Bitstream::kWriting ? random : 0;
        switch (kind)
        {
        case 0:
        {
            unsigned __int64 number = value;
            stream->Transfer(number);
            break;
        }
        case 1:
        {
            unsigned __int64 number = value;
            stream->TransferBits<unsigned __int64&>(number, numBits);
            break;
        }
        case 2:
        {
            unsigned long number = (unsigned long)value;
            stream->Transfer(number);
            break;
        }
        case 3:
        {
            unsigned long number = (unsigned long)value;
            stream->TransferBits<unsigned long&>(number, numBits);
            break;
        }
        case 4:
        {
            unsigned short number = (unsigned short)value;
            stream->Transfer(number);
            break;
        }
        case 5:
        {
            unsigned short number = (unsigned short)value;
            stream->TransferBits<unsigned short&>(number, numBits);
            break;
        }
        case 6:
        {
            unsigned char number = (unsigned char)value;
            stream->Transfer(number);
            break;
        }
        case 7:
        {
            unsigned char number = (unsigned char)value;
            stream->TransferBits<unsigned char&>(number, numBits);
            break;
        }
        case 8:
        {
            long number = (long)value;
            stream->TransferBits<long&>(number, numBits);
            break;
        }
        case 9:
        {
            bool isSet = value != 0;
            stream->Transfer(isSet);
            break;
        }
        case 10:
        {
            unsigned char bytes[8];
            for (unsigned j = 0; j < sizeof(bytes); ++j)
                bytes[j] = (unsigned char)(value >> (8 * j));
            stream->TransferBits<void*>(bytes, numBits);
            break;
        }
        }
        position += numBits;
        if (position > size)
        {
            if (stream->m_mode == Bitstream::kWriting)
                stream->Rewind(start);
            break;
        }
    }
}

// Tests the packing of network messages: writes random values and reads them back.
// FUNCTION: 00631da0 ?TestBitstream@Netlib@@YAXI@Z
void TestBitstream(unsigned seed)
{
    enum { kMaxBytes = 800, kExtraBytes = 16 };
    unsigned size = (unsigned)rand() % kMaxBytes + 1;
    Bitstream stream(size, size + kExtraBytes, 0);
    srand(seed);
    stream.BeginWrite(0);
    TransferRandomValues(&stream);
    stream.EndWrite();
    srand(seed);
    stream.BeginRead();
    TransferRandomValues(&stream);
    stream.SetIdle();
}

// Runs the test of the packing of network messages 1000 times.
// FUNCTION: 00631e70 ?TestBitstream@Netlib@@YAXXZ
void TestBitstream()
{
    for (int i = 0; i < 1000; ++i)
        TestBitstream(i);
}

// Creates the object that holds the network ports and connections.
// FUNCTION: 00631e90 ??0NetworkManager@Netlib@@QAE@XZ
NetworkManager::NetworkManager() : m_broadcastSprocket("broadcast", true), m_directedSprocket("trunk", false)
{
    m_isStarted = false;
    m_arePortsOpen = false;
    m_closeSoon = false;
    m_liveStatus.m_value = 0;
    for (int i = 0; i < kNumTrunks; ++i)
        m_trunks[i].Init(i, &m_directedSprocket);
    m_gameConnection = 0;
    m_partyConnection = 0;
    m_hasLocalAddress = false;
}

// Starts LIVE and the Windows network libraries.
// FUNCTION: 00631ff0 ?StartupLibraries@NetworkManager@Netlib@@QAEX_N0@Z
void NetworkManager::StartupLibraries(bool unknown, bool noAutoSignIn)
{
    enum { kWinsockVersion = 0x202, kLanPort = 3074 };
    m_unknown08 = unknown;
    m_liveStatus = g_liveLibrary.Start(noAutoSignIn);
    LiveNetworkSettings settings;
    MemorySet(&settings, 0, sizeof(settings));
    settings.m_size = sizeof(settings);
    XNetStartup(&settings);
    LiveSocketData data = {0};
    XWSAStartup(kWinsockVersion, &data);
    XNetSetSystemLinkPort(XSocketHTONS(kLanPort));
    XOnlineStartup();
    m_platformKind = PlatformKind::kPlatformWindows;
    m_isStarted = true;
}

// Builds the name of this machine from computer name and player name, as used for log files.
// FUNCTION: 006320c0 ?BuildMachineName@Netlib@@YAXXZ
void BuildMachineName()
{
    NetworkLockHolder lock;
    LocalUser* user = 0;
    if (!NetworkManager::IsStarting() && UserManager::s_instance->m_currentUser.IsUser())
        user = LocalUser::Get(UserManager::s_instance->m_currentUser);
    char name[256];
    unsigned long size = sizeof(name);
    MemorySet(name, 0, sizeof(name));
    GetComputerNameA(name, &size);
    if (user)
        Format(NetworkManager::s_instance.m_machineName, "%s#%S", name, user->GetName());
    else
        Format(NetworkManager::s_instance.m_machineName, "%s#nouser", name);
    NETLIB_LOG(1, "network:status", (source, "machine moniker=%s", NetworkManager::s_instance.m_machineName.GetText()))
}

// Returns the name of this machine; builds it first when it is still empty.
// FUNCTION: 00632250 ?GetMachineName@Netlib@@YAAAVString@1@XZ
String& GetMachineName()
{
    if (NetworkManager::s_instance.m_machineName.IsEmpty())
        BuildMachineName();
    return NetworkManager::s_instance.m_machineName;
}

// Opens the two network ports of the game, one for all machines and one for direct messages.
// FUNCTION: 00632270 ?OpenPorts@NetworkManager@Netlib@@QAE_NXZ
bool NetworkManager::OpenPorts()
{
    NetworkLockHolder lock;
    KeyPairs::Get().OnPortsOpen();
    LiveConnection::Get()->OnPortsOpen();
    BandwidthTester::Get().OnPortsOpen();
    m_arePortsOpen = true;
    m_lastService.Clear();
    Messenger::Get().Init(&m_directedSprocket, &m_broadcastSprocket);
    new DyconetMemberCollection;
    IpAddressNumber address = g_defaultIpAddress;
    m_broadcastSprocket.Open(address, g_defaultPort);
    NETLIB_LOG(1, "network:status", (source, "opened broadcast sprocket"))
    m_directedSprocket.Open(address, g_defaultPort);
    NETLIB_LOG(1, "network:status", (source, "opened directed sprocket"))
    NETLIB_LOG(1, "network:status", (source, "networking started"))
    return m_arePortsOpen;
}

// Returns whether a session of a given kind may be started now; kind 3 always may, kinds 0 and 1 only when the network is ready and
// fewer than four are running.
// FUNCTION: 00632520 ?CanStartSession@NetworkManager@Netlib@@QAE_NABH@Z
bool NetworkManager::CanStartSession(const int& kind)
{
    enum { kLan = 0, kLive = 1, kAlone = 3 };
    if (kind == kAlone)
        return true;
    if (kind == kLan)
    {
        if (GetLocalAddress().IsUnset() || !m_broadcastSprocket.IsOpen() || !m_directedSprocket.IsOpen()
            || !UserManager::s_instance->m_currentUser.IsUser())
            return false;
        return true;
    }
    if (kind == kLive)
    {
        if (GetLocalAddress().IsUnset() || !m_broadcastSprocket.IsOpen() || !m_directedSprocket.IsOpen()
            || !LiveConnection::Get()->IsConnected() || !UserManager::s_instance->m_onlineUser.IsUser())
            return false;
        return true;
    }
    return false;
}

// Returns the time in milliseconds since the computer was started, as a 64-bit number.
// FUNCTION: 006325a0 ?GetNow@Netlib@@YA?AVNetTime@1@XZ
NetTime GetNow()
{
    return NetTime(timeGetTime());
}

// Returns the time since a start point in milliseconds, measured with the exact clock of the computer.
// FUNCTION: 006325c0 ?GetTimeSinceStartup@Netlib@@YA?AVNetTime@1@XZ
NetTime GetTimeSinceStartup()
{
    __int64 frequency = 0;
    __int64 counter;
    QueryPerformanceFrequency(&frequency);
    QueryPerformanceCounter(&counter);
    __int64 difference = counter - g_startCounter;
    double seconds = difference * (1.0 / frequency);
    NetTime time;
    time.m_value = (int)(seconds * 1000.0);
    return time;
}

// Returns the present tick number of the network clock (0x153b258), or the value for unset when there is no clock.
// FUNCTION: 00632630 ?GetSessionTime@Netlib@@YA?AVNetTime@1@XZ
NetTime GetSessionTime()
{
    NetTime time;
    if (NetworkManager::s_instance.m_gameConnection)
        time = NetworkManager::s_instance.m_gameConnection->GetSessionTime();
    return time;
}

// Reads the shared clock of the session, if the connection is up (state 7), else sets the time to none.
// FUNCTION: 00632670 ?UpdateSessionTime@NetworkManager@Netlib@@QAEXXZ
void NetworkManager::UpdateSessionTime()
{
    if (m_gameConnection && m_gameConnection->IsJoined())
        m_sessionTime = m_gameConnection->GetSessionTime();
    else
        m_sessionTime.Clear();
}

// Tells the other machines not to give up on this one for a given time, for example while it loads.
// FUNCTION: 006326c0 ?SendKeepAlive@NetworkManager@Netlib@@QAEXK@Z
void NetworkManager::SendKeepAlive(unsigned long milliseconds)
{
    if (m_gameConnection && m_gameConnection->IsJoined())
        m_gameConnection->SendKeepAlive(milliseconds);
    if (m_partyConnection && m_partyConnection->IsJoined())
        m_partyConnection->SendKeepAlive(milliseconds);
    NetTime& start = m_keepAlive.m_start;
    start.SetNow();
    m_keepAlive.m_time = milliseconds;
}

// Closes the four network ports and then the socket.
// FUNCTION: 00632720 ?SendPackets@NetworkManager@Netlib@@QAEXXZ
void NetworkManager::SendPackets()
{
    LocalUserIndex i = 0;
    while (!i.IsNobody())
    {
        if (m_trunks[i.GetValue()].IsOpen())
            m_trunks[i.GetValue()].SendPackets();
        ++i;
    }
    // The first service after a pause ends it.
    if (!m_keepAlive.m_start.IsUnset() && m_keepAlive.m_time != 0)
        SendKeepAlive(0);
}

// Takes the received messages out of the queues and passes them on.
// FUNCTION: 00632780 ?ReadPackets@NetworkManager@Netlib@@QAEXXZ
void NetworkManager::ReadPackets()
{
    Packet* packet;
    while (m_broadcastSprocket.PopPacket(packet))
    {
        packet->BeginRead();
        Messenger::Get().ReadPacket(packet);
        packet->SetIdle();
        delete packet;
    }
    while (m_directedSprocket.PopPacket(packet))
    {
        packet->BeginRead();
        MessageNumber number;
        packet->Peek(number);
        if (number.m_value == g_trunkMessage.m_value)
            Trunk::ReadPacket(packet);
        else
            Messenger::Get().ReadPacket(packet);
        packet->SetIdle();
        delete packet;
    }
}

// Starts the whole network code: log, encryption, LIVE and users.
// FUNCTION: 006328a0 ?Startup@Netlib@@YAX_NH0@Z
void Startup(bool unknown, int unknownLimit, bool noAutoSignIn)
{
    NetworkLockHolder lock;
    NetworkManager::s_isStarting = true;
    timeBeginPeriod(1);
    Memory::Get()->Startup();
    Logger::Get()->Startup();
    new Random;
    new MessageCollection;
    MachineNameTable::Get().Startup();
    NetworkManager::s_instance.StartupLibraries(unknown, noAutoSignIn);
    UnknownStartup();
    KeyPairs::Get().Startup();
    LiveConnection::Get()->Startup(unknownLimit);
    UserStorageManager::Get().Startup();
    MachineStorage::Get().Startup();
    StartupGameSessions();
    RegisterMessageClasses();
    NetworkManager::s_isStarting = false;
    QueryPerformanceCounter(&g_startCounter);
}

// Another thread looks whether the network is still served, for example while the game loads.
// FUNCTION: 006329f0 ?WatchService@Netlib@@YAXXZ
void WatchService()
{
    enum { kTooLong = 800, kExtraTime = 5000 };
    NetworkManager& manager = NetworkManager::s_instance;
    if (!manager.ArePortsOpen() || (!manager.m_gameConnection && !manager.m_partyConnection))
        return;
    NetTime now = GetNow();
    if (manager.m_lastService.IsUnset() || (now - manager.m_lastService).GetMilliseconds() < kTooLong)
        return;
    if (!manager.m_keepAlive.m_start.IsUnset())
    {
        NetDuration time = now - manager.m_keepAlive.m_start;
        if (time.GetMilliseconds() < manager.m_keepAlive.m_time && manager.m_keepAlive.m_time - time.GetMilliseconds() != 0)
            return;
    }
    NetworkLockHolder lock;
    manager.SendKeepAlive(kExtraTime);
}

// Closes both sockets and ends all that needs them. The library itself stays ready, so that the ports can be opened again.
// FUNCTION: 00632ad0 ?ClosePorts@NetworkManager@Netlib@@QAEXXZ
void NetworkManager::ClosePorts()
{
    if (m_broadcastSprocket.IsOpen())
        m_broadcastSprocket.Close();
    if (m_directedSprocket.IsOpen())
        m_directedSprocket.Close();
    if (DyconetMemberCollection::Get())
        delete DyconetMemberCollection::Get();
    Messenger::Get().Clear();
    BandwidthTester::Get().OnPortsClosed();
    LiveConnection::Get()->OnPortsClosed();
    KeyPairs::Get().OnPortsClosed();
    m_macAddress.Clear();
    m_localAddress.Clear();
    m_machineName.Clear();
    m_arePortsOpen = false;
    m_closeSoon = false;
    NETLIB_LOG(1, "network:status", (source, "networking shutdown"))
}

// Serves the network connections and logs when the last time was too long ago.
// FUNCTION: 00632c30 ?Service@NetworkManager@Netlib@@QAEXXZ
void NetworkManager::Service()
{
    enum { kTooLong = 250 };
    NetTime now = GetNow();
    NetTime last = m_lastService;
    if (!last.IsUnset())
    {
        NetDuration time = now - last;
        if (time.GetMilliseconds() > kTooLong)
        {
            NETLIB_LOG(2, "network:status", (source, "network service interval has been too long (%d ms)", time.GetMilliseconds()))
            NetTime start = m_keepAlive.m_start;
            bool isWaiting = false;
            if (!start.IsUnset())
            {
                NetDuration waited = now - start;
                isWaiting = waited.GetMilliseconds() < m_keepAlive.m_time && m_keepAlive.m_time - waited.GetMilliseconds() != 0;
            }
            if (!isWaiting)
                NETLIB_LOG(2, "network:status", (source, "went too long (%ums) without a service and without an active keep alive", time))
        }
    }
    m_lastService = now;
    DyconetMemberCollection::Get()->Update();
    LiveConnection::Get()->Service();
    BandwidthTester::Get().Service();
    if (m_closeSoon)
        ClosePorts();
}

// Ends the network library: closes the ports, then ends its parts one by one. The log and the memory go last.
// FUNCTION: 00632e20 ?Shutdown@Netlib@@YAXXZ
void Shutdown()
{
    NetworkLockHolder lock;
    NetworkManager::s_isShuttingDown = true;
    if (NetworkManager::s_instance.ArePortsOpen())
    {
        NetworkManager::s_instance.CloseSoon();
        NetworkManager::s_instance.Service();
    }
    UnregisterMessageClasses();
    ShutdownGameSessions();
    MachineStorage::Get().Shutdown();
    UserStorageManager::Get().Shutdown();
    LiveConnection::Get()->Shutdown();
    KeyPairs::Get().Shutdown();
    UnknownShutdown();
    NetworkManager::s_instance.ShutdownLibraries();
    MachineNameTable::Get().Shutdown();
    if (MessageCollection::Get())
        delete MessageCollection::Get();
    delete Random::Get();
    Logger::Get()->Shutdown();
    Memory::Get()->Shutdown();
    timeEndPeriod(1);
    NetworkManager::s_isShuttingDown = false;
}
}
