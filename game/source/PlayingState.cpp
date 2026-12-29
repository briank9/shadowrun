// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// PlayingState.cpp - in the exe the file is ".\GameState.cpp"; that name has the state of the network's match here.
// The state in which a match runs. The functions are at 0x0074ba70-0x007504d3 in the exe.
#include "ControlsManager.h"
#include "PCNetworkManager.h"
#include "ApplicationFrame.h"
#include "SrApplication.h"

#include "AdeptEntityManager.h"
#include "AdeptGameTypeRounds.h"
#include "AdeptPlayer.h"
#include "AdeptWorld.h"
#include "BinaryLog.h"
#include "CameraManager.h"
#include "Clock.h"
#include "DecalQueue.h"
#include "Dialogue.h"
#include "ElementalConfig.h"
#include "ElementalRenderTargets.h"
#include "ElementalTextures.h"
#include "GameConnection.h"
#include "GameClient.h"
#include "GameLog.h"
#include "GameMessages.h"
#include "GameTypeMapReference.h"
#include "GameUser.h"
#include "HavokManager.h"
#include "HudRenderer.h"
#include "LiveConnection.h"
#include "LockHolder.h"
#include "NamedObjects.h"
#include "NetLock.h"
#include "NetworkManager.h"
#include "ParticleStore.h"
#include "PartyConnection.h"
#include "PartyMessages.h"
#include "PartyUser.h"
#include "PCInput.h"
#include "PlayerProfile.h"
#include "PlayerProfiles.h"
#include "RandomFloat.h"
#include "ResourceManager.h"
#include "ShellData.h"
#include "SrApplicationParts.h"
#include "SrDataPipeFactories.h"
#include "SrGameType.h"
#include "SrLightManager.h"
#include "SrLocalUser.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "Team.h"
#include "TriggeredThread.h"
#include "SrMultipassCamera.h"
#include "UserManager.h"
#include "World.h"
#include <algorithm>
#include <math.h>
#include <vector>

// The log of the events of a match.
void StartEventLog();                                                  // 0x0047fc60
void StopEventLog();                                                   // 0x0047fff0  and sends it

void Havok_FreeUnusedMemory();                                         // 0x00609500
void UpdateHitMarks(int player, float time);                           // 0x006ba790  the marks that show from where the player was hit fade
float GetReadyTime(bool isDedicated);                                  // 0x0042a010  seconds after which a player counts as ready; the name is a guess
extern bool g_isPlayerHeld;                                            // 0x01942c78
namespace IO { void ProcessAllRequests(float seconds); }               // 0x00475140  the name is a guess

// What the main menu has chosen for the next match; the meanings are not known.
extern int  g_unknown10EEA08;                                          // 0x010eea08
extern int  g_unknown10EEA0C;                                          // 0x010eea0c
extern bool g_unknown11B63EA;                                          // 0x011b63ea
extern bool g_unknown11B63EB;                                          // 0x011b63eb

namespace gaia
{
// The searches for paths that a thread of its own works on. Only what the end of a match needs.
class PathManager
{
public:
    // Drops all searches, and takes no new ones until it is told to go on.
    void CancelAll();                                                  // 0x005843b0
    bool IsBusy() const { return m_isBusy; }
    // Lets it take new searches again.
    // INLINE: 0074b9c0 ?Resume@PathManager@gaia@@QAEXXZ
    void Resume() { m_isCanceled = false; }

private:
    char          m_unknown00[0x60];                                   // +0x00
    bool          m_isCanceled;                                        // +0x60
    // volatile: the thread that searches (0x00583bc0) sets it, while CloseMatch (0x0074de10) waits for it in a loop.
    volatile bool m_isBusy;                                            // +0x61
};
extern PathManager* g_pathManager;                                     // 0x01279c18
}

namespace sr
{
// Of the lines about packages in the log for programs. The name is ours.
class ResourceLogSource : public BinaryLogSource
{
public:
    // INLINE: 0074ba50 ??0ResourceLogSource@sr@@QAE@XZ
    ResourceLogSource() : BinaryLogSource(0, "resource") {}
};

// FUNCTION: 00e96b80 ??__E?s_playingState@srApplication@sr@@2UApplicationState@Adept@@A@@YAXXZ
Adept::ApplicationState srApplication::s_playingState =
{
    (Adept::ApplicationState::EnterFunction)&srApplication::EnterPlaying, (Adept::ApplicationState::LeaveFunction)&srApplication::LeavePlaying,
    (Adept::ApplicationState::Function)&srApplication::RunPlaying, (Adept::ApplicationState::Function)&srApplication::DrawPlaying
};

// Nothing is left of what it did at the end of a picture.
// FUNCTION: 0074ba70 ?FinishUpdate@srApplication@sr@@QAEXXZ
void srApplication::FinishUpdate() {}

// The application has the function that draws a picture.
// FUNCTION: 0074ba80 ?DrawPlaying@srApplication@sr@@QAEXXZ
void srApplication::DrawPlaying() { MustBeOverridden(); }

// What the friends of the players see at LIVE: 0 for no match, 1 for a public one, 2 for a private one, 7 for one alone, 4 for the training,
// and 9 for a dedicated server.
// FUNCTION: 0074c010 ?GetPresence@srApplication@sr@@QAEIXZ
unsigned srApplication::GetPresence()
{
    unsigned presence = 0;
    if (!g_gameConnection.IsDisconnected())
    {
        int matchType = g_gameConnection.m_matchType.m_value;
        if (matchType == Netlib::MatchType::kPublic)
            presence = 1;
        else if (matchType == Netlib::MatchType::kPrivate)
        {
            ShellData* data = (ShellData*)GetShellData();
            presence = 2;
            if (g_gameConnection.IsAlone())
            {
                presence = 7;
                if (data)
                {
                    PCNetwork::GameState& state = g_gameConnection.GetGameState();
                    if (&state)
                    {
                        PCNetwork::GameState::MapNumber map = state.m_mapNumber;
                        Adept::GameTypeMapReference* reference = data->GetReference(map);
                        if (reference && reference->IsTraining())
                            presence = 4;
                    }
                }
            }
        }
        else if (matchType == Netlib::MatchType::kDedicated)
            presence = g_isDedicatedServer ? 9 : 1;
    }
    return presence;
}

// Whether the player plays on this machine.
// FUNCTION: 0074bf80 ?IsLocalUser@sr@@YA_NABVUserIdentifier@Netlib@@@Z
bool IsLocalUser(const Netlib::UserIdentifier& user)
{
    bool isLocal = false;
    for (int i = 0; i < Netlib::LocalUserIndex::kNumUsers; ++i)
    {
        Netlib::LocalUser* localUser = Netlib::LocalUser::s_users[i];
        if (localUser && localUser->GetUser() == user)
        {
            isLocal = true;
            break;
        }
    }
    return isLocal;
}

// Forgets how the main menu wanted to begin a match. The names of the four values are not known.
// INLINE: 0074bff0 ?ClearMatchStart@sr@@YAXXZ
// INSTANTIATE: void (*g_useClearMatchStart)() = &sr::ClearMatchStart;
inline void ClearMatchStart()
{
    g_unknown10EEA08 = 0;
    g_unknown10EEA0C = 0;
    g_unknown11B63EB = false;
    g_unknown11B63EA = false;
}

// Brings the match up to date with the players of this machine, twice a second at most: what the machine is doing, players who are gone, new
// players, and their skill, race and party.
// FUNCTION: 0074d5d0 ?SendUsers@srApplication@sr@@QAEXXZ
void srApplication::SendUsers()
{
    enum { kInterval = 500 };                                          // in milliseconds
    Netlib::NetworkLockHolder lock;
    if (!g_gameConnection.IsJoined() || !g_gameConnection.m_localGameClient)
        return;
    Netlib::NetTime now = Netlib::GetNow();
    if (!m_lastUserChange.IsUnset() && (now - m_lastUserChange).GetMilliseconds() < kInterval)
        return;
    PCNetwork::GameClient* client = g_gameConnection.m_localGameClient;
    ApplicationStateKind kind = GetStateKind();
    int current = client->GetApplicationState().m_value;
    if (kind.m_value != current)
    {
        client->RequestApplicationState((const PCNetwork::ApplicationState&)kind);
        m_lastUserChange = now;
    }
    Netlib::Map<Netlib::UserIdentifier, Netlib::User*>& users = g_gameConnection.GetUsers();
    for (Netlib::Map<Netlib::UserIdentifier, Netlib::User*>::Iterator i = users.Begin(); i != users.End();)
    {
        PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(i.GetValue());
        i.MoveNext();
        if (user->IsLocal() && !IsLocalUser(user->m_identifier))
        {
            g_gameConnection.SubmitTransaction(PCNetwork::GameUserTransaction::CreateRemove(user->m_identifier));
            m_lastUserChange = now;
        }
    }
    if (m_isServer)
        return;
    for (Netlib::LocalUserIndex i(0); i.IsUser(); ++i)
    {
        Netlib::LocalUser* localUser = Netlib::LocalUser::Get(i);
        if (!localUser)
            continue;
        const Netlib::UserIdentifier& user = localUser->GetUser();
        if (!g_gameConnection.HasUser(user))
        {
            PlayerProfile* profile = g_playerProfiles.GetProfile(i);
            PCNetwork::MapPreferences maps = profile->GetExcludedMaps();
            PCNetwork::SizePreferences sizes = profile->GetMatchSizes();
            PCNetwork::RaceIdentifier race;
            if (!g_gameConnection.IsPublic())
            {
                ShellData* data = (ShellData*)GetShellData();
                PCNetwork::GameState& state = g_gameConnection.GetGameState();
                if (data)
                {
                    PCNetwork::GameState::MapNumber map = state.m_mapNumber;
                    Adept::GameTypeMapReference* reference = data->GetReference(map);
                    if (reference && reference->IsTraining())
                        race = PCNetwork::RaceIdentifier(0);
                }
            }
            Netlib::MessagePipe* pipe = g_gameConnection.m_authority->GetPipe();
            if (!pipe->IsBroken())
            {
                Netlib::DyconetConnectionIdentifier party;
                if (g_partyConnection.IsJoined())
                    party = g_partyConnection.m_authority->m_identifier;
                PCNetwork::GameUserCreateRequestMessage message(pipe, user, client->m_index, localUser->GetIndex(), localUser->GetUserName(),
                    (const Netlib::UserSkill&)localUser->GetSkillNumber(), race, maps, sizes, party);
                pipe->Send(&message);
            }
            m_lastUserChange = now;
        }
        else
        {
            PCNetwork::GameUser* gameUser = g_gameConnection.FindUser(user);
            const Netlib::UserSkill& skill = (const Netlib::UserSkill&)localUser->GetSkillNumber();
            if (skill.m_value != gameUser->m_skill.m_value)
            {
                g_gameConnection.SubmitTransaction(Netlib::UserTransaction::CreateSkill(user, skill));
                m_lastUserChange = now;
            }
            if (!g_gameConnection.IsPublic())
            {
                if (gameUser->m_race.IsUnset())
                {
                    PlayerProfile* profile;
                    if (Netlib::LocalUser::Get(i) && (profile = g_playerProfiles.GetProfile(i)) != 0 && g_gameType)
                    {
                        PCNetwork::RaceIdentifier race = ((srGameType*)g_gameType)->FindRaceByNumber(profile->GetRace());
                        g_gameConnection.SubmitTransaction(PCNetwork::GameUserTransaction::CreateRace(user, race));
                        m_lastUserChange = now;
                    }
                }
            }
            else
            {
                Netlib::DyconetConnectionIdentifier party;
                if (g_partyConnection.IsJoined())
                    party = g_partyConnection.m_authority->m_identifier;
                if (gameUser->m_party != party)
                {
                    g_gameConnection.SubmitTransaction(PCNetwork::GameUserTransaction::CreateParty(user, party));
                    m_lastUserChange = now;
                }
            }
        }
    }
}

// The same for the party. Without one the chosen user opens one, and an invitation that he has accepted leads to another party.
// FUNCTION: 0074e2c0 ?SendPartyUsers@srApplication@sr@@QAEXXZ
void srApplication::SendPartyUsers()
{
    Netlib::NetworkLockHolder lock;
    Netlib::UserManager* users = Netlib::UserManager::s_instance;
    if (!users->m_selectedUser.IsUser())
        return;
    g_partyConnection.SetUnknown1340((int)&g_gameDataPipes);
    g_partyConnection.SetDataPipes(&g_partyDataPipes);
    if (g_partyConnection.IsDisconnected())
    {
        Netlib::LiveConnection* live;
        if (Netlib::NetworkManager::s_instance.CanStartSession(Netlib::SessionKind::kLive)
            && (live = Netlib::LiveConnection::Get(), !live->GetNatType().IsNull()) && live->GetNatType() != Netlib::NatType(Netlib::NatType::kNatStrict)
            && users->m_onlineUser.IsUser() && users->CanPlay(users->m_onlineUser) && !live->HasInvitation())
        {
            Netlib::SessionKind kind(Netlib::SessionKind::kLive);
            g_partyConnection.Host(Netlib::LocalUserIndex(users->m_onlineUser.m_value), kind, &g_partyDataPipes, 1);
        }
    }
    if (g_partyConnection.IsJoined() && g_partyConnection.m_localClient)
    {
        Netlib::DyconetClient* client = g_partyConnection.m_localClient;
        Netlib::Map<Netlib::UserIdentifier, Netlib::User*>& partyUsers = g_partyConnection.GetUsers();
        for (Netlib::Map<Netlib::UserIdentifier, Netlib::User*>::Iterator i = partyUsers.Begin(); i != partyUsers.End();)
        {
            PCNetwork::PartyUser* user = dynamic_cast<PCNetwork::PartyUser*>(i.GetValue());
            i.MoveNext();
            if (user->m_isLocal && !IsLocalUser(user->m_identifier))
                g_partyConnection.SubmitTransaction(PCNetwork::PartyUserTransaction::CreateRemove(user->m_identifier));
        }
        if (!m_isServer)
        {
            for (Netlib::LocalUserIndex i(0); i.IsUser(); ++i)
            {
                Netlib::LocalUser* localUser = Netlib::LocalUser::Get(i);
                if (localUser && !g_partyConnection.HasPartyUser(localUser->GetUser()))
                {
                    Netlib::MessagePipe* pipe = g_partyConnection.m_authority->GetPipe();
                    if (!pipe->IsBroken())
                    {
                        PCNetwork::PartyUserCreateRequestMessage message(pipe, localUser->GetUser(), client->m_index, localUser->GetIndex(),
                            localUser->GetUserName(), (const Netlib::UserSkill&)localUser->GetSkillNumber());
                        pipe->Send(&message);
                    }
                }
            }
        }
    }
    if (Netlib::LiveConnection::Get()->HasInvitation() && users->CanPlay(users->m_selectedUser))
    {
        Netlib::Invitation invitation = Netlib::LiveConnection::Get()->GetInvitation();
        g_partyConnection.AcceptInvitation(invitation);
        Netlib::LiveConnection::Get()->ForgetInvitation(invitation.m_keys.m_id);
        ClearMatchStart();
    }
    if (g_gameConnection.IsJoined() && !g_gameConnection.IsLeaving() && m_state == &s_shellState && m_requestedState == m_state)
    {
        int  number = g_gameConnection.m_kind.IsLive();
        char isLive = (char)number;
        m_sessionKind = isLive ? Netlib::SessionKind::kLive : Netlib::SessionKind::kLan;
        RequestState(&s_mpShellState);
    }
}

// How many of the players would like a map, for the draw.
struct MapWish
{
    // INLINE: 0074bb50 ??0MapWish@sr@@QAE@XZ
    MapWish() : m_value(0.0), m_map(0) {}
    // INLINE: 0074bb20 ??0MapWish@sr@@QAE@ABNABH@Z
    MapWish(const double& value, const int& map) : m_value(value), m_map(map) {}
    // Exchanges two wishes, for the sorting.
    // INLINE: 0074c3e0 ?Swap@MapWish@sr@@QAEXAAU12@@Z
    void Swap(MapWish& other)
    {
        std::swap(m_value, other.m_value);
        std::swap(m_map, other.m_map);
    }

    double m_value;                                                    // +0x00
    int    m_map;                                                      // +0x08
};
}

namespace std
{
// INLINE: 0074d130 ??$swap@UMapWish@sr@@@std@@YAXAAUMapWish@sr@@0@Z
template <> inline void swap(sr::MapWish& first, sr::MapWish& second) { first.Swap(second); }
}

namespace sr
{
// FUNCTION: 0074ba90 ?IsWishedMore@sr@@YA_NUMapWish@1@0@Z
bool IsWishedMore(MapWish first, MapWish second) { return first.m_value > second.m_value; }

inline void DivideWish(std::vector<MapWish>& wishes, int map, double divisor) { wishes[map].m_value *= 1.0 / divisor; }

// Draws the next map: it counts who of the players has not excluded a map, times the weight of the map. Maps that are too small for the players
// get nothing, and the last three ones much less than the others. Out of 100 times it takes 99 times one of the best maps.
// FUNCTION: 0074f540 ?ChooseMap@srApplication@sr@@QAE?AV?$bintOf@_K_K$0CA@@Netlib@@XZ
PCNetwork::GameState::MapNumber srApplication::ChooseMap()
{
    std::vector<MapWish> wishes;
    double numUsers = 0.0;
    int numPlayers = 0;
    ShellData* data = (ShellData*)GetShellData();
    int numMaps = data->GetNumMaps();
    wishes.resize(numMaps);
    for (int i = 0; i < numMaps; ++i)
        wishes[i] = MapWish(1.0, i);
    if (g_gameConnection.IsJoined())
    {
        Netlib::Map<Netlib::UserIdentifier, Netlib::User*>& users = g_gameConnection.GetUsers();
        Netlib::Map<Netlib::UserIdentifier, Netlib::User*>::Iterator element = users.Begin();
        Netlib::Map<Netlib::UserIdentifier, Netlib::User*>::Iterator end = users.End();
        while (element != end)
        {
            PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(element.GetValue());
            element.MoveNext();
            ++numPlayers;
            numUsers += 1.0;
            unsigned excluded = user->GetMapPreferences().m_maps;
            for (int i = 0; i < numMaps; ++i)
            {
                if ((excluded & (1ui64 << i)) == 0)
                    wishes[i].m_value += 1.0;
            }
        }
        if (g_partyConnection.IsJoined() && numPlayers < g_partyConnection.GetNumUsers())
            numPlayers = g_partyConnection.GetNumUsers();
        if (numUsers == 0.0)
            return PCNetwork::GameState::MapNumber();
        for (int i = 0; i < numMaps; ++i)
        {
            Adept::GameTypeMapReference* reference = data->GetMatchReference(PCNetwork::GameState::MapNumber(i));
            if (reference->GetMaxPlayers() < numPlayers)
                wishes[i].m_value = 0;
            wishes[i].m_value *= reference->GetWeight();
        }
        PCNetwork::GameState& state = g_gameConnection.GetGameState();
        for (int i = 0; i < PCNetwork::GameState::kNumRecentMaps; ++i)
        {
            PCNetwork::GameState::MapNumber map = state.m_recentMaps[i];
            if (!map.IsUnset())
            {
                switch (i)
                {
                case 0: DivideWish(wishes, (int)map.GetValue(), pow(numUsers, 4)); break;
                case 1: DivideWish(wishes, (int)map.GetValue(), pow(numUsers, 3)); break;
                case 2: DivideWish(wishes, (int)map.GetValue(), pow(numUsers, 2)); break;
                default: DivideWish(wishes, (int)map.GetValue(), pow(numUsers, 2)); break;
                }
            }
        }
    }
    std::sort(wishes.begin(), wishes.end(), IsWishedMore);
    int first = 0;
    int numToSkip = 0;
    while (RandomFloat() >= 0.99f)
        ++numToSkip;
    for (int i = 0; i < numMaps; ++i)
    {
        if (!numToSkip)
            break;
        if (wishes[i].m_value != wishes[first].m_value)
        {
            --numToSkip;
            first = i;
        }
    }
    if (first >= numMaps)
        first = 0;
    // The maps with as many points as the first one.
    int last = first;
    for (int i = first + 1; i < numMaps; ++i)
    {
        if (wishes[i].m_value != wishes[first].m_value)
        {
            last = i;
            break;
        }
    }
    if (first == last)
    {
        last = numMaps;
        first = 0;
    }
    int number = RandomNumber() % (last - first) + first;
    if (number < 0)
        number = 0;
    if (number >= numMaps)
        number = 0;
    return PCNetwork::GameState::MapNumber(wishes[number].m_value == 0.0 ? 0 : wishes[number].m_map);
}

// The work of the menus for a match: machines whose players have waited long enough count as ready. The host puts the players on teams,
// chooses the map and the one after it, and lets the match begin when there are enough players, on the machine that suits best.
// FUNCTION: 0074fc00 ?UpdateLobby@srApplication@sr@@QAEXXZ
void srApplication::UpdateLobby()
{
    Netlib::NetworkLockHolder lock;
    if (!g_gameConnection.IsJoined() || g_gameConnection.IsMigrating())
        return;
    PCNetwork::GameState& state = g_gameConnection.GetGameState();
    Netlib::Map<Netlib::UserIdentifier, Netlib::User*>& users = g_gameConnection.GetUsers();
    int kind = m_unknown1EC;
    if (kind == 2 && g_gameConnection.IsPublic())
    {
        for (Netlib::Map<Netlib::UserIdentifier, Netlib::User*>::Iterator i = users.Begin(); i != users.End();)
        {
            PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(i.GetValue());
            i.MoveNext();
            if (user->m_isLocal && g_gameType && !user->m_race.IsUnset() && !user->m_team.IsUnset())
            {
                if (!user->m_isTimerRunning)
                    user->StartTimer();
                if (user->GetTimer() >= GetReadyTime(g_gameConnection.IsDedicated()))
                {
                    PCNetwork::GameClient* client = g_gameConnection.FindClient(user->m_client);
                    if (!client->Vf02())
                        client->RequestReady(true);
                }
            }
        }
    }
    if (!g_gameConnection.IsAuthority())
        return;
    g_gameConnection.AssignTeams(true);
    if (g_gameConnection.IsPublic())
    {
        unsigned numUsers[2] = { 0, 0 };
        bool isHostReady = false;
        for (Netlib::Map<Netlib::UserIdentifier, Netlib::User*>::Iterator i = users.Begin(); i != users.End();)
        {
            PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(i.GetValue());
            i.MoveNext();
            if (!user->m_race.IsUnset() && !user->m_team.IsUnset())
            {
                PCNetwork::GameClient* client = g_gameConnection.FindClient(user->m_client);
                if (client->Vf02())
                {
                    unsigned team = user->m_team.m_value;
                    ++numUsers[team];
                    if (client->IsAuthority())
                        isHostReady = true;
                }
            }
        }
        if (m_state != &s_mpShellState)
            return;
        ShellData* data = (ShellData*)GetShellData();
        PCNetwork::GameState::MapNumber map = state.m_mapNumber;
        PCNetwork::GameState::MapNumber nextMap = state.m_nextMap;
        if (nextMap.IsUnset())
        {
            PCNetwork::GameState::MapNumber newMap = ChooseMap();
            g_gameConnection.SetNextMap(newMap);
        }
        if (map.IsUnset())
        {
            PCNetwork::GameState::MapNumber newMap = ChooseMap();
            if (!newMap.IsUnset())
            {
                g_gameConnection.RequestMap(data->GetMatchMap(newMap), data->GetMatchMapFile(newMap), data->GetMatchReferenceFile(newMap), newMap);
                PCNetwork::GameState::MapNumber maps[PCNetwork::GameState::kNumRecentMaps];
                maps[1] = state.m_recentMaps[0];
                maps[2] = state.m_recentMaps[1];
                maps[0] = newMap;
                g_gameConnection.SetRecentMaps(maps);
            }
        }
        else
        {
            ShellData* sizes = (ShellData*)GetShellData();
            Netlib::DyconetConnection* connection = &g_gameConnection;
            unsigned numNeeded = sizes->GetUnknown340(connection->GetMaxPlayers());
            if (g_isDedicatedServer)
                numNeeded = 0;
            if (!state.m_isCountdownRunning && !state.m_isVoteRunning)
            {
                g_gameConnection.BalanceTeams();
                if (numUsers[0] >= numNeeded && numUsers[1] >= numNeeded && !g_gameConnection.IsMigrationRequested())
                {
                    bool ignoresCurrent = false;
                    if (g_gameConnection.m_localGameClient && !g_gameConnection.m_localGameClient->Vf02())
                        ignoresCurrent = true;
                    Netlib::DyconetClient* best = g_gameConnection.PickBestAuthority(false, ignoresCurrent);
                    if (best)
                    {
                        if (best->IsLocal())
                            g_gameConnection.SetCountdown(true, 5.0f);
                        else
                            g_gameConnection.RequestMigration(best->m_identifier);
                    }
                }
            }
            else if (!isHostReady || state.m_isVoteRunning)
                g_gameConnection.SetCountdown(false, 5.0f);
        }
    }
    else if (!g_gameConnection.IsDisconnected() && g_gameConnection.m_kind.m_value == Netlib::SessionKind::kLive && state.m_isHostMoving
        && !state.m_isCountdownRunning)
    {
        g_gameConnection.SetCountdown(true, 5.0f);
        if (Netlib::UserManager::s_instance->m_selectedUser.IsUser())
        {
            Netlib::LocalUserIndex user = Netlib::UserManager::s_instance->m_selectedUser;
            if (Netlib::LocalUser::Get(user))
                g_playerProfiles.GetProfile(user);
        }
        g_gameConnection.RequestMoveHost(false);
    }
}

// Begins a match: the clock, the world and the rules start, and the host tells the others that the match runs.
// FUNCTION: 0074c620 ?EnterPlaying@srApplication@sr@@QAEXPAUApplicationState@Adept@@@Z
void srApplication::EnterPlaying(Adept::ApplicationState* last)
{
    GAME_LOG(1, "application-state", ("loading game state"));
    Netlib::NetworkLockHolder lock;
    StartEventLog();
    Netlib::NetworkManager::s_instance.SendKeepAlive(30000);
    ((PCNetwork::PCNetworkManager*)g_network)->SetUploadLimit(16000);
    {
        static BinaryLogSource* s_source;
        if (!s_source)
        {
            LockGameLog();
            static ResourceLogSource s_theSource;
            s_source = &s_theSource;
            UnlockGameLog();
        }
        if (s_source->IsOn())
            s_source->WriteMark("Startup");
    }
    m_unknown20 = 0;
    g_gameClock->Start();
    m_unknown268 = g_gameClock->GetExactTime();
    ((Adept::World*)g_physicsWorld)->StartAI();
    g_gameType->StartMatch();
    srLightManager* lights = g_srLightManager;
    if (lights)
    {
        int numLights;
        {
            Generic::LockHolder lightLock(lights->GetLightLock());
            numLights = lights->GetNumLights();
        }
        if (numLights == 0)
        {
            Adept::ElementLockGuard elementLock(&Adept::g_elementLock);
            Elemental::Root* root = m_root.LookUp();
            lights->CreateStandardLights(root);
        }
    }
    g_input->ResetIdleTime();
    if (g_gameConnection.IsJoined())
    {
        if (g_gameConnection.IsAuthority())
        {
            g_gameConnection.SetServerState(PCNetwork::ServerState::kRunning);
            g_gameConnection.SetPartyMode(PCNetwork::PartyMode::kGame);
        }
        if (g_gameConnection.m_kind.IsLive())
            g_gameConnection.m_unknown1151 = true;
    }
    if (m_isServer)
        GetApplication()->m_unknown291 = true;
}

// Ends a match: the cameras look as usual again, and the objects and the packages go. With the menus of the match next, the players stay connected.
// FUNCTION: 0074e7e0 ?LeavePlaying@srApplication@sr@@QAE_NPAUApplicationState@Adept@@@Z
bool srApplication::LeavePlaying(Adept::ApplicationState* next)
{
    GAME_LOG(1, "application-state", ("unloading game state"));
    StopEventLog();
    if (g_isPlayerHeld)
    {
        g_isPlayerHeld = false;
        ((Generic::FrameClock*)g_gameClock)->SetSpeed(1.0);
    }
    for (int i = 0; i < kNumPlayers; ++i)
    {
        Elemental::Camera* camera = GetCamera(i).LookUp();
        if (camera && camera->IsA(srMultipassCamera::s_class))
        {
            camera->Vf2E(0.0f);
            camera->Vf2B(Elemental::GetConfig()->GetDefaultTonemap(), 0.0f);
        }
    }
    {
        Netlib::NetworkLockHolder lock;
        Netlib::NetworkManager::s_instance.SendKeepAlive(30000);
        g_frameData->m_deletedGraphics->SetNew();
        if (!((Generic::Clock*)g_gameClock)->IsPaused())
            g_gameClock->Stop();
        bool disconnects = true;
        if (!g_gameConnection.IsDisconnected() && !g_gameConnection.IsLeaving())
        {
            g_gameConnection.m_unknown1151 = false;
            if (next == &s_mpShellState || next == &s_postGameState)
                disconnects = false;
        }
        CloseMatch(disconnects);
        ClosePackages(false, false);
        Havok_FreeUnusedMemory();
        if (g_gameConnection.IsJoined() && g_gameConnection.IsAuthority())
            g_gameConnection.SetServerState(PCNetwork::ServerState::kMpShell);
        m_unknown4DC = 1.0f;
        GetApplication()->m_unknown291 = false;
        PixelStorm::g_particleStore->Clear();
    }
    g_entityManager->DeleteOrders();
    return true;
}

// Closes a package under the lock of the resource manager and forgets its number.
inline void ClosePackage(int& package)
{
    Generic::LockHolder lock((Generic::Lock*)g_resourceManager->GetLock());
    g_resourceManager->ClosePackage(package);
    package = 0;
}

// Takes everything of a match away: waits until no file is being loaded, at most a minute, then the players, the threads for paths, rays and
// decals, the world, the rules, the lights and the packages of the level.
// FUNCTION: 0074de10 ?CloseMatch@srApplication@sr@@QAEX_N@Z
void srApplication::CloseMatch(bool disconnects)
{
    {
        double end = Generic::g_mainClock->GetTime() + 60.0;
        while (!IsLoadingDone())
        {
            IO::ProcessAllRequests(1.0f);
            Sleep(1000);
            if (Generic::g_mainClock->GetTime() > end)
                break;
        }
    }
    StopFlyGhost();
    Elemental::BaseTexture* none = 0;
    for (int number = 0; number < Elemental::StandardTextures::kNumTextures; ++number)
        Elemental::g_standardTextures->SetRange(number, &none, 1);
    if (gaia::g_pathManager)
    {
        gaia::g_pathManager->CancelAll();
        while (gaia::g_pathManager->IsBusy())
            Sleep(5);
    }
    if (gaia::g_havokManager)
        gaia::g_havokManager->CancelAll();
    Adept::EntityManager* objects = g_entityManager;
    {
        ObjectList<Adept::Player>::Iterator i(objects->GetPlayers());
        for (srPlayer* player = (srPlayer*)i.GetObject(); player; player = (srPlayer*)i.GetObject())
        {
            i.Next();
            player->ReleaseWithCharacter();
        }
        objects->GetPlayers().Clear();
        objects->UpdateLocalPlayers();
        ObjectList<Adept::Player>::Iterator j(objects->GetSetAsidePlayers());
        for (srPlayer* player = (srPlayer*)j.GetObject(); player; player = (srPlayer*)j.GetObject())
        {
            j.Next();
            player->ReleaseWithCharacter();
        }
        objects->GetSetAsidePlayers().Clear();
        ObjectList<Adept::Player>::Iterator k(objects->GetAbandonedPlayers());
        for (srPlayer* player = (srPlayer*)k.GetObject(); player; player = (srPlayer*)k.GetObject())
        {
            k.Next();
            player->ReleaseWithCharacter();
        }
        objects->GetAbandonedPlayers().Clear();
    }
    FrameData* frame = g_frameData;
    DecalQueue* decals = frame->m_decals;
    if (decals)
        decals->Clear();
    DecalThread* thread = frame->m_decalThread;
    if (thread)
    {
        thread->Wake();
        decals->Wait();
    }
    if (g_physicsWorld)
        ((Adept::World*)g_physicsWorld)->Release();
    if (GetDialogue())
        GetDialogue()->Release();
    DeleteGameType();
    g_renderTargetManager->SetNumPlayers(1);
    if (((ObjectManager*)objects)->DecidesTeams())
        objects->Vf1E();
    else
        objects->Vf1C();
    objects->Vf21();
    if (disconnects)
        StopNetwork();
    g_namedObjects->Clear();
    if (g_srLightManager)
    {
        g_srLightManager->Clear();
        g_srLightManager->Unknown6FBB90();
    }
    if (m_unknown134)
        ClosePackage(m_unknown134);
    ClosePackage(m_unknown144);
    ClosePackage((int&)m_chapter);
    ClosePackage(m_unknown13C);
    ClosePackage(m_unknown138);
    if (g_hudRenderer)
        g_hudRenderer->ClosePackage();
    CloseLevelPackage();
    m_loadStage = 0;
    if (gaia::g_pathManager)
        gaia::g_pathManager->Resume();
    if (gaia::g_havokManager)
        gaia::g_havokManager->Resume();
}

// One picture of a match: the clocks, the players and their cameras, the objects and the world. When all players have loaded the level and the
// clock runs, the objects take a whole step, or else only the players and the cameras go on. A match that is over leads to the results.
// FUNCTION: 0074c950 ?UpdateMatch@srApplication@sr@@QAEX_N0@Z
void srApplication::UpdateMatch(bool readsControls, bool movesCameras)
{
    double start = Adept::GetExactSeconds();
    ++m_unknown220;
    if (IsConnectionTooSlow())
    {
        g_isPlayerHeld = true;
        ((Generic::FrameClock*)g_gameClock)->SetSpeed(0.001f);
    }
    else if (g_isPlayerHeld)
    {
        g_isPlayerHeld = false;
        ((Generic::FrameClock*)g_gameClock)->SetSpeed(1.0);
    }
    Adept::UpdateClocks();
    ObjectManager* objects = (ObjectManager*)g_entityManager;
    bool isJoined;
    bool isMigrating;
    {
        Netlib::NetworkLockHolder lock;
        Netlib::NetworkManager::s_instance.UpdateSessionTime();
        isJoined = g_gameConnection.IsJoined();
        isMigrating = g_gameConnection.IsMigrating();
        if (isJoined)
        {
            objects->m_milliseconds = g_gameConnection.GetSessionTime().GetMilliseconds();
            GAME_LOG_TO(0, "timetrack", (source, "%d", objects->m_milliseconds));
        }
    }
    double now = g_gameClock->GetExactTime();
    float cameraTime = (float)Elemental::Camera::GetClock()->GetFrameTime();
    float gameTime = (float)g_gameClock->GetExactFrameTime();
    CheckClockSpeed();
    UpdateNetworkStatistics(Generic::g_mainClock->GetTime());
    MeasureFrameRate();
    TlsGetValue(g_threadSlot);
    if (isJoined && !isMigrating)
    {
        if (!((Generic::Clock*)g_gameClock)->IsPaused() && IsLevelLoaded())
        {
            for (int i = 0; i < m_unknown60; ++i)
                UpdateHitMarks(i, gameTime);
            RunObjects();
            Adept::WaitForObjects();
            StepWorld();
            if (readsControls)
            {
                UpdateServices(cameraTime);
                g_playerProfiles.Update();
                for (int i = 0; i < kNumPlayers; ++i)
                {
                    int number = i;
                    Adept::Player* player = objects->GetLocalPlayerByCall(number);
                    if (player && player->IsA(humanPlayer::s_class))
                        ((srPlayer*)player)->GetControls().Get()->Update(cameraTime, gameTime);
                }
                Vf32();
            }
            if (movesCameras)
            {
                for (int i = 0; i < kNumPlayers; ++i)
                {
                    int number = i;
                    Adept::Player* player = objects->GetLocalPlayerByCall(number);
                    if (player && player->IsA(humanPlayer::s_class))
                        ((srPlayer*)player)->GetCamera().LookUp()->Update(cameraTime, gameTime);
                }
            }
            FinishObjects();
        }
        else
        {
            Adept::WaitForPicture();
            if (readsControls)
            {
                UpdateServices(cameraTime);
                g_playerProfiles.Update();
                for (int i = 0; i < kNumPlayers; ++i)
                {
                    int number = i;
                    Adept::Player* player = objects->GetLocalPlayerByCall(number);
                    if (player && player->IsA(humanPlayer::s_class))
                        ((srPlayer*)player)->GetControls().Get()->Update(cameraTime, gameTime);
                }
                Vf32();
            }
            if (movesCameras)
            {
                for (int i = 0; i < kNumPlayers; ++i)
                {
                    int number = i;
                    Adept::Player* player = objects->GetLocalPlayerByCall(number);
                    if (player && player->IsA(humanPlayer::s_class))
                    {
                        CameraManager* camera = ((srPlayer*)player)->GetCamera().Get();
                        camera->Update(cameraTime, gameTime);
                    }
                }
            }
        }
        if (!IsPaused())
            StepObjectManager(100000.0f);
        AdmitWaitingPlayer();
    }
    else
    {
        RunObjects();
        Adept::WaitForObjects();
        StepWorld();
        FinishObjects();
    }
    {
        Netlib::NetworkLockHolder lock;
        srGameType* gameType = (srGameType*)g_gameType;
        bool isOver = false;
        if (g_gameConnection.IsJoined())
        {
            PCNetwork::PartyMode::Value mode = g_gameConnection.GetGameState().m_partyMode.m_value;
            if (mode == PCNetwork::PartyMode::kShell)
                isOver = true;
            if (gameType->GetState() == Adept::kGameEnd && (mode != PCNetwork::PartyMode::kGame || g_gameConnection.IsAuthority())
                && gameType->IsEndOver())
                isOver = true;
        }
        else
            isOver = true;
        if (!m_areGraphicsReleased && isOver && !IsStateChanging())
        {
            GAME_LOG(0, "applicationstate", ("Requesting s_postGameState from %s at line:%d", ".\\GameState.cpp", 0x57a));
            RequestState(&s_postGameState);
        }
    }
    m_unknown268 = now;
    double end = Adept::GetExactSeconds();
    m_unknown4DC = GetDetail((end - start) * 1000.0);
}

// One picture of a match. Who holds the button that ends the game for a while leaves the match, and his party (dedicated and public matches have
// no menu for that). At LIVE the friends of the players see how the match stands.
// FUNCTION: 00750130 ?RunPlaying@srApplication@sr@@QAEXXZ
void srApplication::RunPlaying()
{
    ++m_unknown20;
    if (m_unknown20 < 100)
        m_unknown1D1 = false;
    else if (m_unknown20 == 100)
        m_unknown1D1 = true;
    {
        Netlib::NetworkLockHolder lock;
        srApplication* application = GetApplication();
        if (g_gameConnection.IsJoined() && (g_gameConnection.IsPublic() || g_gameConnection.IsDedicated()) && application->m_unknownE8)
        {
            for (Netlib::LocalUserIndex i(0); i.IsUser(); ++i)
            {
                if (Netlib::LocalUser::Get(i) && !g_isDedicatedServer)
                {
                    bool isIdle = g_input->IsIdle(i.m_value, true);
                    bool isKeyboardIdle = g_input->IsIdle(4, false);
                    if (isIdle && isKeyboardIdle)
                    {
                        if (g_partyConnection.IsJoined() && !g_partyConnection.IsLeaving())
                        {
                            g_partyConnection.Leave();
                            Netlib::DyconetConnection* connection = &g_partyConnection;
                            connection->Leave(Netlib::DisconnectReason((Netlib::DisconnectReason::Value)18));
                        }
                        if (!g_gameConnection.IsLeaving())
                        {
                            Netlib::DyconetConnection* connection = &g_gameConnection;
                            connection->Leave(Netlib::DisconnectReason((Netlib::DisconnectReason::Value)18));
                            break;
                        }
                    }
                }
            }
        }
    }
    {
        Netlib::NetworkLockHolder lock;
        Netlib::LiveConnection* live = Netlib::LiveConnection::Get();
        unsigned presence = GetPresence();
        if (live->IsConnected())
        {
            for (int i = 0; i < 4; ++i)
            {
                if (!Netlib::UserManager::s_instance->IsSignedIn(*(const Netlib::LocalUserIndex*)&i))
                    continue;
                Netlib::LocalUser* localUser = Netlib::LocalUser::s_users[i];
                if (!localUser)
                    continue;
                Netlib::UserIdentifier user = localUser->GetUser();
                live->SetPresence(user, presence);
                unsigned round = 0;
                unsigned ownScore = 0;
                unsigned firstScore = 0;
                unsigned secondScore = 0;
                unsigned otherScore = 0;
                unsigned result = 0;
                unsigned numFree = 0;
                if (g_gameConnection.IsJoined())
                {
                    unsigned numUsers = g_gameConnection.GetNumUsers();
                    Netlib::DyconetConnection* connection = &g_gameConnection;
                    numFree = connection->GetMaxPlayers() - numUsers;
                }
                if (g_gameType)
                {
                    srGameType* gameType = (srGameType*)g_gameType;
                    round = gameType->GetRound();
                    firstScore = gameType->GetTeam(0)->GetScore();
                    Adept::Team* second = gameType->GetTeam(1);
                    Adept::EntityManager* objects = g_entityManager;
                    secondScore = second->GetScore();
                    Adept::Player* player = objects->GetLocalPlayerByCall(i);
                    if (player)
                    {
                        int team = player->GetTeam().m_value;
                        ownScore = team == 0 ? firstScore : secondScore;
                        otherScore = team ? firstScore : secondScore;
                        if (ownScore < otherScore)
                            result = 2;
                        else if (ownScore > otherScore)
                            result = 1;
                    }
                }
                localUser->SetContext(1, result);
                localUser->SetProperty(0x2e, round);
                localUser->SetProperty(0x2f, firstScore);
                localUser->SetProperty(0x30, secondScore);
                localUser->SetProperty(0x31, ownScore);
                localUser->SetProperty(0x32, otherScore);
                localUser->SetProperty(0x33, numFree);
            }
        }
    }
    UpdateSession();
    SendUsers();
    UpdateLobby();
    SendPartyUsers();
    UpdateMatch(true, true);
}
}

// INLINE: 0074d300 ??0Invitation@Netlib@@QAE@ABU01@@Z
// Inline copies of std::vector and std::sort for sr::MapWish, and of other small functions, in the exe.
// INSTANTIATE: bool (Netlib::DyconetConnection::*g_useHasLocalClient)() const = &Netlib::DyconetConnection::HasLocalClient;
// INSTANTIATE: const PCNetwork::PartyMode& (PCNetwork::GameState::*g_useGetPartyMode)() const = &PCNetwork::GameState::GetPartyMode;
// INSTANTIATE: PCNetwork::GameState::MapNumber (PCNetwork::GameState::*g_useGetNextMap)() const = &PCNetwork::GameState::GetNextMap;
// INSTANTIATE: bool (PCNetwork::GameState::*g_useIsHostMoving)() const = &PCNetwork::GameState::IsHostMoving;
// INSTANTIATE: void (PCNetwork::GameConnection::*g_useSetUnknown1151)(bool) = &PCNetwork::GameConnection::SetUnknown1151;
// INSTANTIATE: bool (PCNetwork::ApplicationState::*g_useIsNot)(const PCNetwork::ApplicationState&) const = &PCNetwork::ApplicationState::operator!=;
// INSTANTIATE: bool (PCNetwork::PartyMode::*g_useIs)(const PCNetwork::PartyMode&) const = &PCNetwork::PartyMode::operator==;
// INSTANTIATE: bool (PCNetwork::PartyMode::*g_useIsNotMode)(const PCNetwork::PartyMode&) const = &PCNetwork::PartyMode::operator!=;
// INSTANTIATE: bool (sr::srApplication::*g_useHasFlyGhost)() const = &sr::srApplication::HasFlyGhost;
// INSTANTIATE: template class std::vector<sr::MapWish>;
// INSTANTIATE: template <class T> T* ObjectHandle<T>::Get() const { return LookUp(); }
// INSTANTIATE: template sr::CameraManager* ObjectHandle<sr::CameraManager>::Get() const;
// INSTANTIATE: template sr::ControlsManager* ObjectHandle<sr::ControlsManager>::Get() const;
// INSTANTIATE: template class std::allocator<sr::MapWish>;
// INSTANTIATE: template class std::_Vector_iterator<sr::MapWish, std::allocator<sr::MapWish> >;
// INSTANTIATE: template class std::_Vector_const_iterator<sr::MapWish, std::allocator<sr::MapWish> >;
// INLINE: 006f8020 ?Get@?$ObjectHandle@VControlsManager@sr@@@@QBEPAVControlsManager@sr@@XZ
// INLINE: 0074bf00 ??$_Pow_int@N@@YANNH@Z
// INLINE: 0074bf60 ?pow@@YANNH@Z
// INLINE: 0074c0d0 ?Get@?$ObjectHandle@VCameraManager@sr@@@@QBEPAVCameraManager@sr@@XZ
// INLINE: 0074c170 ??0?$allocator@UMapWish@sr@@@std@@QAE@ABV01@@Z
// INLINE: 0074c180 ??0?$_Vector_const_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAE@PAUMapWish@sr@@@Z
// INLINE: 0074c190 ?max_size@?$allocator@UMapWish@sr@@@std@@QBEIXZ
// INLINE: 0074c1a0 ?deallocate@?$allocator@UMapWish@sr@@@std@@QAEXPAUMapWish@sr@@I@Z
// INLINE: 0074c1b0 ??Y?$_Vector_const_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 0074c1c0 ??9?$_Vector_const_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 0074c1e0 ??$_Copy_opt@PAUMapWish@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUMapWish@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0074c210 ??$fill@PAUMapWish@sr@@U12@@std@@YAXPAUMapWish@sr@@0ABU12@@Z
// INLINE: 0074c240 ??$_Allocate@UMapWish@sr@@@std@@YAPAUMapWish@sr@@IPAU12@@Z
// INLINE: 0074c2d0 ??G?$_Vector_const_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QBEHABV01@@Z
// INLINE: 0074c2e0 ??$_Move_backward_opt@PAUMapWish@sr@@PAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAUMapWish@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0074c310 ?construct@?$allocator@UMapWish@sr@@@std@@QAEXPAUMapWish@sr@@ABU34@@Z
// INLINE: 0074c340 ?destroy@?$allocator@UMapWish@sr@@@std@@QAEXPAUMapWish@sr@@@Z
// INLINE: 0074c350 ??D?$_Vector_const_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QBEABUMapWish@sr@@XZ
// INLINE: 0074c360 ??E?$_Vector_const_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 0074c370 ??E?$_Vector_const_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAE?AV01@H@Z
// INLINE: 0074c380 ??F?$_Vector_const_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 0074c390 ??Z?$_Vector_const_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 0074c3a0 ??$_Uninit_copy@PAUMapWish@sr@@PAU12@V?$allocator@UMapWish@sr@@@std@@@std@@YAPAUMapWish@sr@@PAU12@00AAV?$allocator@UMapWish@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0074d000 ?begin@?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@2@XZ
// INLINE: 0074d010 ?end@?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@2@XZ
// INLINE: 0074d020 ?allocate@?$allocator@UMapWish@sr@@@std@@QAEPAUMapWish@sr@@I@Z
// INLINE: 0074d040 ??H?$_Vector_const_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 0074d060 ??$_Unchecked_move_backward@PAUMapWish@sr@@PAU12@@stdext@@YAPAUMapWish@sr@@PAU12@00@Z
// INLINE: 0074d090 ??$_Destroy@UMapWish@sr@@@std@@YAXPAUMapWish@sr@@@Z
// INLINE: 0074d0a0 ??$_Uninit_fill_n@PAUMapWish@sr@@IU12@V?$allocator@UMapWish@sr@@@std@@@std@@YAXPAUMapWish@sr@@IABU12@AAV?$allocator@UMapWish@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0074d0e0 ??G?$_Vector_const_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 0074d100 ??$unchecked_uninitialized_copy@PAUMapWish@sr@@PAU12@V?$allocator@UMapWish@sr@@@std@@@stdext@@YAPAUMapWish@sr@@PAU12@00AAV?$allocator@UMapWish@sr@@@std@@@Z
// INLINE: 0074d160 ??$_Push_heap@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@HUMapWish@sr@@P6A_NU34@0@Z@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@HHUMapWish@sr@@P6A_N11@Z@Z
// INLINE: 0074d210 ??$_Rotate@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@HUMapWish@sr@@@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@00PAHPAUMapWish@sr@@@Z
// INLINE: 0074daa0 ?_Buy@?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@IAE_NI@Z
// INLINE: 0074daf0 ??$_Destroy_range@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@YAXPAUMapWish@sr@@0AAV?$allocator@UMapWish@sr@@@0@@Z
// INLINE: 0074db00 ??$unchecked_uninitialized_fill_n@PAUMapWish@sr@@IU12@V?$allocator@UMapWish@sr@@@std@@@stdext@@YAXPAUMapWish@sr@@IABU12@AAV?$allocator@UMapWish@sr@@@std@@@Z
// INLINE: 0074db30 ??$_Uninit_move@PAUMapWish@sr@@PAU12@V?$allocator@UMapWish@sr@@@std@@U_Undefined_move_tag@4@@std@@YAPAUMapWish@sr@@PAU12@00AAV?$allocator@UMapWish@sr@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0074db50 ??$iter_swap@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@V12@@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@0@Z
// INLINE: 0074db80 ??$_Med3@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@P6A_NUMapWish@sr@@0@Z@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@00P6A_NUMapWish@sr@@1@Z@Z
// INLINE: 0074dc90 ??$_Adjust_heap@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@HUMapWish@sr@@P6A_NU34@0@Z@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@HHUMapWish@sr@@P6A_N11@Z@Z
// INLINE: 0074dd80 ??$_Rotate@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@00Urandom_access_iterator_tag@0@@Z
// INLINE: 0074dda0 ??$_Pop_heap@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@HUMapWish@sr@@P6A_NU34@0@Z@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@00UMapWish@sr@@P6A_N11@ZPAH@Z
// INLINE: 0074e5d0 ??0?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAE@XZ
// INLINE: 0074e5e0 ?_Destroy@?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@IAEXPAUMapWish@sr@@0@Z
// INLINE: 0074e5f0 ?_Ufill@?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@IAEPAUMapWish@sr@@PAU34@IABU34@@Z
// INLINE: 0074e630 ??$_Unchecked_uninitialized_move@PAUMapWish@sr@@PAU12@V?$allocator@UMapWish@sr@@@std@@@stdext@@YAPAUMapWish@sr@@PAU12@00AAV?$allocator@UMapWish@sr@@@std@@@Z
// INLINE: 0074e660 ??$_Median@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@P6A_NUMapWish@sr@@0@Z@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@00P6A_NUMapWish@sr@@1@Z@Z
// INLINE: 0074e700 ??$_Make_heap@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@HUMapWish@sr@@P6A_NU34@0@Z@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@0P6A_NUMapWish@sr@@1@ZPAHPAU23@@Z
// INLINE: 0074e760 ??$rotate@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@00@Z
// INLINE: 0074e790 ??$_Pop_heap_0@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@UMapWish@sr@@P6A_NU34@0@Z@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@0P6A_NUMapWish@sr@@1@ZPAU23@@Z
// INLINE: 0074ea60 ?_Tidy@?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@IAEXXZ
// INLINE: 0074ea90 ?erase@?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@2@V32@0@Z
// INLINE: 0074eae0 ??$_Umove@PAUMapWish@sr@@@?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@IAEPAUMapWish@sr@@PAU23@00@Z
// INLINE: 0074eb10 ??$_Unguarded_partition@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@P6A_NUMapWish@sr@@0@Z@std@@YA?AU?$pair@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@V12@@0@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@0P6A_NUMapWish@sr@@1@Z@Z
// INLINE: 0074eeb0 ??$make_heap@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@P6A_NUMapWish@sr@@0@Z@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@0P6A_NUMapWish@sr@@1@Z@Z
// INLINE: 0074eee0 ??$_Insertion_sort@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@P6A_NUMapWish@sr@@0@Z@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@0P6A_NUMapWish@sr@@1@Z@Z
// INLINE: 0074f010 ??$pop_heap@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@P6A_NUMapWish@sr@@0@Z@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@0P6A_NUMapWish@sr@@1@Z@Z
// INLINE: 0074f070 ??1?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAE@XZ
// INLINE: 0074f0a0 ?_Insert_n@?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@IAEXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@2@IABUMapWish@sr@@@Z
// INLINE: 0074f300 ??$_Sort_heap@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@P6A_NUMapWish@sr@@0@Z@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@0P6A_NUMapWish@sr@@1@Z@Z
// INLINE: 0074f370 ?resize@?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAEXIUMapWish@sr@@@Z
// INLINE: 0074f3f0 ?resize@?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAEXI@Z
// INLINE: 0074f430 ??$_Sort@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@HP6A_NUMapWish@sr@@0@Z@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@0HP6A_NUMapWish@sr@@1@Z@Z
// INLINE: 0074f520 ??$sort@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@P6A_NUMapWish@sr@@0@Z@std@@YAXV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@0P6A_NUMapWish@sr@@1@Z@Z
// INLINE: 0074bb40 ??A?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAEAAUMapWish@sr@@I@Z
// INLINE: 0074bb70 ??0?$allocator@UMapWish@sr@@@std@@QAE@XZ
// INLINE: 0074bb80 ?size@?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QBEIXZ
// INLINE: 0074bba0 ?_Xlen@?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@KAXXZ
// INLINE: 0074bc00 ??0?$_Vector_val@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@IAE@V?$allocator@UMapWish@sr@@@1@@Z
// INLINE: 0074bc10 ??0?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAE@PAUMapWish@sr@@@Z
// INLINE: 0074bc20 ?capacity@?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QBEIXZ
// INLINE: 0074bc40 ?max_size@?$vector@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QBEIXZ
// INLINE: 0074bc50 ??Y?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 0074bc60 ??8?$_Vector_const_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 0074bc80 ??G?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QBEHABV?$_Vector_const_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@1@@Z
// INLINE: 0074bc90 ??$_Iter_random@PAUMapWish@sr@@PAU12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUMapWish@sr@@0@Z
// INLINE: 0074bca0 ??$_Ptr_cat@PAUMapWish@sr@@PAU12@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUMapWish@sr@@0@Z
// INLINE: 0074bcb0 ??$unchecked_copy@PAUMapWish@sr@@PAU12@@stdext@@YAPAUMapWish@sr@@PAU12@00@Z
// INLINE: 0074bce0 ??$_Fill@PAUMapWish@sr@@U12@@std@@YAXPAUMapWish@sr@@0ABU12@@Z
// INLINE: 0074bd10 ??$_Move_cat@PAUMapWish@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAUMapWish@sr@@@Z
// INLINE: 0074bd20 ??$_Copy_backward_opt@PAUMapWish@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUMapWish@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0074bd50 ??$_Construct@UMapWish@sr@@U12@@std@@YAXPAUMapWish@sr@@ABU12@@Z
// INLINE: 0074bd70 ??$_Destroy_range@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@YAXPAUMapWish@sr@@0AAV?$allocator@UMapWish@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 0074bd80 ??M?$_Vector_const_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 0074bd90 ??0?$pair@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@V12@@std@@QAE@ABV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@1@0@Z
// INLINE: 0074bdb0 ??D?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QBEAAUMapWish@sr@@XZ
// INLINE: 0074bdc0 ??E?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 0074bdd0 ??F?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 0074bde0 ??$_Dist_type@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@@std@@YAPAHV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@@Z
// INLINE: 0074bdf0 ??$_Val_type@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@@std@@YAPAUMapWish@sr@@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@@Z
// INLINE: 0074be00 ??$_Iter_cat@V?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@std@@@std@@YA?AUrandom_access_iterator_tag@0@ABV?$_Vector_iterator@UMapWish@sr@@V?$allocator@UMapWish@sr@@@std@@@0@@Z
// INLINE: 0074be10 ??$swap@N@std@@YAXAAN0@Z
// INLINE: 0074be30 ??$swap@H@std@@YAXAAH0@Z
