// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// MpShellState.cpp - the name is a guess after ".\PostGameState.cpp", which stands in the exe.
// The menus for matches with others: how the application enters and leaves them, and how it begins and joins matches from there. The
// functions are at 0x00786970-0x00789103 in the exe.
// CHECKED ELSEWHERE: 0063c2d0 00656d30 (cl knows the body of a function that they call in the exe)
#include "PCNetworkManager.h"
#include "SrApplication.h"

#include "AdeptGameTypeRounds.h"
#include "AdvertisedGame.h"
#include "Clock.h"
#include "DSManager.h"
#include "ElementalCamera.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "GameStatus.h"
#include "GameUser.h"
#include "GameTypeMapReference.h"
#include "HudRenderer.h"
#include "LiveConnection.h"
#include "NetServices.h"
#include "NetworkManager.h"
#include "PartyConnection.h"
#include "PartyStatusCalls.h"
#include "PlayerProfile.h"
#include "PlayerProfiles.h"
#include "RandomNumber.h"
#include "SrDataPipeFactories.h"
#include "SrGameSearch.h"
#include "SrLiveAdvertisedGame.h"
#include "SrLocalUser.h"
#include "SrPlayer.h"
#include "SrQosManager.h"
#include "ShellData.h"
#include "Team.h"
#include "UserManager.h"

// The log of the events of a match.
void StartEventLog();                                                  // 0x0047fc60
void StopEventLog();                                                   // 0x0047fff0  and sends it

extern PCNetwork::GameVersion g_version;                               // 0x019541f0
extern bool g_unknown11B63EB;                                          // 0x011b63eb
extern Netlib::KeyPart<8> g_partySession;                              // 0x01940c3c

namespace sr
{
// FUNCTION: 00e96df0 ??__E?s_mpShellState@srApplication@sr@@2UApplicationState@Adept@@A@@YAXXZ
Adept::ApplicationState srApplication::s_mpShellState =
{
    (Adept::ApplicationState::EnterFunction)&srApplication::EnterMpShell, (Adept::ApplicationState::LeaveFunction)&srApplication::LeaveMpShell,
    (Adept::ApplicationState::Function)&srApplication::RunMpShell, (Adept::ApplicationState::Function)&srApplication::DrawMpShell
};

// At 0x00786a50, a jump that the list of the functions of the exe does not have.
void srApplication::DrawMpShell() { DrawWithoutGame(); }

// Tells the host that this machine is ready, or not.
// FUNCTION: 00786a90 ?RequestUnknownFlag@srApplication@sr@@QAEX_N@Z
void srApplication::RequestUnknownFlag(bool flag)
{
    if (g_gameConnection.IsJoined())
    {
        g_gameConnection.GetGameState();
        PCNetwork::GameClient* client = g_gameConnection.m_localGameClient;
        if (client)
            client->RequestReady(flag);
    }
}

// FUNCTION: 00786ae0 ??0CSrMessageBasedQosManager@sr@@QAE@XZ
CSrMessageBasedQosManager::CSrMessageBasedQosManager() {}

// The player of this machine with that number, 0 when he is not here.
// FUNCTION: 00786bc0 ?FindLocalUser@sr@@YAPAVLocalUser@Netlib@@ABVUserIdentifier@3@@Z
Netlib::LocalUser* FindLocalUser(const Netlib::UserIdentifier& user)
{
    Netlib::LocalUser* result = 0;
    for (int i = 0; i < Netlib::LocalUserIndex::kNumUsers; i++)
    {
        Netlib::LocalUser* localUser = Netlib::LocalUser::s_users[i];
        if (localUser && localUser->GetUser() == user)
        {
            result = localUser;
            break;
        }
    }
    return result;
}

// Notes in the log that the player leaves the match.
// FUNCTION: 00786c10 ?Vf30@srApplication@sr@@UAEXXZ
void srApplication::Vf30()
{
    Netlib::NetworkLockHolder lock;
    Adept::Network* network = g_network;
    if (network->IsStarted())
    {
        network->DisconnectFromGame("leaving game");
        GAME_LOG(1, "srm:leavegame", (""));
    }
}

// Ends the searches for matches. Unless a match is loaded now, the game type and the network go as well.
// FUNCTION: 00786d00 ?LeaveMpShell@srApplication@sr@@QAE_NPAUApplicationState@Adept@@@Z
bool srApplication::LeaveMpShell(Adept::ApplicationState* next)
{
    GAME_LOG(1, "application-state", ("unloading mp shell state"));
    Netlib::NetworkLockHolder lock;
    if (QuickMatchSearch::Get().IsRunning())
        QuickMatchSearch::Get().Stop();
    if (FriendMatchSearch::Get().IsRunning())
        FriendMatchSearch::Get().Stop();
    PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
    if (network->IsSearchingByCall())
        network->StopSearch();
    Netlib::BandwidthTester::Get().SetEnabled(false);
    network->PauseUpload();
    if (!next || *next != s_loadingState)
    {
        DeleteGameType();
        StopNetwork();
    }
    m_unknown1EC = 0;
    StopEventLog();
    return true;
}

// Joins a match: the leader of a party asks the host to take all of them, everybody else goes alone.
// FUNCTION: 00786ec0 ?JoinMatch@srApplication@sr@@QAEXABULocalUserIndex@Netlib@@ABUSessionKind@4@ABUMatchType@4@ABVNetworkTrunkPortAddress@4@ABVKeyPair@4@_N@Z
void srApplication::JoinMatch(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& sessionKind, const Netlib::MatchType& matchType,
    const Netlib::NetworkTrunkPortAddress& address, const Netlib::KeyPair& keys, bool unknown)
{
    PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
    if (sessionKind.IsLive() && g_partyConnection.IsLeader() && (unsigned)g_partyConnection.GetNumUsers() > 1)
    {
        if (g_partyConnection.CanBegin())
            g_partyConnection.RequestDestination(matchType, keys, address, unknown);
    }
    else
    {
        Netlib::DyconetConnectionIdentifier party;
        party.Randomize();
        network->Join(user, sessionKind, matchType, &g_gameDataPipes, address, keys, 1, party, unknown);
    }
    m_haveUsersChanged = true;
}

// How many players a line can serve; the argument is in bits per second.
__forceinline unsigned GetMaxPlayersForLine(unsigned bandwidth)
{
    unsigned kilobits = bandwidth / 1000;
    if (kilobits < 108)
        return 6;
    if (kilobits < 163)
        return 8;
    if (kilobits < 217)
        return 10;
    if (kilobits < 272)
        return 12;
    return kilobits < 435 ? 14 : 16;
}

// How many players the line of this machine can serve, never less than are in the party.
// FUNCTION: 007871a0 ?Vf2B@srApplication@sr@@UAEHXZ
int srApplication::Vf2B()
{
    unsigned maxPlayers = 16;
    PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
    if (m_limitsPlayers)
    {
        if (network->GetBandwidthMode() == PCNetwork::PCNetworkManager::kFixed)
            maxPlayers = GetMaxPlayersForLine(network->GetFixedBandwidth());
        else if (network->GetBandwidthMode() == PCNetwork::PCNetworkManager::kDynamic && g_gameConnection.IsJoined()
            && (g_gameConnection.IsPublic() || g_gameConnection.IsDedicated()))
        {
            Netlib::DyconetClient* authority = g_gameConnection.m_authority;
            if (authority)
            {
                const Netlib::PacketTime& bandwidth = authority->GetBandwidth();
                if (!bandwidth.IsUnset())
                    maxPlayers = GetMaxPlayersForLine(bandwidth.m_value);
            }
        }
    }
    if (g_partyConnection.IsJoined())
    {
        unsigned numUsers = g_partyConnection.GetNumUsers();
        if (numUsers > maxPlayers)
            return numUsers;
    }
    return maxPlayers;
}

// Starts or stops the time before a private match, or takes a second off when it runs already.
// FUNCTION: 007872f0 ?SetCountdown@srApplication@sr@@QAEX_NM@Z
void srApplication::SetCountdown(bool isRunning, float time)
{
    if (!g_gameConnection.IsJoined())
        return;
    if (g_gameConnection.IsPublic())
        return;
    PCNetwork::GameState& state = g_gameConnection.GetGameState();
    PCNetwork::GameClient* client = g_gameConnection.m_localGameClient;
    if (state.m_partyMode.m_value != 0)
        return;
    bool wasRunning = state.m_isCountdownRunning;
    float countdown = state.m_countdown;
    if (client->Vf02() && isRunning)
    {
        if (wasRunning)
            countdown = countdown - 1.0;
        else
        {
            wasRunning = true;
            countdown = time < 0.0f ? 5.9f : time;
        }
    }
    else
    {
        countdown = 0.0f;
        wasRunning = false;
    }
    g_gameConnection.RequestCountdown(wasRunning, countdown);
}

// Turns around whether this machine is ready for the match.
// FUNCTION: 007873c0 ?RefreshAuthority@srApplication@sr@@QAEXXZ
void srApplication::RefreshAuthority()
{
    if (g_gameConnection.IsJoined() && !g_gameConnection.IsPublic())
    {
        g_gameConnection.GetGameState();
        PCNetwork::GameClient* client = g_gameConnection.m_localGameClient;
        if (client)
        {
            bool isReady = !client->Vf02();
            client->RequestReady(isReady);
        }
    }
}

// Deletes a question about the quality of the line.
// FUNCTION: 00787410 ?DeleteProbe@CSrMessageBasedQosManager@sr@@UAEXPAVMessengerMessage@Netlib@@@Z
void CSrMessageBasedQosManager::DeleteProbe(Netlib::MessengerMessage* message) { Netlib::Free(message, PCNetwork::PartyStatusRequestMessage::kMemoryUse); }

// Begins the menus: stops what is left of the last match and tells the host that this machine is not ready and its players have no race yet.
// FUNCTION: 007875e0 ?EnterMpShell@srApplication@sr@@QAEXPAUApplicationState@Adept@@@Z
void srApplication::EnterMpShell(Adept::ApplicationState* last)
{
    GAME_LOG(1, "application-state", ("loading mp shell state"));
    Netlib::NetworkLockHolder lock;
    StartEventLog();
    Netlib::NetworkManager::s_instance.SendKeepAlive(30000);
    if (g_isDedicatedServer)
        g_dsManager->OnMatchEnded();
    PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
    network->PauseUpload();
    network->SetUploadLimit(32000);
    StartNewLog();
    m_unknown268 = Elemental::Camera::GetClock()->GetPictureTime();
    OpenGamePackage();
    m_unknown19C = 0.0f;
    if (g_gameConnection.IsJoined())
    {
        if (g_gameConnection.IsAuthority() && (g_gameConnection.m_migrationState == 0 || g_gameConnection.m_migrationState == 1))
        {
            g_gameConnection.m_unknown1150 = false;
            g_gameConnection.SetCountdown(false, 0.0f);
        }
        PCNetwork::GameClient* client = g_gameConnection.m_localGameClient;
        if (client && g_gameConnection.IsPublic())
        {
            if (client->Vf02())
                client->RequestReady(false);
            Netlib::LocalUserIndex i = 0;
            while (!i.IsNobody())
            {
                if (Netlib::LocalUser::Get(i))
                {
                    SrLocalUser* user = dynamic_cast<SrLocalUser*>(Netlib::LocalUser::Get(i));
                    PCNetwork::RaceIdentifier& race = user->GetRace();
                    race = PCNetwork::RaceIdentifier();
                    RequestRace(user->GetUser(), race);
                }
                ++i;
            }
        }
    }
    m_haveUsersChanged = true;
    m_unknown1EC = 1;
    Netlib::BandwidthTester::Get().SetEnabled(false);
}

// Work of each picture for the session: ends the countdown, moves the match to another host, and tells a searching machine the state of the
// match.
// FUNCTION: 00787840 ?UpdateSession@srApplication@sr@@QAEXXZ
void srApplication::UpdateSession()
{
    Netlib::NetworkLockHolder lock;
    Netlib::NetworkManager::s_instance.UpdateSessionTime();
    if (!g_gameConnection.IsDisconnected() && g_gameConnection.m_migrationState == 1)
    {
        if (m_state == &s_mpShellState || m_state == &s_shellState)
        {
            if (g_gameConnection.GetGameState().m_isCountdownRunning)
                g_gameConnection.SetCountdown(false, 5.0f);
            if (g_gameConnection.AreClientsReady())
                g_gameConnection.StartRequestedMigration();
        }
        else if (m_state == &s_playingState)
        {
            Adept::GameType* gameType = g_gameType;
            if (!gameType->IsMatchOver())
                gameType->EndMatch(true);
        }
    }
    if (m_state == &s_playingState && g_gameConnection.IsJoined())
    {
        PCNetwork::GameClient* client = g_gameConnection.m_localGameClient;
        if (!client->GetFlag(PCNetwork::GameClientTransaction::kRunning))
            client->RequestRunning(true);
        if (g_gameConnection.IsAuthority() && !g_gameConnection.IsDisconnected() && g_gameConnection.m_kind.IsLive()
            && (g_gameConnection.m_migrationState == 0 || g_gameConnection.m_migrationState == 1))
        {
            GameStatus status;
            Netlib::Bitstream stream(0x200, 0, 0);
            if (status.FillFromMatch())
            {
                stream.BeginWrite(false);
                stream.Write(status);
                stream.EndWrite();
                g_gameConnection.SetTestData(&stream);
            }
        }
    }
}

// Joins the match that a search has found.
// FUNCTION: 00787a30 ?JoinFoundGame@srApplication@sr@@QAEXABULocalUserIndex@Netlib@@PAVSrLiveAdvertisedGame@2@@Z
void srApplication::JoinFoundGame(const Netlib::LocalUserIndex& user, SrLiveAdvertisedGame* game)
{
    JoinMatch(user, *(const Netlib::SessionKind*)&game->m_state, game->GetKind(), game->m_host, game->m_keys, false);
}

// Joins a match of the local network by the number of its session, when the search has seen it.
// FUNCTION: 00787a70 ?JoinMatch@srApplication@sr@@QAEXABULocalUserIndex@Netlib@@ABUSessionKind@4@ABU?$KeyPart@$07@4@@Z
void srApplication::JoinMatch(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& sessionKind, const Netlib::KeyPart<8>& session)
{
    if (sessionKind.m_value == Netlib::SessionKind::kLan)
    {
        PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
        PCNetwork::FoundGame game;
        if (network->FindGameByCall(session, &game))
            JoinMatch(user, sessionKind, Netlib::MatchType(Netlib::MatchType::kPrivate), game.m_game.m_address, game.m_game.m_keys, false);
    }
}

// How many players most of the players in the match want: 8, 12 or 16.
// FUNCTION: 00787b60 ?GetPopularMatchSize@sr@@YAHXZ
int GetPopularMatchSize()
{
    if (g_gameConnection.IsJoined())
    {
        int numUsers[PCNetwork::SizePreferences::kNumBits] = { 0, 0, 0 };
        Netlib::Map<Netlib::UserIdentifier, Netlib::User*>& users = g_gameConnection.GetUsers();
        for (Netlib::Map<Netlib::UserIdentifier, Netlib::User*>::Iterator i = users.Begin(); i != users.End();)
        {
            PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(i.GetValue());
            i.MoveNext();
            int size = 0;
            unsigned __int64 sizes = user->m_sizePreferences.m_sizes;
            do
            {
                if (sizes & (1ui64 << size))
                    numUsers[size]++;
            } while (++size < PCNetwork::SizePreferences::kNumBits);
        }
        int best = 0;
        for (int i = 1; i < PCNetwork::SizePreferences::kNumBits; i++)
        {
            if (numUsers[i] >= numUsers[best])
                best = i;
        }
        switch (best)
        {
        case 0: return 8;
        case 1: return 12;
        case 2: return 16;
        }
    }
    return 16;
}

// Makes the question about the quality of the line, with the version of the game.
// FUNCTION: 00787f70 ?CreateProbe@CSrMessageBasedQosManager@sr@@UAEPAVMessengerMessage@Netlib@@XZ
Netlib::MessengerMessage* CSrMessageBasedQosManager::CreateProbe()
{
    return new PCNetwork::PartyStatusRequestMessage(((PCNetwork::PCNetworkManager*)g_network)->GetVersionChecksum());
}

// Hands the answer to all that ask this host, and takes over the number of players and the name.
// FUNCTION: 00788030 ?OnResponse@CSrMessageBasedQosManager@sr@@UAEXU?$KeyPart@$07@Netlib@@PAVPartyStatusResponseMessage@PCNetwork@@@Z
void CSrMessageBasedQosManager::OnResponse(Netlib::KeyPart<8> session, PCNetwork::PartyStatusResponseMessage* response)
{
    Netlib::NetworkLockHolder lock;
    if (m_probers.GetSize() > 0 && !session.IsUnset())
    {
        Netlib::SearchList<Netlib::CMessageBasedQosProber*>::Place i = m_probers.Begin();
        while (i != m_probers.End())
        {
            Netlib::CMessageBasedQosProber* prober = *i;
            i.MoveNext();
            if (prober != 0 && prober->IsActive())
            {
                if (Netlib::HasId(session, prober->GetKeysByCall()))
                {
                    Netlib::LiveAdvertisedGame* game = prober->GetGame();
                    if (game != 0 && response != 0)
                    {
                        bool isSuccessful = *(const bool*)&response->m_status;
                        prober->OnResponse(isSuccessful, response);
                        if (response->m_status == PCNetwork::PartyStatusResponseMessage::kInParty
                            || response->m_status == PCNetwork::PartyStatusResponseMessage::kInMatch)
                        {
                            game->SetPlayers(Netlib::MatchType::kPrivate, response->GetNumPlayers(), response->GetMaxPlayers());
                            if (response->m_hasName)
                                {
                                    Netlib::UserName name;
                                    name.AssignByCall(response->GetHostNameByCall().GetText());
                                    (Netlib::UserName&)game->m_unknown04 = name;
                                }
                        }
                    }
                }
            }
        }
    }
}

// Opens a match on this machine.
// FUNCTION: 00788c90 ?HostMatch@srApplication@sr@@QAEXABULocalUserIndex@Netlib@@ABUSessionKind@4@ABUMatchType@4@_NVKeyPair@4@@Z
void srApplication::HostMatch(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& sessionKind, const Netlib::MatchType& matchType,
    bool unknown, Netlib::KeyPair keys)
{
    PCNetwork::JoinData::Part joinData;
    PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
    int key = RandomNumber() % 32000;
    (PCNetwork::GameVersion&)joinData.m_scrambled = g_version;
    joinData.m_version = g_version;
    for (int i = 0; i < PCNetwork::GameVersion::kNumParts; ++i)
        joinData.m_scrambled[i] ^= key;
    joinData.m_scrambled[PCNetwork::GameVersion::kNumParts] = key;
    network->Host(user, sessionKind, matchType, &g_gameDataPipes, &joinData, unknown, keys);
    UpdateMaxPlayers();
    m_haveUsersChanged = true;
    m_hasMatchChanged = true;
}

// Lets a player of this machine join the party of another player whom LIVE has told about. Nothing in the exe calls it.
// FUNCTION: 00788e20 ?JoinPartyOf@sr@@YGXPAUInvitation@Netlib@@@Z
void __stdcall JoinPartyOf(Netlib::Invitation* invitation)
{
    Netlib::LocalUserIndex user = Netlib::UserManager::s_instance->FindOnlineUser(invitation->m_invited);
    if (user.m_value < Netlib::LocalUserIndex::kNumUsers)
    {
        PCNetwork::JoinData::Part joinData;
        PCNetwork::JoinData::Player player;
        PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
        joinData.m_version = g_version;
        {
            SharedWString name(FindLocalUser(invitation->m_invited)->GetName());
            player.m_name = name;
        }
        player.m_user = invitation->m_invited;
        joinData.m_scrambled[PCNetwork::GameVersion::kNumParts] = 0xffff;
        (PCNetwork::GameVersion&)joinData.m_scrambled = g_version;
        int i = 0;
        do
        {
            joinData.m_scrambled[i] ^= joinData.m_scrambled[PCNetwork::GameVersion::kNumParts];
        } while (++i < PCNetwork::GameVersion::kNumParts);
        g_partyConnection.SetUnknown1340((int)&g_gameDataPipes);
        network->JoinParty(user, Netlib::SessionKind(Netlib::SessionKind::kLive), &g_partyDataPipes, invitation->m_host.m_address, invitation->m_keys,
            joinData, player, 1);
    }
}

// Opens a match of its own that LIVE shows to everybody.
// FUNCTION: 00789040 ?StartServer@srApplication@sr@@QAEXABULocalUserIndex@Netlib@@@Z
void srApplication::StartServer(const Netlib::LocalUserIndex& user)
{
    Netlib::SessionKind sessionKind = Netlib::SessionKind::kLive;
    Netlib::KeyPair keys;
    Netlib::MatchType matchType = Netlib::MatchType::kPublic;
    HostMatch(user, sessionKind, matchType, false, keys);
}
}

namespace PCNetwork
{
// Without a match only the name that is used and the session are set.
// FUNCTION: 00787510 ?Set@PartyStatusResponseMessage@PCNetwork@@QAEX_NEVSharedWString@@U?$KeyPart@$07@Netlib@@_KEEEEE@Z
void PartyStatusResponseMessage::Set(bool hasName, unsigned char status, SharedWString name, Netlib::KeyPart<8> session, unsigned __int64 map,
    unsigned char unknown80, unsigned char rnaScore, unsigned char lineageScore, unsigned char numPlayers, unsigned char maxPlayers)
{
    m_hasName = hasName;
    m_status = status;
    m_session = session;
    if (status)
    {
        m_name = name;
        m_map = map;
        m_unknown80 = unknown80;
        m_rnaScore = rnaScore;
        m_lineageScore = lineageScore;
        m_numPlayers = numPlayers;
        m_maxPlayers = maxPlayers;
    }
}
}
