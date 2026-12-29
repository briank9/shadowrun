// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PCNetworkManager.cpp - the network of the game on the PC, by way of the network library.
// The name of the file is ours. The functions are at 0x00679630-0x00680395 in the exe.
#include <stdarg.h>
#include <stdio.h>
#include "PCNetworkManager.h"
#include "AdeptPlayer.h"
#include "Application.h"
#include "Clock.h"
#include "GameClient.h"
#include "GameLog.h"
#include "GameTime.h"
#include "GameUser.h"
#include "LogUploader.h"
#include "NetLock.h"
#include "NetServices.h"
#include "NetworkCounters.h"
#include "NetworkManager.h"
#include "PartyClient.h"
#include "PartyUser.h"
#include "UserManager.h"
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
__int64 ReadCounter();                                                 // 0x00671b90
double  GetCounterSeconds(const __int64* counter);                     // 0x00671bd0

extern bool g_logsMessages;                                            // 0x012790d5
extern bool g_unknown12791D9;                                          // 0x012791d9  true switches that log off

// 0x0193da48: the same clock when the program started.
static unsigned long s_startTime;

// Milliseconds of the performance counter plus the start offset.
// FUNCTION: 00679630 ?GetTimeInMilliseconds@@YAKXZ
unsigned long GetTimeInMilliseconds()
{
    __int64 now = ReadCounter();
    return s_startTime - (unsigned long)(GetCounterSeconds(&now) * -1000.0);
}

namespace PCNetwork
{
inline JoinData::Part::~Part() throw() {}

extern const Unknown08 g_unknownF621B4;                               // 0x00f621b4

void StartGameMessages();                                              // 0x00684b30
void StopGameMessages();                                               // 0x00682790
void StartPartyMessages();                                             // 0x00690930
void StopPartyMessages();                                              // 0x0068dbc0

unsigned ReceivedMessage::s_nextNumber;
HeapReference g_networkHeap;

static int s_numUsers;                                                 // 0x0193e154

// Writes text into a buffer.
// FUNCTION: 00679580 ?FormatWide@PCNetwork@@YAHPA_WIPB_WZZ
static int FormatWide(wchar_t* text, unsigned size, const wchar_t* format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    return _vswprintf_c_l(text, size, format, 0, arguments);
}

// Resets the network manager after a game and gives up the search for matches.
// FUNCTION: 00679a20 ?OnStopped@PCNetworkManager@PCNetwork@@UAEXXZ
void PCNetworkManager::OnStopped()
{
    Adept::Network::OnStopped();
    m_unknown101 = false;
    m_unknownE0 = 0;
    m_foundGames.Stop();
    m_unknown102 = false;
}

// Starts a game without other machines.
// FUNCTION: 00679a50 ?StartSingle@PCNetworkManager@PCNetwork@@UAEXXZ
void PCNetworkManager::StartSingle()
{
    GAME_LOG(1, "network", ("start single"));
    Adept::Network::StartSingle();
}

// Starts the search for matches in the network.
// FUNCTION: 00679b40 ?StartSearch@PCNetworkManager@PCNetwork@@QAEXABUGameVersion@2@H@Z
void PCNetworkManager::StartSearch(const GameVersion& version, int unknown)
{
    GAME_LOG(1, "network", ("starting session enumeration"));
    m_foundGames.Start(version);
}

// Stops the search for matches in the network and forgets the matches found.
// FUNCTION: 00679c10 ?ClearSearch@PCNetworkManager@PCNetwork@@QAEXXZ
void PCNetworkManager::ClearSearch()
{
    GAME_LOG(1, "network", ("stoping and clearing session enumeration"));
    m_foundGames.Stop();
}

// One user less looks for matches in the local network.
// FUNCTION: 00679ce0 ?StopSearch@PCNetworkManager@PCNetwork@@QAEXXZ
void PCNetworkManager::StopSearch()
{
    GAME_LOG(1, "network", ("stoping session enumeration"));
    m_foundGames.RemoveUser();
}

// FUNCTION: 00679e10 ?GetVersionChecksum@PCNetworkManager@PCNetwork@@QBEGXZ
unsigned short PCNetworkManager::GetVersionChecksum() const { const unsigned short& checksum = m_version.GetChecksum(); return checksum; }

// Hands a message over to the one who takes its kind, when that kind is taken at this time.
// FUNCTION: 00679e40 ?NotifyApp@PCNetworkManager@PCNetwork@@UAEXHEPAXPAVBitstream@Netlib@@H@Z
void PCNetworkManager::NotifyApp(int time, unsigned char type, void* sender, Netlib::Bitstream* message, int unknown)
{
    int number = type;
    if (Adept::g_messageHandlers[number] && (Adept::g_messageTimes[number] & time))
    {
        Adept::g_messageHandlers[number](number, sender, message, unknown);
        return;
    }
    GAME_LOG(1, "adeptNetwork", ("NotifyApp - Message recieved before or after it should have been, throwing it out %d %d", time, number));
}

// FUNCTION: 00679f40 ?Vf08@PCNetworkManager@PCNetwork@@UAEXXZ
void PCNetworkManager::Vf08() {}

// Keeps the network running for up to two seconds, so that the last messages still go out.
// FUNCTION: 00679f50 ?FlushBeforeExit@PCNetworkManager@PCNetwork@@UAEXXZ
void PCNetworkManager::FlushBeforeExit()
{
    double start = Generic::g_mainClock->GetTime();
    double elapsed = 0.0;
    while (Netlib::NetworkManager::s_instance.ArePortsOpen() && elapsed < 2.0)
    {
        Netlib::NetworkManager::s_instance.ReadPackets();
        Netlib::NetworkManager::s_instance.Service();
        Netlib::NetworkManager::s_instance.SendPackets();
        elapsed = Generic::g_mainClock->GetTime() - start;
    }
}

// Runs once in each frame: receives and sends packets, and drops old wishes to join and matches that are gone.
// FUNCTION: 00679fe0 ?Update@PCNetworkManager@PCNetwork@@UAE_NXZ
bool PCNetworkManager::Update()
{
    if (Netlib::NetworkManager::s_instance.ArePortsOpen())
    {
        Netlib::NetworkManager::s_instance.ReadPackets();
        Netlib::NetworkManager::s_instance.Service();
    }
    ReleaseOldJoins();
    m_foundGames.RemoveOld();
    Adept::NetworkCounters::Get()->Update();
    return true;
}

// While the log is sent to a server it gets its own part of the bandwidth, at most half of a fixed one.
// FUNCTION: 0067a440 ?ApplyBandwidth@PCNetworkManager@PCNetwork@@QAEXXZ
void PCNetworkManager::ApplyBandwidth()
{
    Netlib::NetworkLockHolder lock;
    LogUploader* uploader = g_logUploader;
    unsigned uploadLimit = 0;
    if (uploader && uploader->IsSending())
        uploadLimit = m_uploadLimit;
    BandwidthMode mode = m_bandwidthMode;
    if (mode == kFixed)
    {
        unsigned half = m_bandwidth / 2;
        if (uploadLimit > half)
            uploadLimit = half;
        g_gameConnection.SetBandwidthFixed(m_bandwidth - uploadLimit);
    }
    else if (mode == kDynamic)
        g_gameConnection.SetBandwidthDynamic();
    else if (mode == kUnlimited)
        g_gameConnection.SetBandwidthUnlimited();
    if (m_hasSendRate)
        g_gameConnection.m_sendRate = m_sendRate;
    else
        g_gameConnection.m_sendRate = kDefaultSendRate;
    if (uploader && uploader->IsSending())
        ::SetUploadLimit(uploadLimit);
}

// Gives a kind of message a name for the counters.
// FUNCTION: 0067b7f0 ?NameMessage@PCNetwork@@YAXHPBD@Z
void NameMessage(int type, const char* name)
{
    SharedString text(name);
    Adept::NetworkCounters::Get()->SetName(Adept::NetworkCounters::kFirstMessageType + type, text);
}

// This machine becomes the authority of the match.
// FUNCTION: 0067bb30 ?Host@PCNetworkManager@PCNetwork@@QAEHABULocalUserIndex@Netlib@@ABUSessionKind@4@ABUMatchType@4@PAVDataPipeFactory@4@PAUPart@JoinData@2@_NVKeyPair@4@@Z
int PCNetworkManager::Host(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, const Netlib::MatchType& matchType,
    Netlib::DataPipeFactory* dataPipes, JoinData::Part* joinData, bool unknown1150, Netlib::KeyPair keys)
{
    GAME_LOG(1, "network:status", ("connected to game, %s starting up game as server", Netlib::GetMachineName().GetText()));
    g_gameConnection.Host(user, kind, matchType, dataPipes, 0, keys);
    ApplyBandwidth();
    g_gameConnection.m_unknown1150 = unknown1150;
    Adept::Network::StartServer();
    return 1;
}

// Leaves the match and notes the reason in the log.
// FUNCTION: 0067bcf0 ?DisconnectFromGame@PCNetworkManager@PCNetwork@@UAEXPBD@Z
void PCNetworkManager::DisconnectFromGame(const char* reason)
{
    if (g_gameConnection.m_state != Netlib::DyconetConnection::kDisconnected && !g_gameConnection.m_isLeaving)
        GameConnection::Get()->Leave(Netlib::DisconnectReason::kLeftSession);
    Adept::Network::DisconnectFromGame(reason);
    GAME_LOG(1, "network:status", ("disconnected from game for reason '%s'", reason));
    GAME_LOG(1, "srm:disconnect", ("'%s'", reason));
}

// FUNCTION: 0067c0b0 ?SetBandwidthUnlimited@PCNetworkManager@PCNetwork@@QAEXXZ
void PCNetworkManager::SetBandwidthUnlimited()
{
    if (!m_isBandwidthLocked && m_bandwidthMode != kUnlimited)
    {
        m_bandwidthMode = kUnlimited;
        ApplyBandwidth();
    }
}

// FUNCTION: 0067c0e0 ?SetBandwidthDynamic@PCNetworkManager@PCNetwork@@QAEXXZ
void PCNetworkManager::SetBandwidthDynamic()
{
    if (!m_isBandwidthLocked && m_bandwidthMode != kDynamic)
    {
        m_bandwidthMode = kDynamic;
        ApplyBandwidth();
    }
}

// Sets the limit for the send rate: the given one, or the standard value of 272000 when it is off or zero; does nothing if locked.
// FUNCTION: 0067c110 ?SetBandwidth@PCNetworkManager@PCNetwork@@QAEX_NI@Z
void PCNetworkManager::SetBandwidth(bool isFixed, unsigned bandwidth)
{
    if (m_isBandwidthLocked)
        return;
    if (isFixed && bandwidth)
    {
        m_bandwidth = bandwidth;
        m_bandwidthMode = kFixed;
        ApplyBandwidth();
    }
    else
    {
        m_bandwidth = kDefaultBandwidth;
        m_bandwidthMode = kDynamic;
        ApplyBandwidth();
    }
}

// FUNCTION: 0067c160 ?SetUploadLimit@PCNetworkManager@PCNetwork@@QAEXI@Z
void PCNetworkManager::SetUploadLimit(unsigned limit)
{
    m_uploadLimit = limit;
    ApplyBandwidth();
}

// The log files may go to the server again too.
// FUNCTION: 0067c180 ?ResumeUpload@PCNetworkManager@PCNetwork@@QAEXXZ
void PCNetworkManager::ResumeUpload()
{
    if (g_logUploader)
        g_logUploader->Resume();
    ApplyBandwidth();
}

// The log files have to wait as well.
// FUNCTION: 0067c1a0 ?PauseUpload@PCNetworkManager@PCNetwork@@QAEXXZ
void PCNetworkManager::PauseUpload()
{
    if (g_logUploader)
        g_logUploader->Pause();
    ApplyBandwidth();
}

// Values that are only kept here; who reads them is not known.
static bool s_unknown193DE84;                                          // 0x0193de84
static int  s_unknown193DE80;                                          // 0x0193de80
static int  s_unknown193DE7C;                                          // 0x0193de7c
static int  s_unknown193DE78;                                          // 0x0193de78
extern bool g_unknown10F5620;                                          // 0x010f5620

// The network library, and the kinds of messages and changes of the game. The objects behind them keep a pointer to themselves.
// ORIGINAL BUG: two numbers get the name "SystemMessageStartID"; the second should be the last of the system messages.
// FUNCTION: 0067d460 ?Startup@PCNetwork@@YAX_N0HH0HHH0@Z
void Startup(bool unknown1, bool isEnabled, int unknown3, int unknownLimit, bool unknown5, int unknown6, int unknown7, int unknown8,
    bool noAutoSignIn)
{
    NameMessage(0, "SystemMessageStartID");
    NameMessage(19, "SystemMessageStartID");
    NameMessage(1, "GamePauseMessageID");
    NameMessage(20, "GameMessageStartID");
    NameMessage(21, "FirstFreeGameMessageID");
    NameMessage(254, "GameMessageStopID");
    new (g_networkHeap) ShadowrunConsole;
    new (g_networkHeap) ShadowrunLogger;
    Netlib::Startup(unknown1, unknownLimit, noAutoSignIn);
    s_unknown193DE84 = unknown5;
    s_unknown193DE80 = unknown6;
    s_unknown193DE7C = unknown7;
    s_unknown193DE78 = unknown8;
    Netlib::NetworkLockHolder lock;
    new WrapperMessage::Class("Wrapper");
    new AdvertisedGameMessage::Class("AdvertisedGame");
    new GameStateTransaction::Class("GameStateTransaction");
    new GameClientTransaction::Class("GameClientTransaction");
    new GameUserTransaction::Class("GameUserTransaction");
    new PartyStateTransaction::Class("PartyStateTransaction");
    new PartyClientTransaction::Class("PartyClientTransaction");
    new PartyUserTransaction::Class("PartyUserTransaction");
    g_unknown10F5620 = isEnabled;
}

// Signs off the messages and changes of the game and shuts the network code down.
// FUNCTION: 0067d800 ?Shutdown@PCNetwork@@YAXXZ
void Shutdown()
{
    {
        Netlib::NetworkLockHolder lock;
        delete PartyUserTransaction::Class::Get();
        delete PartyClientTransaction::Class::Get();
        delete PartyStateTransaction::Class::Get();
        delete GameUserTransaction::Class::Get();
        delete GameClientTransaction::Class::Get();
        delete GameStateTransaction::Class::Get();
        if (Netlib::NetworkManager::s_instance.ArePortsOpen())
        {
            Netlib::NetworkManager::s_instance.CloseSoon();
            Netlib::NetworkManager::s_instance.Service();
        }
        delete AdvertisedGameMessage::Class::Get();
        delete WrapperMessage::Class::Get();
    }
    Netlib::Shutdown();
    delete Netlib::Logger::Get();
    delete Netlib::Console::Get();
}

// FUNCTION: 0067daa0 ??1PCNetworkManager@PCNetwork@@UAE@XZ
// FUNCTION: 0067e950 ??_GPCNetworkManager@PCNetwork@@UAEPAXI@Z
PCNetworkManager::~PCNetworkManager() {}

// FUNCTION: 0067db40 ?Vf01@PCNetworkManager@PCNetwork@@UAE_NXZ
bool PCNetworkManager::Vf01() { return true; }

// Counts the message and sends it. Send, 0x0067db50, does the same for a match and is not here yet.
// FUNCTION: 0067dd10 ?SendToParty@PCNetworkManager@PCNetwork@@QAEXPAVPartyClient@2@PAVNetMessage@Adept@@_NHH@Z
void PCNetworkManager::SendToParty(PartyClient* client, Adept::NetMessage* message, bool isImportant, int unknown1, int unknown2)
{
    Netlib::DyconetClient* sender = g_partyConnection.m_localClient;
    Adept::NetworkCounters* counters = Adept::NetworkCounters::Get();
    unsigned size = message->GetNumBytesToSend();
    counters->Add(Adept::NetworkCounters::kNumMessages, 1);
    counters->Add(Adept::NetworkCounters::kNumBytes, size);
    counters->Add(client->m_index.GetValue(), size);
    const unsigned char* data = message->GetBytesToSend();
    counters->Add(Adept::NetworkCounters::kFirstMessageType + Adept::NetMessage::GetType(data), 1);
    Netlib::MessagePipe& pipe = client->GetConduit()->m_pipe;
    if (!pipe.IsBroken())
    {
        if (isImportant || pipe.GetFill() > 0.5)
        {
            WrapperMessage wrapper(Adept::NetMessage::GetType(data), sender->m_index, data, size);
            pipe.Send(&wrapper);
        }
    }
}

// Takes over an arrived message of the game and notes its kind, size, sender and time.
// FUNCTION: 0067e330 ?Init@ReceivedMessage@PCNetwork@@QAEXPAVWrapperMessage@2@@Z
void ReceivedMessage::Init(WrapperMessage* message)
{
    unsigned char* memory = message->m_data;
    int size = message->m_size;
    int capacity = message->m_capacity;
    m_data = memory + 1;
    m_size = size - 1;
    m_capacity = capacity - 1;
    message->m_data = 0;
    m_memory = memory;
    m_type = *memory;
    m_time = GetTimeInMilliseconds();
    m_sender = message->m_sender;
    m_number = s_nextNumber++;
}

// Creates the network manager, not connected to anything.
// FUNCTION: 0067e710 ??0PCNetworkManager@PCNetwork@@QAE@XZ
PCNetworkManager::PCNetworkManager()
{
    memset(&m_version, 0, sizeof(m_version));
    LogHeadings();
    m_unknown110 = 0;
    m_unknown114 = 0;
    m_unknownF0 = 0.0;
    m_unknownEC = -1;
    m_unknownE8 = false;
    m_isBandwidthLocked = false;
    m_hasSendRate = false;
    m_sendRate = kDefaultSendRate;
    m_unknownE0 = 0;
    m_unknown104 = 0;
    m_unknown08 = g_unknownF621B4;
    m_unknown101 = false;
    m_unknown102 = false;
    m_messageHeap = 0;
    for (int i = 0; i < 2; ++i)
    {
        m_messageHeaps[i] = HeapTag(16);
        m_unknown124[i] = HeapTag(16);
    }
    m_startTime = GetTickCount();
    m_unknown12C = false;
    m_bandwidthMode = kDynamic;
    m_bandwidth = kDefaultBandwidth;
    m_uploadLimit = kDefaultUploadLimit;
    ApplyBandwidth();
}

// Only to the machines that are ready for the game, and not to this one.
// FUNCTION: 0067e980 ?SendToAll@PCNetworkManager@PCNetwork@@QAEXPAVNetMessage@Adept@@@Z
void PCNetworkManager::SendToAll(Adept::NetMessage* message)
{
    if (!g_gameConnection.IsJoined())
        return;
    Netlib::DyconetHiveState::ClientMap& clients = g_gameConnection.GetClients();
    for (Netlib::DyconetHiveState::ClientMap::Iterator element = clients.Begin(); element != clients.End();)
    {
        GameClient* client = dynamic_cast<GameClient*>(element.GetValue());
        bool isPrimed = client->IsPrimed();
        element.MoveNext();
        if (isPrimed && !client->m_isLocal)
            Send(client, message, true, 0, 0, 0);
    }
}

// Sends a message to the host of the match; notes in the log when there is no connection.
// FUNCTION: 0067ea10 ?SendToHost@PCNetworkManager@PCNetwork@@QAEXPAVNetMessage@Adept@@@Z
void PCNetworkManager::SendToHost(Adept::NetMessage* message)
{
    if (g_gameConnection.IsJoined())
    {
        static_cast<PCNetworkManager*>(g_network)->Send(g_gameConnection.m_hostGameClient, message, true, 0, 0, 0);
        return;
    }
    GAME_LOG(2, "network:status", ("unable to send net message, no longer connected to game"));
}

// The host sends a message to the machine of one player.
// FUNCTION: 0067eb10 ?SendToPlayer@PCNetworkManager@PCNetwork@@QAEXPBVPlayer@Adept@@PAVNetMessage@4@@Z
void PCNetworkManager::SendToPlayer(const Adept::Player* player, Adept::NetMessage* message)
{
    if (g_gameConnection.IsJoined() && g_gameConnection.HasUser(player->GetUser()))
    {
        GameUser* user = g_gameConnection.FindUser(player->GetUser());
        GameClient* client = g_gameConnection.FindClient(user->m_client);
        Send(client, message, true, 0, 0, 0);
    }
}

// The message is handed on at once and does not live longer than this.
// FUNCTION: 0067eb70 ?Receive@PCNetworkManager@PCNetwork@@QAEXPAVWrapperMessage@2@@Z
void PCNetworkManager::Receive(WrapperMessage* message)
{
    ReceivedMessage* received = new ReceivedMessage;
    received->Init(message);
    Memory::Bitstream stream(received->m_size, received->m_capacity, received->m_data);
    GameClient* sender = 0;
    if (g_gameConnection.IsJoined() && g_gameConnection.HasClient(received->m_sender))
        sender = g_gameConnection.FindClient(received->m_sender);
    if (g_logsMessages && !g_unknown12791D9)
        LogReceived(&stream, sender, received->m_type);
    int time = g_application->Vf34();
    stream.BeginRead();
    NotifyApp(time, received->m_type, sender, &stream, 0);
    stream.SetIdle();
    delete received;
}

// A text that only lives for one call. The class is ours: the exe has the code of the destructor itself in Advertise.
struct TemporaryText : SharedString
{
    __forceinline TemporaryText(const char* text) : SharedString(text) {}
    __forceinline ~TemporaryText() {}
};

// The host makes the match known in the local network, once a second. The name is that of the player, or else of the machine.
// FUNCTION: 0067ed20 ?Advertise@PCNetworkManager@PCNetwork@@QAEXXZ
void PCNetworkManager::Advertise()
{
    if (!g_gameConnection.IsJoined() || !g_gameConnection.IsAuthority())
        return;
    if (g_gameConnection.m_state == Netlib::DyconetConnection::kDisconnected || g_gameConnection.m_kind.m_value != 0)
        return;
    AdvertisedGame game;
    game.m_magic = AdvertisedGame::kMagic;
    game.m_address = g_gameConnection.m_hostGameClient->GetAddress();
    game.m_identifier = g_gameConnection.m_localIdentifier;
    game.m_keys = g_gameConnection.GetKeys();
    SharedWString name = FromUtf8(TemporaryText(Netlib::GetMachineName().GetText()));
    Netlib::UserManager* users = Netlib::UserManager::s_instance;
    if (!users->m_selectedUser.IsNobody())
        name = users->m_names[users->m_selectedUser.GetValue()].m_text;
    else
    {
        for (Netlib::LocalUserIndex i = 0; (int)i.m_value < Netlib::LocalUserIndex::kNumUsers; ++i)
        {
            if (users->IsSignedIn(i))
            {
                name = users->m_names[i.GetValue()].m_text;
                break;
            }
        }
    }
    FormatWide(game.m_name, AdvertisedGame::kNameSize, L"%s", name.GetText());
    game.m_version = m_version;
    game.m_matchType = g_gameConnection.m_matchType;
    static unsigned long s_lastTime;                                   // 0x0193e150
    if (!s_lastTime || s_lastTime + 1000 < GetTickCount())
    {
        s_lastTime = GetTickCount();
        AdvertisedGameMessage message(game);
        Netlib::Messenger::Get().Broadcast(message);
    }
}

// Makes the match known in the local network and sends what waits in the ports, when the network runs.
// FUNCTION: 0067f9d0 ?Vf09@PCNetworkManager@PCNetwork@@UAE_NXZ
bool PCNetworkManager::Vf09()
{
    if (Netlib::NetworkManager::s_instance.ArePortsOpen())
    {
        Advertise();
        Netlib::NetworkManager::s_instance.SendPackets();
    }
    return true;
}

// Several parts of the game can start the network; the first one does it.
// FUNCTION: 00680310 ?AddUser@PCNetwork@@YAH_N0HH0HHH0@Z
int AddUser(bool unknown1, bool isEnabled, int unknown3, int unknownLimit, bool unknown5, int unknown6, int unknown7, int unknown8,
    bool noAutoSignIn)
{
    if (s_numUsers++ == 0)
    {
        Startup(unknown1, isEnabled, unknown3, unknownLimit, unknown5, unknown6, unknown7, unknown8, noAutoSignIn);
        StartGameMessages();
        StartPartyMessages();
    }
    return s_numUsers;
}

// Counts one user of the network part of the game less and shuts it down when it was the last one.
// FUNCTION: 00680370 ?RemoveUser@PCNetwork@@YAHXZ
int RemoveUser()
{
    if (--s_numUsers == 0)
    {
        StopPartyMessages();
        StopGameMessages();
        Shutdown();
    }
    return s_numUsers;
}

// Returns the global 32-bit value at 0x193e154.
// FUNCTION: 00680390 ?GetNumUsers@PCNetwork@@YAHXZ
int GetNumUsers() { return s_numUsers; }
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 006796f0 ??0Bitstream@Memory@@QAE@IIPAX@Z
// INLINE: 00679730 ?GetBytesToSend@NetMessage@Adept@@QBEPBEXZ
// INLINE: 006797a0 ??1WrapperMessage@PCNetwork@@QAE@XZ
// INLINE: 006797d0 ?GetName@WrapperMessage@PCNetwork@@UBEPBDXZ
// INLINE: 00679a10 ?OnStarted@PCNetworkManager@PCNetwork@@UAEXXZ
// INLINE: 00679b10 ?FindGame@PCNetworkManager@PCNetwork@@QAE_NABU?$KeyPart@$07@Netlib@@PAVFoundGame@2@@Z
// INLINE: 00679df0 ?SetVersion@PCNetworkManager@PCNetwork@@QAEXABUGameVersion@2@@Z
// INLINE: 0067a420 ?ResetSendRate@PCNetworkManager@PCNetwork@@QAEXXZ
// INLINE: 0067a5a0 ??1?$TransactionClass@VGameUserTransaction@PCNetwork@@@Netlib@@QAE@XZ
// INLINE: 0067a620 ?Get@?$TransactionClass@VGameUserTransaction@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0067a630 ??2?$TransactionClass@VGameUserTransaction@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0067a650 ??3?$TransactionClass@VGameUserTransaction@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0067a670 ??1?$TransactionClass@VGameClientTransaction@PCNetwork@@@Netlib@@QAE@XZ
// INLINE: 0067a690 ??0ApplicationState@PCNetwork@@QAE@XZ
// INLINE: 0067a6a0 ??0RoundPhase@PCNetwork@@QAE@XZ
// INLINE: 0067a6b0 ??0GameClientTransactionKind@PCNetwork@@QAE@XZ
// INLINE: 0067a6c0 ?Get@?$TransactionClass@VGameClientTransaction@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0067a6d0 ??2?$TransactionClass@VGameClientTransaction@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0067a6f0 ??3?$TransactionClass@VGameClientTransaction@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0067a710 ??1?$TransactionClass@VGameStateTransaction@PCNetwork@@@Netlib@@QAE@XZ
// INLINE: 0067a760 ?Get@?$TransactionClass@VGameStateTransaction@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0067a770 ??2?$TransactionClass@VGameStateTransaction@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0067a790 ??3?$TransactionClass@VGameStateTransaction@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0067a7b0 ??1?$TransactionClass@VPartyStateTransaction@PCNetwork@@@Netlib@@QAE@XZ
// INLINE: 0067a7d0 ?Clear@PartyInfo@PCNetwork@@QAEXXZ
// INLINE: 0067a800 ?Get@?$TransactionClass@VPartyStateTransaction@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0067a810 ??2?$TransactionClass@VPartyStateTransaction@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0067a830 ??3?$TransactionClass@VPartyStateTransaction@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0067a850 ??1?$TransactionClass@VPartyClientTransaction@PCNetwork@@@Netlib@@QAE@XZ
// INLINE: 0067a870 ??0PartyClientTransactionKind@PCNetwork@@QAE@XZ
// INLINE: 0067a880 ?Get@?$TransactionClass@VPartyClientTransaction@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0067a890 ??2?$TransactionClass@VPartyClientTransaction@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0067a8b0 ??3?$TransactionClass@VPartyClientTransaction@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0067a8d0 ??1?$TransactionClass@VPartyUserTransaction@PCNetwork@@@Netlib@@QAE@XZ
// INLINE: 0067a8f0 ?Get@?$TransactionClass@VPartyUserTransaction@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0067a900 ??2?$TransactionClass@VPartyUserTransaction@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0067a920 ??3?$TransactionClass@VPartyUserTransaction@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0067a940 ?Get@?$PipeMessageClass@VWrapperMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0067a950 ??2?$PipeMessageClass@VWrapperMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0067a970 ??3?$PipeMessageClass@VWrapperMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0067a990 ?Get@?$MessengerMessageClass@VAdvertisedGameMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0067a9a0 ??2?$MessengerMessageClass@VAdvertisedGameMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0067a9c0 ??3?$MessengerMessageClass@VAdvertisedGameMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0067aaa0 ?_Isnil@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0067aab0 ?_Left@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0067aac0 ?_Parent@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0067aad0 ?_Right@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0067aae0 ?_Max@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0067ab00 ?_Min@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0067ab40 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 0067ab60 ?_Isnil@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0067ab70 ?_Left@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0067ab80 ?_Parent@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0067ab90 ?_Right@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0067aba0 ?_Max@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0067abc0 ?_Min@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0067ac00 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 0067ac20 ?_Max@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0067ac40 ?_Min@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0067ac80 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 0067aca0 ??8const_iterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 0067acc0 ??9const_iterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 0067ace0 ??8const_iterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 0067ad00 ??9const_iterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 0067ad20 ?_Color@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0067ad30 ?_Color@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0067ad40 ?_Color@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0067af10 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0067af60 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0067afc0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0067b0e0 ??2Transaction@Netlib@@SAPAXI@Z
// INLINE: 0067b100 ??_GWrapperMessage@PCNetwork@@QAEPAXI@Z
// INLINE: 0067b140 ??1ReceivedMessage@PCNetwork@@QAE@XZ
// INLINE: 0067b220 ?IsPrimed@GameClient@PCNetwork@@QBE_NXZ
// INLINE: 0067b250 ??0WrapperMessage@PCNetwork@@QAE@XZ
// INLINE: 0067b2c0 ??0WrapperMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@PAVMessagePipe@3@@Z
// INLINE: 0067b8b0 ??_G?$TransactionClass@VPartyUserTransaction@PCNetwork@@@Netlib@@QAEPAXI@Z
// INLINE: 0067b900 ??_G?$TransactionClass@VPartyClientTransaction@PCNetwork@@@Netlib@@QAEPAXI@Z
// INLINE: 0067b950 ??_G?$TransactionClass@VPartyStateTransaction@PCNetwork@@@Netlib@@QAEPAXI@Z
// INLINE: 0067b9a0 ??_G?$TransactionClass@VGameUserTransaction@PCNetwork@@@Netlib@@QAEPAXI@Z
// INLINE: 0067b9f0 ??_G?$TransactionClass@VGameClientTransaction@PCNetwork@@@Netlib@@QAEPAXI@Z
// INLINE: 0067ba40 ??_G?$TransactionClass@VGameStateTransaction@PCNetwork@@@Netlib@@QAEPAXI@Z
// INLINE: 0067ba90 ??0Part@JoinData@PCNetwork@@QAE@XZ
// INLINE: 0067baa0 ??1Part@JoinData@PCNetwork@@QAE@XZ
// INLINE: 0067bb00 ??1TemporaryText@PCNetwork@@QAE@XZ
// INLINE: 0067be70 ??_GReceivedMessage@PCNetwork@@QAEPAXI@Z
// INLINE: 0067c1c0 ??0?$TransactionClass@VGameUserTransaction@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0067c1f0 ??0?$TransactionClass@VGameClientTransaction@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0067c220 ??0?$TransactionClass@VGameStateTransaction@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0067c250 ??0?$TransactionClass@VPartyStateTransaction@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0067c280 ??0?$TransactionClass@VPartyClientTransaction@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0067c2b0 ??0?$TransactionClass@VPartyUserTransaction@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0067c2e0 ??0?$PipeMessageClass@VWrapperMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0067c380 ??1?$PipeMessageClass@VWrapperMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 0067c400 ??_G?$PipeMessageClass@VWrapperMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 0067c430 ?CreatePipeMessage@?$PipeMessageClass@VWrapperMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INLINE: 0067c480 ??0?$MessengerMessageClass@VAdvertisedGameMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0067c530 ??1?$MessengerMessageClass@VAdvertisedGameMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 0067c5b0 ??_G?$MessengerMessageClass@VAdvertisedGameMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 0067c610 ?_Erase@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0067c650 ?_Lmost@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0067c660 ?_Rmost@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0067c670 ?_Root@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0067c680 ?_Erase@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0067c6c0 ?_Lmost@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0067c6d0 ?_Rmost@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0067c6e0 ?_Root@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0067c6f0 ?_Erase@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0067c730 ?_Lmost@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0067c740 ?_Rmost@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0067c780 ?_Lrotate@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0067c7d0 ?_Rrotate@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0067c830 ?_Lrotate@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0067c890 ?_Rrotate@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0067c8f0 ?_Lrotate@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0067c940 ?_Rrotate@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0067c9b0 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 0067ca10 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 0067ca70 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 0067cac0 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0067cad0 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0067cae0 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0067cb20 ?Release@WrapperMessage@PCNetwork@@UAEXXZ
// INLINE: 0067cb50 ??0ReceivedMessage@PCNetwork@@QAE@XZ
// INLINE: 0067cb80 ??0GameUserTransaction@PCNetwork@@QAE@XZ
// INLINE: 0067cca0 ??1GameUserTransaction@PCNetwork@@UAE@XZ
// INLINE: 0067ccb0 ??_GGameUserTransaction@PCNetwork@@UAEPAXI@Z
// INLINE: 0067cce0 ??0GameClientTransaction@PCNetwork@@QAE@XZ
// INLINE: 0067cd60 ??1GameClientTransaction@PCNetwork@@UAE@XZ
// INLINE: 0067cd70 ??_GGameClientTransaction@PCNetwork@@UAEPAXI@Z
// INLINE: 0067cda0 ??0PartyInfo@PCNetwork@@QAE@XZ
// INLINE: 0067ce20 ??0PartyStateTransaction@PCNetwork@@QAE@XZ
// INLINE: 0067cf50 ??_GPartyStateTransaction@PCNetwork@@UAEPAXI@Z
// INLINE: 0067cf80 ??0PartyClientTransaction@PCNetwork@@QAE@XZ
// INLINE: 0067cff0 ??1PartyClientTransaction@PCNetwork@@UAE@XZ
// INLINE: 0067d000 ??_GPartyClientTransaction@PCNetwork@@UAEPAXI@Z
// INLINE: 0067d030 ??0PartyUserTransaction@PCNetwork@@QAE@XZ
// INLINE: 0067d0f0 ??1PartyUserTransaction@PCNetwork@@UAE@XZ
// INLINE: 0067d100 ??_GPartyUserTransaction@PCNetwork@@UAEPAXI@Z
// INLINE: 0067d230 ??4AdvertisedGame@PCNetwork@@QAEAAU01@ABU01@@Z
// INLINE: 0067d310 ?SerializePacket@AdvertisedGameMessage@PCNetwork@@UAEXAAVPacket@Netlib@@@Z
// INLINE: 0067da10 ??0JoinData@PCNetwork@@QAE@XZ
// INLINE: 0067da40 ??1JoinData@PCNetwork@@QAE@XZ
// INLINE: 0067de70 ?Create@?$TransactionClass@VGameUserTransaction@PCNetwork@@@Netlib@@UAEPAVTransaction@2@AAVBitstream@2@@Z
// INLINE: 0067ded0 ?clear@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0067df00 ?clear@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0067df30 ?clear@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0067df60 ?Create@?$TransactionClass@VGameClientTransaction@PCNetwork@@@Netlib@@UAEPAVTransaction@2@AAVBitstream@2@@Z
// INLINE: 0067dfc0 ?Create@?$TransactionClass@VPartyStateTransaction@PCNetwork@@@Netlib@@UAEPAVTransaction@2@AAVBitstream@2@@Z
// INLINE: 0067e020 ?Create@?$TransactionClass@VPartyClientTransaction@PCNetwork@@@Netlib@@UAEPAVTransaction@2@AAVBitstream@2@@Z
// INLINE: 0067e080 ?Create@?$TransactionClass@VPartyUserTransaction@PCNetwork@@@Netlib@@UAEPAVTransaction@2@AAVBitstream@2@@Z
// INLINE: 0067e110 ?begin@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 0067e120 ?end@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 0067e130 ?begin@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 0067e140 ?end@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 0067e150 ?begin@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 0067e160 ?end@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 0067e170 ?_Buynode@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0067e1f0 ?_Buynode@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0067e280 ?_Buynode@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0067e300 ??Eiterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0067e310 ??Eiterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0067e320 ??Eiterator@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0067e4d0 ??0AdvertisedGameMessage@PCNetwork@@QAE@ABUAdvertisedGame@1@@Z
// INLINE: 0067e530 ?Release@AdvertisedGameMessage@PCNetwork@@UAEXXZ
// INLINE: 0067e540 ??0AdvertisedGameMessage@PCNetwork@@QAE@XZ
// INLINE: 0067e5a0 ??0AdvertisedGameMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@@Z
// INLINE: 0067ef80 ?CreateMessage@?$MessengerMessageClass@VAdvertisedGameMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INLINE: 0067f000 ?erase@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 0067f2b0 ?_Init@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 0067f2f0 ?erase@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 0067f630 ?_Init@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 0067f670 ?erase@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 0067f920 ?_Init@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 0067f960 ??Eiterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 0067f980 ??Eiterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 0067f9a0 ??Eiterator@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 0067f9f0 ??0?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@VPlayerIdentifier@Adept@@@1@ABV?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@@Z
// INLINE: 0067fa20 ?erase@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 0067fae0 ?_Tidy@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 0067fb20 ??0?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@VPlayerIdentifier@Adept@@@1@ABV?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@@Z
// INLINE: 0067fb50 ?erase@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 0067fbd0 ?_Tidy@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 0067fc10 ??0?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@J@1@ABV?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@@Z
// INLINE: 0067fc40 ?erase@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 0067fd00 ?_Tidy@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 0067fd40 ??1?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 0067fd80 ??1?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 0067fdc0 ??1?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 0067fe00 ??1?$map@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@@std@@QAE@XZ
// INLINE: 0067fe40 ??1?$map@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@@std@@QAE@XZ
// INLINE: 0067fe80 ??1?$map@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@@std@@QAE@XZ
// INLINE: 0067fec0 ??0?$map@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@@std@@QAE@XZ
// INLINE: 0067fef0 ??0?$map@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@@std@@QAE@XZ
// INLINE: 0067ff20 ??0?$map@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@@std@@QAE@XZ
// INLINE: 0067ff50 ??0MatchState@PCNetwork@@QAE@XZ
// INLINE: 00680020 ??0GameStateTransaction@PCNetwork@@QAE@XZ
// INLINE: 00680260 ??_GGameStateTransaction@PCNetwork@@UAEPAXI@Z
// INLINE: 00680290 ?Create@?$TransactionClass@VGameStateTransaction@PCNetwork@@@Netlib@@UAEPAVTransaction@2@AAVBitstream@2@@Z
// INLINE: 006804f0 ?IsLoaded@GameUserTransaction@PCNetwork@@QBE_NXZ
// INLINE: 00680500 ?HasFever@GameUserTransaction@PCNetwork@@QBE_NXZ
// INLINE: 00680510 ?IsBound@GameUserTransaction@PCNetwork@@QBE_NXZ
// INLINE: 00679db0 ?IsSearching@PCNetworkManager@PCNetwork@@QBE_NXZ
// INLINE: 0067a400 ?SetSendRate@PCNetworkManager@PCNetwork@@QAEXH@Z
// INLINE: 00679b30 ?AddSearchUser@PCNetworkManager@PCNetwork@@QAEXXZ
// INLINE: 00679dc0 ?OnGameFound@PCNetworkManager@PCNetwork@@QAEXABUAdvertisedGame@2@H@Z
// INLINE: 00679dd0 ?CallWithFoundGames@PCNetworkManager@PCNetwork@@QAEXP6AXPAVIterator@?$LinkedList@VFoundGame@PCNetwork@@@2@PAX@Z1@Z
// INLINE: 0067beb0 ??$ReadValues@G$03@Bitstream@Netlib@@QAEXAAY03G@Z
// INLINE: 0067bee0 ??$WriteValues@G$03@Bitstream@Netlib@@QAEXAAY03$$CBG@Z
// INLINE: 0067caf0 ??$Transfer@UAdvertisedGame@PCNetwork@@@Bitstream@Netlib@@QAEXAAUAdvertisedGame@PCNetwork@@@Z
