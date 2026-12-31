// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// NetworkHandlers.cpp - the name is ours.
// What the application does when machines and players join the match or leave it, and its own requests. The functions are at
// 0x0072c030-0x0072e0ff in the exe.
// Not here, because no plain source gives the code of the exe yet: srApplication::OnGameJoined 0x0072c4d0, IsConnectionTooSlow
// 0x0072cba0, CheckClockSpeed 0x0072cde0 and JoinPlayer 0x0072d680 (one operand order away).
#include "GameMemory.h"
#include "NetworkHandlers.h"
#include "AdeptNetwork.h"
#include "Clock.h"
#include "GameClient.h"
#include "GameClock.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "GameUser.h"
#include "MathHelpers.h"
#include "NetLock.h"
#include "NetMemory.h"
#include "NetworkStatistics.h"
#include "PCNetworkManager.h"
#include "PartyConnection.h"
#include "PlayerIdentifier.h"
#include "PlayerProfiles.h"
#include "RandomNumber.h"
#include "SharedWString.h"
#include "SrApplication.h"
#include "SrApplicationParts.h"
#include "SrBiped.h"
#include "SrGameType.h"
#include "SrGameTypeRaceData.h"
#include "SrObjectManager.h"
#include "SrObjectMessages.h"
#include "SrPlayer.h"
#include "SrWorldChanges.h"
#include "SrWorldUpdates.h"
#include "TeamIdentifier.h"
#include "Trunk.h"
#include "UserManager.h"
#include "World.h"
#include <float.h>
#include <string.h>

// The switches for lines about the network. The names are ours.
void SetAllMessageSwitches(int value);                                 // 0x004f5e50
void SetAllSpewTargets(int value);                                     // 0x004f5e70
void SetAllDebugSwitches(unsigned char value);                         // 0x004f6860
void SetSpewTarget(int number, unsigned char value);                   // 0x004f5e40

namespace sr
{
extern DebugSwitch* g_packetLayout;                                    // 0x01942c80
extern DebugSwitch* g_worldStateChange;                                // 0x01942c98
extern DebugSwitch* g_unknown1279208;                                  // 0x01279208
extern DebugSwitch* g_unknown1279204;                                  // 0x01279204

void HandleWorldChangesRequest(int type, void* sender, Netlib::Bitstream* stream, int unknown);   // 0x00938e60
void OnPlayerKilled(int type, void* sender, Netlib::Bitstream* stream, int unknown);              // 0x00758370

extern bool g_isOutOfStep;                                             // 0x01942e60
// How long the clock of this machine has been much too fast or too slow, and a little, in seconds.
float g_wrongSpeedTime;                                                // 0x01943008
float g_oddSpeedTime;                                                  // 0x0194300c
// For the statistics: only one machine. The names are ours.
bool g_hasSelectedClient;                                              // 0x0194301a
unsigned __int64 g_selectedClient = Netlib::Nonce::kUnset;             // 0x011014f8

static __forceinline void RemoveHandler(int type)
{
    Adept::g_messageHandlers[type] = 0;
    Adept::g_messageNames[type] = 0;
    Adept::g_messageTimes[type] = 0;
}

static __forceinline void SetHandler(int type, const char* name, Adept::MessageHandler handler)
{
    Adept::g_messageHandlers[type] = handler;
    Adept::g_messageNames[type] = name;
    Adept::g_messageTimes[type] = 6;
}

// ORIGINAL BUG: the handler for resurrections (54) stays.
// FUNCTION: 0072c060 ?UnregisterNetworkMessages@srApplication@sr@@QAEXXZ
void srApplication::UnregisterNetworkMessages()
{
    RemoveHandler(22);
    RemoveHandler(23);
    RemoveHandler(24);
    RemoveHandler(25);
    RemoveHandler(kMessageGift);
    RemoveHandler(kMessageAdjustBinding);
    RemoveHandler(kMessageNotifyBinding);
    RemoveHandler(kMessageAdjustInventory);
    RemoveHandler(kMessagePurchaseCompleted);
    RemoveHandler(kMessageBipedWeapon);
    RemoveHandler(kMessageThrow);
    RemoveHandler(kMessagePurchaseWeapon);
    RemoveHandler(kMessagePurchaseAmmo);
    RemoveHandler(kMessageAddAmmoClip);
    RemoveHandler(kMessageTakeAmmo);
    RemoveHandler(kMessageBoundEntity);
    RemoveHandler(kMessageEffectOrder);
    RemoveHandler(kMessageObserveChange);
    RemoveHandler(kMessageRequestChanges);
    RemoveHandler(kMessageWorldChanges);
    RemoveHandler(kMessagePlayerKilled);
    RemoveHandler(kMessageRequestFall);
    RemoveHandler(kMessageFall);
    RemoveHandler(kMessageNewWorldVersion);
    RemoveHandler(kMessageUpdateFailure);
    RemoveHandler(kMessageUpdateDebug);
}

// FUNCTION: 0072c1f0 ?Unknown72C1F0@srApplication@sr@@QAEXH@Z
void srApplication::Unknown72C1F0(int unknown) {}

// The line of this machine has to serve one more.
// FUNCTION: 0072c200 ?OnGameUserAdded@srApplication@sr@@QAEXPAVGameUser@PCNetwork@@@Z
void srApplication::OnGameUserAdded(PCNetwork::GameUser* user) { UpdateMaxPlayers(); }

// FUNCTION: 0072c210 ?Unknown72C210@srApplication@sr@@QAEXHH@Z
void srApplication::Unknown72C210(int unknown1, int unknown2) {}

// See NetworkStatistics.h.
// FUNCTION: 0072c220 ?ClearNetworkStatistics@srApplication@sr@@QAEXXZ
void srApplication::ClearNetworkStatistics()
{
    memset(g_numUpdatesWithoutRoom, 0, sizeof(g_numUpdatesWithoutRoom));
    memset(g_numUpdatesInEmptySets, 0, sizeof(g_numUpdatesInEmptySets));
    memset(g_numUpdatesNotDue, 0, sizeof(g_numUpdatesNotDue));
    memset(g_numUpdatesSent, 0, sizeof(g_numUpdatesSent));
    g_numSetsSent = 0;
    g_numEmptySets = 0;
    g_unknown1943024 = 0;
    g_unknown1943028 = 0;
    g_unknown194302C = 0;
    g_numChanges = 0;
    g_numClientsCounted = 0;
    g_numLivingCounted = 0;
    g_numDeadCounted = 0;
    g_bandwidthSum = 0;
    g_characterBandwidthSum = 0;
    g_numPacketsOfQuality[0] = 0;
    g_numPacketsOfQuality[1] = 0;
    g_numPacketsOfQuality[2] = 0;
    g_numPacketsOfQuality[3] = 0;
    g_numStatisticsUpdates = 0;
    g_numPackets = 0;
}

// Only a few of the lines for the programmers are on at first.
// FUNCTION: 0072c460 ?SetDebugSwitches@sr@@YAXXZ
void SetDebugSwitches()
{
    SetAllMessageSwitches(0);
    SetAllSpewTargets(0);
    SetAllDebugSwitches(0);
    g_packetLayout->m_isSilent = true;
    g_unknown1279208->m_isSilent = true;
    g_unknown1279204->m_isSilent = true;
    g_worldStateChange->m_isSilent = true;
    SetSpewTarget(1, 1);
    SetSpewTarget(0, 1);
}

// FUNCTION: 0072c4c0 ?OnGameClientConnected@sr@@YAXPAVGameClient@PCNetwork@@@Z
void OnGameClientConnected(PCNetwork::GameClient* client) {}

// The machine does not take the packets of the game any more.
// FUNCTION: 0072c5e0 ?ClearClientGameData@srApplication@sr@@QAEXPAVGameClient@PCNetwork@@@Z
void srApplication::ClearClientGameData(PCNetwork::GameClient* client)
{
    const Netlib::DyconetConnectionIdentifier& id = client->m_identifier;
    if (g_gameConnection.HasClient(id))
        g_gameConnection.FindClient(id)->SetGameDataPipe(0);
}

// The versions of the world that the machine knew are of no use any more.
// FUNCTION: 0072c610 ?OnGameClientRemoved@srApplication@sr@@QAEXPAVGameClient@PCNetwork@@@Z
void srApplication::OnGameClientRemoved(PCNetwork::GameClient* client)
{
    ObjectManager* objects = GetObjectManager();
    if (objects)
    {
        WorldUpdateHistory* history = objects->GetHistory();
        if (history)
            history->ResetClient(client->m_index);
    }
    delete client->GetHistory();
    client->SetHistory(0);
}

// Is called when a player has joined the game.
// FUNCTION: 0072c670 ?OnGameUserAdded@sr@@YAXPAVGameUser@PCNetwork@@@Z
void OnGameUserAdded(PCNetwork::GameUser* user) { GetApplication()->OnGameUserAdded(user); }

// The player stays without somebody who plays him.
// FUNCTION: 0072c680 ?OnGameUserRemoved@srApplication@sr@@QAEXPAVGameUser@PCNetwork@@@Z
void srApplication::OnGameUserRemoved(PCNetwork::GameUser* user)
{
    ObjectManager* objects = GetObjectManager();
    if (objects->DecidesTeams())
    {
        srPlayer* player = (srPlayer*)objects->FindPlayer(&user->m_identifier);
        if (player)
            player->Abandon();
    }
}

// Tells the mode, on the machine that decides. Nobody calls it.
// FUNCTION: 0072c6b0 ?Unknown72C6B0@sr@@YAXXZ
void Unknown72C6B0()
{
    if (GetObjectManager()->DecidesTeams())
    {
        if (g_gameType)
            g_gameType->Vf27();
    }
}

// Leaves the match.
// FUNCTION: 0072c6e0 ?StopNetwork@srApplication@sr@@QAEXXZ
void srApplication::StopNetwork()
{
    if (g_network->IsStarted())
        g_network->DisconnectFromGame("shutting down network");
    g_wrongSpeedTime = 0.0f;
    g_oddSpeedTime = 0.0f;
}

// Sets the handlers of all network messages of the game.
// FUNCTION: 0072c710 ?RegisterNetworkMessages@srApplication@sr@@QAEXXZ
void srApplication::RegisterNetworkMessages()
{
    SetHandler(kMessageGift, "e_ClientGiftPlayerID", HandleGift);
    SetHandler(kMessageAdjustBinding, "e_ClientAdjustBindingID", HandleAdjustBinding);
    SetHandler(kMessageNotifyBinding, "e_NotifyAdjustBindingID", HandleNotifyBinding);
    SetHandler(kMessageAdjustInventory, "e_ClientAdjustInventoryID", HandleAdjustInventory);
    SetHandler(kMessagePurchaseCompleted, "e_ClientAdjustInventoryCompletedID", HandlePurchaseCompleted);
    SetHandler(kMessageBipedWeapon, "e_AdjustBipedWeaponInventoryWeaponID", HandleBipedWeapon);
    SetHandler(kMessageThrow, "e_BipedThrowProjectileID", HandleThrow);
    SetHandler(kMessagePurchaseWeapon, "e_ClientAdjustInventoryPurchaseWeaponID", HandlePurchaseWeapon);
    SetHandler(kMessagePurchaseAmmo, "e_ClientAdjustInventoryPurchaseAmmoID", HandlePurchaseAmmo);
    SetHandler(kMessageAddAmmoClip, "e_AddAmmoClipID", HandleAddAmmoClip);
    SetHandler(kMessageTakeAmmo, "e_BipedInventorySuckAmmoID", HandleTakeAmmo);
    SetHandler(kMessageBoundEntity, "e_RequestBoundEntityID", HandleBoundEntity);
    SetHandler(kMessageEffectOrder, "e_EffectOrderMessageID", HandleEffectOrder);
    SetHandler(kMessageObserveChange, "e_ClientObserveChangeID", HandleObserveChange);
    SetHandler(kMessageRequestChanges, "e_requestStateOfTheWorldChangeMessageID", HandleWorldChangesRequest);
    SetHandler(kMessageWorldChanges, "e_stateOfTheWorldChangeMessageID", HandleWorldChanges);
    SetHandler(kMessagePlayerKilled, "e_PlayerKilledPlayerMessageID", OnPlayerKilled);
    SetHandler(kMessageRequestFall, "e_RequestFallingDamageMessageID", HandleRequestFall);
    SetHandler(kMessageFall, "e_FallingDamageMessageID", HandleFall);
    SetHandler(kMessageNewWorldVersion, "e_NewWorldUpdateVersionMessageID", HandleNewWorldVersion);
    SetHandler(kMessageUpdateFailure, "e_WorldUpdateFailureMessageID", HandleUpdateFailure);
    SetHandler(kMessageUpdateDebug, "e_WorldUpdateFullDebugMessageID", HandleUpdateDebug);
    SetHandler(kMessageResurrection, "e_RequestResurrectionMessageID", HandleResurrection);
    SetDebugSwitches();
}

// Is called when this machine has joined a game.
// FUNCTION: 0072c960 ?OnGameJoined@sr@@YAXPAVGameConnection@PCNetwork@@@Z
void OnGameJoined(PCNetwork::GameConnection* connection) { GetApplication()->OnGameJoined(connection); }

// Is called when the connection to a machine is lost.
// FUNCTION: 0072c980 ?OnGameClientDisconnected@sr@@YAXPAVGameClient@PCNetwork@@@Z
void OnGameClientDisconnected(PCNetwork::GameClient* client) { GetApplication()->ClearClientGameData(client); }

// The machine knows no version of the world yet.
// FUNCTION: 0072c9b0 ?OnGameClientAdded@srApplication@sr@@QAEXPAVGameClient@PCNetwork@@@Z
void srApplication::OnGameClientAdded(PCNetwork::GameClient* client)
{
    delete client->GetHistory();
    client->SetHistory(new (g_shadowrunHeap) WorldUpdateHistory(client->m_index));
    ObjectManager* objects = GetObjectManager();
    if (objects)
    {
        WorldUpdateHistory* history = objects->GetHistory();
        if (history)
            history->ResetClient(client->m_index);
    }
    m_haveUsersChanged = true;
}

// Is called when a machine has left the game.
// FUNCTION: 0072ca60 ?OnGameClientRemoved@sr@@YAXPAVGameClient@PCNetwork@@@Z
void OnGameClientRemoved(PCNetwork::GameClient* client) { GetApplication()->OnGameClientRemoved(client); }

// Is called when a player has left the game; writes him into the log.
// FUNCTION: 0072ca80 ?OnGameUserRemoved@sr@@YAXPAVGameUser@PCNetwork@@@Z
void OnGameUserRemoved(PCNetwork::GameUser* user)
{
    int race = !user->m_race.IsUnset() ? user->m_race.m_value : 0;
    int team;
    if (user->m_team.IsUnset())
        team = 3;
    else
        team = user->m_team.m_value;
    GAME_LOG(1, "srm:playerdropped", ("%S,%d,%d", user->m_name.m_text, race, team))
    GetApplication()->OnGameUserRemoved(user);
}

// Asks for another team for a player.
// FUNCTION: 0072cd80 ?RequestTeam@srApplication@sr@@QAEXABVUserIdentifier@Netlib@@H@Z
void srApplication::RequestTeam(const Netlib::UserIdentifier& user, int team)
{
    if (g_gameConnection.IsJoined() && g_gameConnection.DyconetConnection::HasUser(user))
    {
        PCNetwork::GameUser* gameUser = g_gameConnection.FindUser(user);
        gameUser->RequestTeam(PCNetwork::TeamIdentifier(team));
    }
}

static __forceinline void Take(Netlib::ConduitBitUsage& target, Netlib::ConduitBitUsage& source)
{
    target = source;
    source.Clear();
}

// How many bits this machine has exchanged with the others in the last second.
// Nobody uses the sums.
// FUNCTION: 0072d130 ?UpdateNetworkStatistics@srApplication@sr@@QAEXN@Z
void srApplication::UpdateNetworkStatistics(double time)
{
    Netlib::ConduitBitUsage sum;
    bool isDue = false;
    if (time - m_statisticsTime > 1.0)
    {
        m_statisticsTime = time;
        isDue = true;
    }
    Netlib::NetworkLockHolder lock;
    Netlib::Trunk* trunk = g_gameConnection.m_trunk;
    SharedWString name(L"unknown");
    if (g_gameConnection.IsJoined())
    {
        ++g_numStatisticsUpdates;
        trunk->SetCountsUsage(true);
        if (GetObjectManager()->DecidesTeams())
        {
            Netlib::DyconetHiveState::ClientMap& clients = g_gameConnection.GetClients();
            for (Netlib::DyconetHiveState::ClientMap::Iterator i = clients.Begin(); i != clients.End();)
            {
                PCNetwork::GameClient* client = dynamic_cast<PCNetwork::GameClient*>(i.GetValue());
                i.MoveNext();
                if (!client->IsLocal())
                {
                    SharedWString unused;
                    Netlib::Conduit* conduit = g_gameConnection.m_trunk->FindConduit(client->m_address);
                    if (conduit && (!g_hasSelectedClient || client->m_identifier.m_value == g_selectedClient))
                    {
                        name = FromUtf8(client->m_name.GetText());
                        Netlib::ConduitBitUsage& usage = client->GetBitUsage();
                        if (isDue)
                            Take(usage, *conduit->GetBitUsage());
                        sum += usage;
                    }
                }
            }
        }
        else
        {
            Netlib::ConduitBitUsage host, others;
            Netlib::DyconetHiveState::ClientMap& clients = g_gameConnection.GetClients();
            for (Netlib::DyconetHiveState::ClientMap::Iterator i = clients.Begin(); i != clients.End();)
            {
                PCNetwork::GameClient* client = dynamic_cast<PCNetwork::GameClient*>(i.GetValue());
                i.MoveNext();
                if (!client->IsLocal())
                {
                    SharedWString unused;
                    Netlib::Conduit* conduit = g_gameConnection.m_trunk->FindConduit(client->m_address);
                    if (conduit)
                    {
                        Netlib::ConduitBitUsage& usage = client->GetBitUsage();
                        if (isDue)
                            Take(usage, *conduit->GetBitUsage());
                        bool isAuthority = client->m_isAuthority;
                        if (isAuthority)
                            host += usage;
                        else
                            others += usage;
                    }
                }
            }
        }
        if (isDue)
            ClearNetworkStatistics();
    }
}
}

namespace PCNetwork
{
// Makes the order that changes the race of a player.
// FUNCTION: 0072d530 ?CreateRace@GameUserTransaction@PCNetwork@@SAPAV12@ABVUserIdentifier@Netlib@@ABVRaceIdentifier@2@@Z
GameUserTransaction* GameUserTransaction::CreateRace(const Netlib::UserIdentifier& user, const RaceIdentifier& race)
{
    GameUserTransaction* transaction = new GameUserTransaction;
    transaction->m_kind = kRace;
    transaction->m_user = user;
    transaction->m_race = race;
    return transaction;
}

// Tells the others that a player is in the match.
// FUNCTION: 0072d5c0 ?CreateLoaded@GameUserTransaction@PCNetwork@@SAPAV12@ABVUserIdentifier@Netlib@@_N@Z
GameUserTransaction* GameUserTransaction::CreateLoaded(const Netlib::UserIdentifier& user, bool isLoaded)
{
    GameUserTransaction* transaction = new GameUserTransaction;
    transaction->m_kind = kLoaded;
    transaction->m_user = user;
    transaction->m_isLoaded = isLoaded;
    return transaction;
}
}

namespace sr
{
// Is called when a machine has joined the game.
// FUNCTION: 0072d630 ?OnGameClientAdded@sr@@YAXPAVGameClient@PCNetwork@@@Z
void OnGameClientAdded(PCNetwork::GameClient* client) { GetApplication()->OnGameClientAdded(client); }

// Asks for another race for a player.
// FUNCTION: 0072d650 ?RequestRace@srApplication@sr@@QAEXABVUserIdentifier@Netlib@@ABVRaceIdentifier@PCNetwork@@@Z
void srApplication::RequestRace(const Netlib::UserIdentifier& user, const PCNetwork::RaceIdentifier& race)
{
    if (g_gameConnection.IsJoined())
        g_gameConnection.SubmitTransaction(PCNetwork::GameUserTransaction::CreateRace(user, race));
}

// Lets a player into the match and marks him as loaded; a machine of our own counts as ready then.
// FUNCTION: 0072dec0 ?AdmitPlayer@srApplication@sr@@QAEXVUserIdentifier@Netlib@@@Z
void srApplication::AdmitPlayer(Netlib::UserIdentifier user)
{
    JoinPlayer(&user);
    Netlib::NetworkLockHolder lock;
    PCNetwork::GameClient* client = g_gameConnection.FindClient(g_gameConnection.FindUser(user)->m_client);
    if (client->IsLocal() && !client->IsPrimed())
        client->SetPrimed(true);
    g_gameConnection.SubmitTransaction(PCNetwork::GameUserTransaction::CreateLoaded(user, true));
}

// Lets a player into the match later. The name is ours.
struct AdmitPlayerTask
{
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    srApplication*         m_application;                              // +0x00
    Netlib::UserIdentifier m_user;                                     // +0x08
};

// The function of the task. Nobody calls it.
// FUNCTION: 0072df80 ?RunAdmitPlayerTask@sr@@YAXPAUAdmitPlayerTask@1@@Z
void RunAdmitPlayerTask(AdmitPlayerTask* task)
{
    task->m_application->AdmitPlayer(task->m_user);
    delete task;
}

// Only the host lets players in, one with each call: the next one whose machine has loaded the map.
// FUNCTION: 0072dfe0 ?AdmitWaitingPlayer@srApplication@sr@@QAEXXZ
void srApplication::AdmitWaitingPlayer()
{
    Netlib::NetworkLockHolder lock;
    if (g_gameConnection.IsJoined() && g_gameConnection.m_localGameClient && g_gameConnection.m_localGameClient->m_isAuthority &&
        g_gameConnection.m_localGameClient->IsMapLoaded())
    {
        Netlib::DyconetHiveState::UserMap& users = g_gameConnection.GetUsers();
        for (Netlib::DyconetHiveState::UserMap::Iterator i = users.Begin(); i != users.End();)
        {
            PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(i.GetValue());
            i.MoveNext();
            if (!user->m_isLoaded && !user->IsJoining() && !user->m_race.IsUnset() && g_gameConnection.FindClient(user->m_client)->IsMapLoaded())
            {
                user->SetJoining(true);
                Netlib::UnlockNetwork();
                AdmitPlayer(user->m_identifier);
                Netlib::LockNetwork();
                break;
            }
        }
    }
}
}
