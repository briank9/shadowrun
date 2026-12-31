// Lets the players talk to each other. The functions are at 0x004d34f0-0x004d4e90 and 0x004d5f90-0x004d96c0 in the exe, with the templates
// that they need among them. The texts of the log name the class VoiceManager.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 00637510 (they call functions whose bodies cl knows here)
#include "AdeptVoiceManager.h"

#include "AdeptEntityManager.h"
#include "AdeptGameTypeRounds.h"
#include "AdeptPlayer.h"
#include "Clock.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "GameUser.h"
#include "LiveApi.h"
#include "LocalUser.h"
#include "NetLock.h"
#include "NetTransaction.h"
#include "NotificationManager.h"
#include "PartyConnection.h"
#include "PartyUser.h"
#include "DataPipes.h"

// The voice engine of Games for Windows - LIVE, as far as the game uses it. Names of functions that stand in the log are from there.
struct VoiceEngine
{
    virtual long __stdcall Unknown00() = 0;
    virtual long __stdcall Release() = 0;
    virtual long __stdcall Unknown08() = 0;
    virtual long __stdcall StartLocalProcessingModes(unsigned long user, const int* modes, unsigned long numModes) = 0;
    virtual long __stdcall Unknown10() = 0;
    virtual long __stdcall StartRemoteProcessingModes(unsigned __int64 talker, const int* modes, unsigned long numModes) = 0;
    virtual long __stdcall Unknown18() = 0;
    virtual long __stdcall Unknown1C() = 0;
    virtual long __stdcall RegisterLocalTalker(unsigned long user) = 0;
    virtual long __stdcall UnregisterLocalTalker(unsigned long user) = 0;
    virtual long __stdcall RegisterRemoteTalker(unsigned __int64 talker, void* unused1, void* unused2, void* unused3) = 0;
    virtual long __stdcall UnregisterRemoteTalker(unsigned __int64 talker) = 0;
    virtual long __stdcall GetRemoteTalkers(unsigned long* numTalkers, unsigned __int64* talkers) = 0;
    virtual long __stdcall Unknown34() = 0;
    virtual long __stdcall Unknown38() = 0;
    virtual long __stdcall Unknown3C() = 0;
    virtual unsigned long __stdcall GetDataReadyFlags() = 0;           // one bit for each player of this machine
    virtual long __stdcall GetLocalChatData(unsigned long user, char* data, unsigned long* size, double* time) = 0;
    virtual long __stdcall SetPlaybackPriority(unsigned __int64 talker, unsigned long user, int priority) = 0;
    virtual long __stdcall SubmitIncomingChatData(unsigned __int64 talker, const void* data, unsigned long* size) = 0;
};
struct VoiceEngineSettings
{
    unsigned long m_maxRemoteTalkers;
    unsigned long m_maxLocalTalkers;
    const int*    m_localModes;
    unsigned long m_numLocalModes;
    const int*    m_remoteModes;
    unsigned long m_numRemoteModes;
    int           m_unknown18;
    int           m_unknown1C;
    void*         m_unknown20;
    void*         m_window;
};
extern "C" long __stdcall XHVCreateEngine(const VoiceEngineSettings* settings, void** unused, VoiceEngine** engine); // 5008

enum { kVoiceModeLoopback = 1, kVoiceModeChat = 2 };                   // the first is a guess
enum { kPriorityNever = -1, kPriorityHighest = 0 };

Adept::VoiceManager* g_voiceManager;                                   // 0x01278d08

// Of a player in his session, for the log.
// FUNCTION: 004d4070 ?BuildText@UserIndex@Netlib@@UAEXXZ
void Netlib::UserIndex::BuildText()
{
    if (IsUnset())
        SetText(this, "UID#null");
    else
        SetText(this, "UID#%u", m_value);
}

// Of LIVE: whether a user does not want to hear another one. It stands here and not in LiveApi.h, because one more line there changes the
// code of NotificationManager.cpp.
extern "C" unsigned long __stdcall XUserMuteListQuery(unsigned long user, unsigned __int64 other, int* isMuted); // 5314

enum { kNotifyMuteListChanged = 0x11 };                                // a notice of LIVE, see NotificationManager.h

namespace Adept
{
NodeClassData* VoiceManager::s_class;                                  // 0x01278d04
static const unsigned short s_versions[] = { 0 };                      // 0x00f1eda0

static const double kMinLogTime = 5.0;                                 // in seconds

// Takes back the registration of Adept::VoiceManager.
// FUNCTION: 004d34f0 ?UnregisterClass@VoiceManager@Adept@@SAXXZ
void VoiceManager::UnregisterClass()
{
    if (s_class)
        delete s_class;
    s_class = 0;
}

// FUNCTION: 004d3520 ?Load@VoiceManager@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void VoiceManager::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 004d3550 ?Save@VoiceManager@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void VoiceManager::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
}

// Whether the match has ended.
// FUNCTION: 004d4750 ?IsGameOver@VoiceManager@Adept@@IAE_NXZ
bool VoiceManager::IsGameOver()
{
    GameTypeRounds* rules = static_cast<GameTypeRounds*>(g_gameType);
    if (rules && rules->GetState() == kGameEnd)
        return true;
    return false;
}

static inline bool IsMuted(const Netlib::User* user, const Netlib::User* other)
{
    unsigned long mutes = user->m_mutes;
    unsigned index = other->m_index.m_value;
    return (mutes & (1 << index)) != 0;
}

// FUNCTION: 004d3560 ?IsEitherMuted@VoiceManager@Adept@@QAE_NPBVPlayer@2@0@Z
bool VoiceManager::IsEitherMuted(const Player* player, const Player* other)
{
    Netlib::NetworkLockHolder lock;
    bool isMuted = false;
    Netlib::DyconetConnection* game = &g_gameConnection;
    if (g_gameConnection.m_state == Netlib::DyconetConnection::kJoined && game->HasUser(player->GetUser()) && game->HasUser(other->GetUser()))
    {
        const Netlib::User* user1 = game->FindUser(player->GetUser());
        const Netlib::User* user2 = game->FindUser(other->GetUser());
        if (IsMuted(user1, user2) || IsMuted(user2, user1))
            isMuted = true;
        return isMuted;
    }
    return false;
}

// Takes a local player out of voice chat.
// FUNCTION: 004d40a0 ?UnregisterLocalTalker@VoiceManager@Adept@@QAEXPAVLocalUser@Netlib@@@Z
void VoiceManager::UnregisterLocalTalker(Netlib::LocalUser* user)
{
    if (!m_engine)
    {
        GAME_LOG(1, "voice", ("VoiceManager::UnregisterLocalTalker -- XHV engine not created"));
        return;
    }
    const Netlib::LocalUserIndex& place = user->GetIndex();
    int index = place.m_value;
    if (m_channels[index].m_isActive)
    {
        long result = m_engine->UnregisterLocalTalker(index);
        if (result >= 0)
            GAME_LOG(1, "voice", ("Unregistered local talker %d", index))
        else
            GAME_LOG(3, "voice", ("UnregisterLocalTalker(%d) failed, hr=0x%x", index, result))
        m_channels[index].m_isActive = false;
        m_channels[index].m_size = 0;
    }
    else
        GAME_LOG(3, "voice", ("Local user %d was not registered", index));
}

// Without teams nobody of this machine who has a player hears the others. The game replaces this function.
// FUNCTION: 004d4370 ?GetListenerMask@VoiceManager@Adept@@UAEXPAVPlayer@2@PAI@Z
void VoiceManager::GetListenerMask(Player* player, unsigned* mask)
{
    EntityManager* entities = g_entityManager;
    for (int i = 0; i < m_numChannels; ++i)
    {
        if (m_channels[i].m_isActive)
        {
            Netlib::LocalUser* user = Netlib::LocalUser::s_users[i];
            if (!entities->FindPlayer(&user->GetUser()))
                *mask |= 1u << i;
        }
    }
}

// FUNCTION: 004d43e0 ?GetActiveLocalChannels@VoiceManager@Adept@@UAEXPAI_N@Z
void VoiceManager::GetActiveLocalChannels(unsigned* mask, bool skip)
{
    EntityManager* entities = g_entityManager;
    if (!skip)
    {
        for (int i = 0; i < m_numChannels; ++i)
        {
            if (m_channels[i].m_isActive)
            {
                Netlib::LocalUser* user = Netlib::LocalUser::s_users[i];
                if (entities->FindPlayer(&user->GetUser()))
                    *mask |= 1u << i;
            }
        }
    }
}

// Tells the voice engine which players of this machine hear somebody. The mask has one bit for each who does not. Returns whether at
// least one hears him.
// FUNCTION: 004d4450 ?SetAudibility@VoiceManager@Adept@@IAE_NPAVDyconetConnection@Netlib@@PBVUser@4@I@Z
bool VoiceManager::SetAudibility(Netlib::DyconetConnection* connection, const Netlib::User* user, unsigned mask)
{
    if (!m_engine)
    {
        GAME_LOG(1, "voice", ("VoiceManager::SetAudibility -- XHV engine not created"));
        return false;
    }
    unsigned __int64 talker = user->m_identifier.m_value;
    unsigned long mutes = user->m_mutes;
    bool isHeard = false;
    for (int i = 0; i < m_numChannels; ++i)
    {
        bool isMuted;
        if (m_channels[i].m_isActive)
        {
            Netlib::LocalUser* localUser = Netlib::LocalUser::s_users[i];
            if (connection->HasUser(localUser->GetUser()))
            {
                const Netlib::User* listener = connection->FindUser(localUser->GetUser());
                if ((mask & 1) != 0 || listener->IsIn(mutes))
                    isMuted = true;
                else
                    isMuted = false;
            }
            else
                isMuted = (mask & 1) == 1;
        }
        else
            isMuted = true;
        int priority = isMuted ? kPriorityNever : kPriorityHighest;
        if (!isMuted)
            isHeard = true;
        long result = m_engine->SetPlaybackPriority(talker, i, priority);
        if (result >= 0)
            GAME_LOG(0, "voice", ("Set playback priority, xuid=%I64x, local user=%d, priority=%d", talker, i, priority))
        else
            GAME_LOG(3, "voice", ("SetPlaybackPriority(0x%I64x, %d, 0x%x) failed, hr=0x%x", talker, i, priority, result))
        mask >>= 1;
    }
    return isHeard;
}

// Tells the other machines which players of this machine do not want to hear a player, where that has changed.
// FUNCTION: 004d4e90 ?SendMutes@VoiceManager@Adept@@IAEXPAVDyconetConnection@Netlib@@PBVUser@4@I@Z
void VoiceManager::SendMutes(Netlib::DyconetConnection* connection, const Netlib::User* user, unsigned mask)
{
    unsigned bit = 1 << user->m_index.m_value;
    for (int i = 0; i < m_numChannels; ++i)
    {
        if (m_channels[i].m_isActive)
        {
            const Netlib::UserIdentifier& identifier = Netlib::LocalUser::s_users[i]->GetUser();
            if (connection->HasUser(identifier))
            {
                const Netlib::User* localUser = connection->FindUser(identifier);
                unsigned oldMutes = localUser->m_mutes;
                unsigned mutes;
                if (mask & (1 << i))
                    mutes = oldMutes | bit;
                else
                    mutes = oldMutes & ~bit;
                if (mutes != localUser->m_mutes)
                    connection->SubmitTransaction(Netlib::UserTransaction::CreateMutes(identifier, mutes));
            }
        }
    }
}

// Left out: ReceiveVoice (0x004d5f90, 25 %): the exe calls IsOn (0x0043e760) for the first line of the log where cl puts it in place; all else follows from that.

// Sends the mute settings of the players here for each player on another machine.
// FUNCTION: 004d6780 ?SendAllMutes@VoiceManager@Adept@@IAEXPAVDyconetConnection@Netlib@@@Z
void VoiceManager::SendAllMutes(Netlib::DyconetConnection* connection)
{
    Netlib::DyconetHiveState::UserMap* users = &connection->GetUsers();
    if (!users)
        return;
    Netlib::DyconetHiveState::UserMap::Iterator place = users->Begin();
    Netlib::DyconetHiveState::UserMap::Iterator end = users->End();
    while (place != end)
    {
        Netlib::User* user = place.GetValue();
        place.MoveNext();
        if (user && connection->HasClient(user->m_client))
        {
            Netlib::DyconetClient* client = connection->FindClient(user->m_client);
            if (client && !client->IsLocal())
            {
                unsigned __int64 talker = user->m_identifier.m_value;
                Talkers::iterator found;
                found = m_talkers.find(talker);
                if (found != m_talkers.end())
                    SendMutes(connection, user, (unsigned char)found->second);
            }
        }
    }
}

// Hands a voice of this machine to the connections. It leaves with the next packets.
// FUNCTION: 004d6850 ?AddVoiceData@VoiceManager@Adept@@IAEXABV?$map@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@@std@@PBVUser@Netlib@@PBXI@Z
void VoiceManager::AddVoiceData(const Destinations& destinations, const Netlib::User* user, const void* data, unsigned size)
{
    Netlib::UserIndex index;
    index = user->m_index;
    Destinations::const_iterator end = destinations.end();
    for (Destinations::const_iterator place = destinations.begin(); place != end; ++place)
    {
        Netlib::DyconetClient* client = place->first;
        Netlib::VoiceDataPipe* pipe = client->m_voiceData;
        pipe->Add(place->second, index, data, size);
        GAME_LOG(0, "voice", ("AddVoiceData(0x%x, %u, ..., %u)", place->second, index.m_value, size));
    }
}

// FUNCTION: 004d7210 ??0VoiceManager@Adept@@QAE@PAVClassData@@@Z
VoiceManager::VoiceManager(ClassData* classData) : Node(classData)
{
    g_voiceManager = this;
    m_numChannels = kNumLocalPlayers;
    m_prefersParty = false;
    m_sendTime = 0.0;
    m_engine = 0;
    memset(m_logTimes, 0, sizeof(m_logTimes));
}

// FUNCTION: 004d72e0 ?Create@VoiceManager@Adept@@SAPAXW4HandlePool@@@Z
void* VoiceManager::Create(HandlePool pool)
{
    return new (pool) VoiceManager(s_class);
}

// Somebody who is in the match and in the party is registered twice.
// FUNCTION: 004d7310 ?AddPlayer@VoiceManager@Adept@@QAEXPAVDyconetConnection@Netlib@@PAVUser@4@@Z
void VoiceManager::AddPlayer(Netlib::DyconetConnection* connection, Netlib::User* user)
{
    if (!m_engine)
    {
        GAME_LOG_TO(1, "voice", (source, "VoiceManager::RegisterRemoteTalker -- XHV engine not created"));
        return;
    }
    unsigned __int64 talker = user->m_identifier.m_value;
    unsigned value;
    Talkers::iterator place;
    place = m_talkers.find(talker);
    if (place == m_talkers.end())
    {
        long result = m_engine->RegisterRemoteTalker(talker, 0, 0, 0);
        if (result >= 0)
            GAME_LOG_TO(1, "voice", (source, "Registered remote talker, xuid=%I64x, gamerTag=%s", talker, user->m_identifier.GetText()))
        else
            GAME_LOG_TO(3, "voice", (source, "RegisterRemoteTalker(0x%I64x) {gamerTag=%s} failed, hr=0x%x", talker, user->m_identifier.GetText(), result))
        int mode = kVoiceModeChat;
        VoiceEngine* engine = m_engine;
        result = engine->StartRemoteProcessingModes(talker, &mode, 1);
        if (result >= 0)
            GAME_LOG_TO(1, "voice", (source, "Started remote processing mode, xuid=%I64x, mode=%d", talker, mode))
        else
            GAME_LOG_TO(3, "voice", (source, "StartRemoteProcessingModes(0x%I64x, 0x%x) {gamerTag=%s} failed, hr=0x%x", talker, mode,
                user->m_identifier.GetText(), result))
        unsigned mask = 0;
        for (int i = 0; i < m_numChannels; ++i)
        {
            int isMuted;
            unsigned long error = XUserMuteListQuery(i, talker, &isMuted);
            if (error == 0)
                GAME_LOG_TO(1, "voice", (source, "XUserMuteListQuery(%d, 0x%I64x) {gamerTag=%s} -> %s", i, talker, user->m_identifier.GetText(),
                    isMuted ? "true" : "false"))
            else
            {
                GAME_LOG_TO(3, "voice", (source, "XUserMuteListQuery(%d, 0x%I64x) {gamerTag=%s} failed, dwResult=0x%x", i, talker,
                    user->m_identifier.GetText(), error));
                isMuted = 0;
            }
            if (isMuted)
                mask |= 1u << i;
        }
        value = mask | 0x100;
    }
    else
    {
        unsigned oldValue = place->second;
        value = (oldValue & 0xffff00ff) | ((oldValue & 0xff00) + 0x100);
    }
    if (connection->m_state == Netlib::DyconetConnection::kJoined)
        SendMutes(connection, user, value & 0xff);
    m_talkers[talker] = value;
}

// Takes a player on another machine out of voice chat, or counts one use less when he is there more than once.
// ORIGINAL BUG: a player who is not in the map is not noticed, the code goes on with the end of the map.
// FUNCTION: 004d79e0 ?RemovePlayer@VoiceManager@Adept@@QAEXPAVUser@Netlib@@@Z
void VoiceManager::RemovePlayer(Netlib::User* user)
{
    if (!m_engine)
    {
        GAME_LOG(1, "voice", ("VoiceManager::UnregisterRemoteTalker -- XHV engine not created"));
        return;
    }
    unsigned __int64 talker = user->m_identifier.m_value;
    Talkers::iterator place;
    place = m_talkers.find(talker);
    unsigned value = place->second;
    int count = ((value >> 8) & 0xff) - 1;
    if (count == 0)
    {
        m_talkers.erase(place);
        VoiceEngine* engine = m_engine;
        long result = engine->UnregisterRemoteTalker(talker);
        if (result >= 0)
            GAME_LOG(1, "voice", ("Unregistered remote talker xuid=%I64x, gamerTag=%s", talker, user->m_identifier.GetText()))
        else
            GAME_LOG(3, "voice", ("UnregisterRemoteTalker(0x%I64x) {gamerTag=%s} failed, hr=0x%x", talker, user->m_identifier.GetText(), result))
    }
    else
        m_talkers[talker] = (value & 0xffff00ff) | (count << 8);
}

// Asks LIVE for all players of other machines whom the players of this machine do not want to hear, and tells the match and the party.
// FUNCTION: 004d7ce0 ?UpdateMuteList@VoiceManager@Adept@@IAEXXZ
void VoiceManager::UpdateMuteList()
{
    if (!m_engine)
    {
        GAME_LOG_TO(1, "voice", (source, "VoiceManager::ProcessMuteList -- XHV engine not created"));
        return;
    }
    Netlib::NetworkLockHolder lock;
    unsigned __int64 talkers[kMaxRemoteTalkers];
    unsigned long numTalkers = kMaxRemoteTalkers;
    long result = m_engine->GetRemoteTalkers(&numTalkers, talkers);
    if (result >= 0)
        GAME_LOG_TO(1, "voice", (source, "GetRemoteTalkers succeeded -> %u remote talkers", numTalkers))
    else
        GAME_LOG_TO(3, "voice", (source, "GetRemoteTalkers failed, hr=0x%x", result))
    for (unsigned i = 0; i < numTalkers; ++i)
    {
        unsigned __int64 talker = talkers[i];
        Talkers::iterator place = m_talkers.find(talker);
        unsigned value = place->second;
        unsigned mask = 0;
        for (int j = 0; j < m_numChannels; ++j)
        {
            if (m_channels[j].IsActive())
            {
                int isMuted;
                unsigned long error = XUserMuteListQuery(j, talker, &isMuted);
                if (error == 0)
                    GAME_LOG_TO(1, "voice", (source, "XUserMuteListQuery(%d, 0x%I64x) -> %s", j, talker, isMuted ? "true" : "false"))
                else
                {
                    GAME_LOG_TO(3, "voice", (source, "XUserMuteListQuery(%d, 0x%I64x) failed, dwResult=0x%x", j, talker, error));
                    isMuted = 0;
                }
                if (isMuted)
                    mask |= 1 << j;
            }
        }
        Netlib::UserIdentifier identifier;
        identifier.SetNumber(talker);
        Netlib::DyconetConnection* party = &g_partyConnection;
        if (g_partyConnection.m_state == Netlib::DyconetConnection::kJoined && party->HasUser(identifier))
        {
            Netlib::User* user = party->FindUser(identifier);
            SendMutes(&g_partyConnection, user, mask);
        }
        Netlib::DyconetConnection* game = &g_gameConnection;
        if (g_gameConnection.m_state == Netlib::DyconetConnection::kJoined && game->HasUser(identifier))
        {
            Netlib::User* user = game->FindUser(identifier);
            SendMutes(&g_gameConnection, user, mask);
        }
        value = (value & 0xffffff00) | mask;
        m_talkers[talker] = value;
    }
}

// When two machines cannot reach each other another one passes the voice on.
// FUNCTION: 004d82f0 ?SendVoiceToClient@VoiceManager@Adept@@QAEXPAVDyconetConnection@Netlib@@PAVDyconetClient@4@1PAV?$map@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@@std@@@Z
void VoiceManager::SendVoiceToClient(Netlib::DyconetConnection* connection, Netlib::DyconetClient* speaker, Netlib::DyconetClient* destination,
    Destinations* destinations)
{
    Netlib::DyconetClient* repeater = connection->GetVoiceRepeater(speaker, destination);
    unsigned sourceIndex = speaker->m_index.m_value;
    unsigned destinationIndex = destination->m_index.m_value;
    unsigned pair = sourceIndex * kNumClients + destinationIndex;
    if (pair > kNumClients * kNumClients - 1)
        pair = kNumClients * kNumClients - 1;
    double now = g_gameClock->GetExactTime();
    if (!repeater)
    {
        if (now - m_logTimes[pair] > kMinLogTime)
        {
            if (speaker->IsAuthority())
                GAME_LOG_TO(1, "voice", (source, "Voice> No repeater found for Client #%u [connectivity 0x%0x, server, %s] to Client #%u [%s]", sourceIndex,
                    speaker->GetConnectivity(), speaker->m_identifier.GetText(), destination->m_index.GetValue(), destination->m_identifier.GetText()))
            else
                GAME_LOG_TO(1, "voice", (source, "Voice> No repeater found for Client #%u [connectivity 0x%0x, %s] to Client #%u [%s]", sourceIndex,
                    speaker->GetConnectivity(), speaker->m_identifier.GetText(), destination->m_index.GetValue(), destination->m_identifier.GetText()))
            m_logTimes[pair] = now;
        }
        return;
    }
    if (repeater != destination)
    {
        if (now - m_logTimes[pair] > kMinLogTime)
        {
            if (speaker->IsAuthority())
                GAME_LOG_TO(0, "voice", (source, "Voice> Using Client #%u [%s, connectivity 0x%0x] as repeater for Client #%u [server, %s, connectivity 0x%0x] to Client #%u [%s]",
                    repeater->m_index.GetValue(), repeater->m_identifier.GetText(), repeater->GetConnectivity(), speaker->m_index.GetValue(),
                    speaker->m_identifier.GetText(), speaker->GetConnectivity(), destination->m_index.GetValue(), destination->m_identifier.GetText()))
            else
                GAME_LOG_TO(0, "voice", (source, "Voice> Using Client #%u [%s, connectivity 0x%0x] as repeater for Client #%u [%s, connectivity 0x%0x] to Client #%u [%s]",
                    repeater->m_index.GetValue(), repeater->m_identifier.GetText(), repeater->GetConnectivity(), speaker->m_index.GetValue(),
                    speaker->m_identifier.GetText(), speaker->GetConnectivity(), destination->m_index.GetValue(), destination->m_identifier.GetText()))
            m_logTimes[pair] = now;
        }
    }
    Destinations::iterator place;
    place = destinations->find(repeater);
    if (place == destinations->end())
        (*destinations)[repeater] = 1 << destinationIndex;
    else if (!(place->second & (1 << destinationIndex)))
        (*destinations)[repeater] = place->second | (1 << destinationIndex);
}

// FUNCTION: 004d87c0 ?SendVoiceToAll@VoiceManager@Adept@@IAEXPAVDyconetConnection@Netlib@@PAVDyconetClient@4@PAV?$map@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@@std@@@Z
void VoiceManager::SendVoiceToAll(Netlib::DyconetConnection* connection, Netlib::DyconetClient* source, Destinations* destinations)
{
    Netlib::DyconetHiveState::ClientMap& clients = connection->GetClients();
    Netlib::DyconetHiveState::ClientMap::Iterator place = clients.Begin();
    Netlib::DyconetHiveState::ClientMap::Iterator end = clients.End();
    while (place != end)
    {
        Netlib::DyconetClient* client = place.GetValue();
        place.MoveNext();
        if (client != source)
            SendVoiceToClient(connection, source, client, destinations);
    }
}

// FUNCTION: 004d8850 ?RegisterClass@VoiceManager@Adept@@SAXXZ
void VoiceManager::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::VoiceManager", Node::s_class, 8, 191, 0, s_versions, Create);
}

// Told by the system that a mute list has changed.
// FUNCTION: 004d8950 ?OnMuteListChanged@VoiceManager@Adept@@KAXPAXHHH@Z
void VoiceManager::OnMuteListChanged(void* context, int id, int number, int value)
{
    static_cast<VoiceManager*>(context)->UpdateMuteList();
}

// ORIGINAL BUG: a player who is registered already is registered again.
// FUNCTION: 004d8960 ?RegisterLocalTalker@VoiceManager@Adept@@QAEXPAVLocalUser@Netlib@@@Z
void VoiceManager::RegisterLocalTalker(Netlib::LocalUser* user)
{
    if (!m_engine)
    {
        GAME_LOG(1, "voice", ("VoiceManager::RegisterLocalTalker -- XHV engine not created"));
        return;
    }
    int index = user->GetIndex().m_value;
    Channel& channel = m_channels[index];
    if (channel.m_isActive)
        GAME_LOG(3, "voice", ("LocalUser %d is already registered", index));
    long result = m_engine->RegisterLocalTalker(index);
    if (result >= 0)
    {
        GAME_LOG(1, "voice", ("Registered local talker %d", index));
        int mode = kVoiceModeChat;
        result = m_engine->StartLocalProcessingModes(index, &mode, 1);
        if (result >= 0)
            GAME_LOG(1, "voice", ("Local processing modes %x started", mode))
        else
            GAME_LOG(3, "voice", ("StartLocalProcessingModes(0x%x) failed, hr=0x%x", mode, result))
        channel.m_isActive = true;
        UpdateMuteList();
    }
    else
        GAME_LOG(3, "voice", ("Failed to register local talker %d; hr=0x%x", index, result));
}

// Left out: SendVoice (0x004d8d80, 62 %): the exe calls the constructor (0x004d8820) and the destructor (0x004d7ca0) of the map of machines, cl puts them in place.

// Without teams a voice goes to all machines. The game replaces this function.
// FUNCTION: 004d9360 ?RouteVoice@VoiceManager@Adept@@UAE_NPAVPlayer@2@PAVDyconetConnection@Netlib@@PAVUser@5@PAV?$map@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@@std@@@Z
bool VoiceManager::RouteVoice(Player* player, Netlib::DyconetConnection* connection, Netlib::User* user, Destinations* destinations)
{
    Netlib::DyconetClient* source = connection->FindClient(user->m_client);
    SendVoiceToAll(connection, source, destinations);
    return true;
}

// The voice engine needs the window of the game.
// FUNCTION: 004d9390 ?CreateEngine@VoiceManager@Adept@@QAE_NPAX@Z
bool VoiceManager::CreateEngine(void* window)
{
    int remoteModes[1];
    int localModes[2];
    VoiceEngineSettings settings = { 0 };
    settings.m_maxRemoteTalkers = kMaxRemoteTalkers;
    settings.m_maxLocalTalkers = m_numChannels;
    localModes[0] = kVoiceModeLoopback;
    localModes[1] = kVoiceModeChat;
    remoteModes[0] = kVoiceModeChat;
    settings.m_localModes = localModes;
    settings.m_numLocalModes = 2;
    settings.m_remoteModes = remoteModes;
    settings.m_numRemoteModes = 1;
    settings.m_window = window;
    long result = XHVCreateEngine(&settings, 0, &m_engine);
    if (result < 0)
    {
        GAME_LOG(3, "voice", ("XHVCreateEngine failed, hr=0x%x", result));
        return false;
    }
    GAME_LOG(1, "voice", ("XHVCreateEngine succeeded"));
    Netlib::NotificationManager::Get()->Register(kNotifyMuteListChanged, OnMuteListChanged, this);
    return true;
}

// Gives up the voice chat of the system.
// FUNCTION: 004d9590 ?ReleaseEngine@VoiceManager@Adept@@QAEXXZ
void VoiceManager::ReleaseEngine()
{
    if (m_engine)
    {
        m_engine->Release();
        m_engine = 0;
        Netlib::NotificationManager::Get()->Unregister(kNotifyMuteListChanged, OnMuteListChanged, this);
    }
}

// FUNCTION: 004d95d0 ??1VoiceManager@Adept@@UAE@XZ
VoiceManager::~VoiceManager()
{
    ReleaseEngine();
    g_voiceManager = 0;
}
// INLINE: 004d96a0 ??_GVoiceManager@Adept@@UAEPAXI@Z
}

// The compiler-written copies of the two maps of the class.
// INSTANTIATE: template class std::map<unsigned __int64, unsigned, std::less<unsigned __int64>, HeapAllocator<std::pair<const unsigned __int64, unsigned> > >;
// INSTANTIATE: template class std::map<Netlib::DyconetClient*, unsigned long, std::less<Netlib::DyconetClient*>, HeapAllocator<std::pair<Netlib::DyconetClient* const, unsigned long> > >;
// INLINE: 004d34d0 ??0const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d3660 ??9const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 004d36a0 ??0const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d36c0 ??8const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 004d36e0 ??9const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 004d3700 ??8const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 004d3720 ??9const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 004d3750 ??9const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 004d3770 ?_Color@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d3780 ?_Isnil@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d3790 ?_Kfn@?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@SAABQAVDyconetClient@Netlib@@ABU?$pair@QAVDyconetClient@Netlib@@K@2@@Z
// INLINE: 004d37a0 ?_Parent@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004d37b0 ?_Right@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004d37c0 ?_Lmost@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@XZ
// INLINE: 004d37d0 ?_Max@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004d37f0 ?_Min@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004d3810 ?_Rmost@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@XZ
// INLINE: 004d3820 ?_Root@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@XZ
// INLINE: 004d3830 ?_Rrotate@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d38c0 ?destroy@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@Z
// INLINE: 004d38d0 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 004d38f0 ??0const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004d3900 ?_Mynode@const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@3@XZ
// INLINE: 004d3910 ??0?$pair@$$CB_KI@std@@QAE@AB_KABI@Z
// INLINE: 004d3990 ??0const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004d39a0 ?_Mynode@const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@3@XZ
// INLINE: 004d39b0 ??0?$pair@QAVDyconetClient@Netlib@@K@std@@QAE@ABQAVDyconetClient@Netlib@@ABK@Z
// INLINE: 004d39d0 ??0const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d39f0 ?_Key@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@KAAB_KPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d3a00 ?size@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 004d3a10 ?_Kfn@?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@SAABQAVDyconetClient@Netlib@@ABU?$pair@QAVDyconetClient@Netlib@@K@2@@Z
// INLINE: 004d3a20 ??$?0U?$pair@$$CB_KI@std@@@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@Z
// INLINE: 004d3a30 ?destroy@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@Z
// INLINE: 004d3a40 ??0const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d3a50 ??Citerator@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QBEPAU?$pair@$$CB_KI@2@XZ
// INLINE: 004d3a60 ?_Isnil@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d3a70 ?_Kfn@?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@SAABQAVDyconetClient@Netlib@@ABU?$pair@QAVDyconetClient@Netlib@@K@2@@Z
// INLINE: 004d3a80 ?_Parent@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004d3a90 ?_Right@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004d3aa0 ?_Key@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@KAABQAVDyconetClient@Netlib@@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d3ab0 ?size@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 004d3ac0 ?_Rmost@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@XZ
// INLINE: 004d3ad0 ?_Kfn@?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@SAABQAVDyconetClient@Netlib@@ABU?$pair@QAVDyconetClient@Netlib@@K@2@@Z
// INLINE: 004d3ae0 ??$?0U?$pair@$$CB_KI@std@@@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@Z
// INLINE: 004d3af0 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 004d3b00 ?destroy@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@Z
// INLINE: 004d3b10 ??0const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d3b20 ??Cconst_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBEPBU?$pair@QAVDyconetClient@Netlib@@K@2@XZ
// INLINE: 004d3b30 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004d3b80 ?_Color@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d3b90 ?_Min@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004d3bb0 ?_Root@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@XZ
// INLINE: 004d3bc0 ?_Rrotate@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d3c20 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 004d3c40 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 004d3c60 ?_Erase@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d3ca0 ?max_size@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 004d3cb0 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 004d3cd0 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004d3d30 ?_Max@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004d3d50 ?max_size@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 004d3d60 ?destroy@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@Z
// INLINE: 004d3d70 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 004d3d90 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004d3df0 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CB_KI@2@D@Z
// INLINE: 004d3e30 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@QAVDyconetClient@Netlib@@K@2@D@Z
// INLINE: 004d3e70 ??$?0U?$pair@$$CB_KI@std@@@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@Z
// INLINE: 004d3ed0 ??$?0U?$pair@$$CB_KI@std@@@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@Z
// INLINE: 004d3f40 ??$?0U?$pair@$$CB_KI@std@@@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@Z
// INLINE: 004d3f50 ??$?0U?$pair@$$CB_KI@std@@@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@Z
// INLINE: 004d3f60 ??$?0U?$pair@$$CB_KI@std@@@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@Z
// INLINE: 004d3f70 ??$?0U?$pair@$$CB_KI@std@@@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@Z
// INLINE: 004d4790 ??0const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004d47a0 ??0const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004d47f0 ?_Key@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@KAAB_KPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d4800 ?_Lrotate@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d4850 ??0const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d4860 ??Citerator@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QBEPAU?$pair@$$CB_KI@2@XZ
// INLINE: 004d4870 ?_Key@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@KAABQAVDyconetClient@Netlib@@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d4880 ?_Lmost@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@XZ
// INLINE: 004d4890 ??0const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d48a0 ??Cconst_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBEPBU?$pair@QAVDyconetClient@Netlib@@K@2@XZ
// INLINE: 004d48b0 ?begin@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 004d48c0 ?_Lbound@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@2@AB_K@Z
// INLINE: 004d4900 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004d4910 ?_Lbound@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@ABQAVDyconetClient@Netlib@@@Z
// INLINE: 004d4940 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004d4990 ?max_size@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 004d49a0 ?clear@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004d49d0 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004d49e0 ?max_size@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 004d49f0 ?_Lrotate@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d4a40 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004d4a50 ??0?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@IAE@ABU?$less@_K@1@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@Z
// INLINE: 004d4a60 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 004d4ab0 ?_Erase@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@@Z
// INLINE: 004d4af0 ??0?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@IAE@ABU?$less@_K@1@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@Z
// INLINE: 004d4b00 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 004d4cb0 ??8const_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 004d4f40 ?end@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 004d4f50 ??Citerator@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QBEPAU?$pair@$$CB_KI@2@XZ
// INLINE: 004d4f60 ?begin@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 004d4f70 ?end@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 004d4f80 ??Cconst_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QBEPBU?$pair@QAVDyconetClient@Netlib@@K@2@XZ
// INLINE: 004d4fb0 ?lower_bound@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE?AViterator@12@AB_K@Z
// INLINE: 004d4fd0 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004d4fe0 ?lower_bound@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABQAVDyconetClient@Netlib@@@Z
// INLINE: 004d5010 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004d5020 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004d5030 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004d5040 ?_Buynode@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@2@XZ
// INLINE: 004d50b0 ?_Buynode@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CB_KI@2@D@Z
// INLINE: 004d5130 ??0?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@IAE@ABU?$less@_K@1@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@Z
// INLINE: 004d5140 ??Eiterator@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 004d5160 ?clear@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004d5190 ?_Buynode@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@XZ
// INLINE: 004d5200 ?_Buynode@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@QAVDyconetClient@Netlib@@K@2@D@Z
// INLINE: 004d5270 ??0?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@IAE@ABU?$less@_K@1@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@Z
// INLINE: 004d53f0 ?erase@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 004d56a0 ?find@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE?AViterator@12@AB_K@Z
// INLINE: 004d5700 ?find@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABQAVDyconetClient@Netlib@@@Z
// INLINE: 004d5770 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004d57a0 ?erase@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 004d5860 ?_Init@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 004d5890 ?_Insert@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@2@ABU?$pair@$$CB_KI@2@@Z
// INLINE: 004d5a80 ??0?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@IAE@ABU?$less@_K@1@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@Z
// INLINE: 004d5a90 ?_Init@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 004d5ac0 ?_Insert@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@2@ABU?$pair@QAVDyconetClient@Netlib@@K@2@@Z
// INLINE: 004d5cb0 ??0?$_Tree_nod@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@IAE@ABU?$less@_K@1@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@Z
// INLINE: 004d5cc0 ?erase@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 004d5f70 ??Eiterator@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 004d69f0 ??0?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE@ABU?$less@_K@1@ABV?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@Z
// INLINE: 004d6a20 ??1?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004d6a60 ??0?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE@ABU?$less@PAVDyconetClient@Netlib@@@1@ABV?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@@Z
// INLINE: 004d6a90 ?insert@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CB_KI@2@@Z
// INLINE: 004d6b70 ?insert@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@QAVDyconetClient@Netlib@@K@2@@Z
// INLINE: 004d6c30 ?erase@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 004d6cf0 ??1?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004d6d30 ?insert@?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CB_KI@2@@Z
// INLINE: 004d6ee0 ?insert@?$_Tree@V?$_Tmap_traits@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@QAVDyconetClient@Netlib@@K@2@@Z
// INLINE: 004d7050 ??1?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004d7090 ??1?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004d70d0 ??0?$map@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@std@@QAE@XZ
// INLINE: 004d7100 ??A?$map@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@@std@@QAEAAIAB_K@Z
// INLINE: 004d7160 ??A?$map@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@@std@@QAEAAKABQAVDyconetClient@Netlib@@@Z
// INLINE: 004d71d0 ??1?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004d7ca0 ??1?$_Tree@V?$_Tmap_traits@_KIU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KI@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004d8820 ??0?$map@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@@std@@QAE@XZ

// Copies of small functions from the headers that stand among the functions of this file.
// INLINE: 004d3430 ?GetText@Moniker@Netlib@@QAEPBDXZ
// INLINE: 004d3460 ?SetNumber@UserIdentifier@Netlib@@QAEX_K@Z
// INLINE: 004d3480 ?GetUser@Player@Adept@@QBEABVUserIdentifier@Netlib@@XZ
// INLINE: 004d34b0 ??0Channel@VoiceManager@Adept@@QAE@XZ
// INLINE: 004d34e0 ?GetIndex@LocalUser@Netlib@@QBEABULocalUserIndex@2@XZ
// INLINE: 004d3740 ?GetValue@Iterator@?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@QBEAAPAVDyconetClient@3@XZ
// INLINE: 004d3950 ??R?$less@PAVDyconetClient@Netlib@@@std@@QBE_NABQAVDyconetClient@Netlib@@0@Z
// INLINE: 004d39e0 ?MoveNext@Iterator@?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@QAEXXZ
// INLINE: 004d3f80 ??0Transaction@Netlib@@QAE@PAVAbstractTransactionClass@1@@Z
// INLINE: 004d3fa0 ??3Transaction@Netlib@@SAXPAX@Z
// INLINE: 004d4770 ?Begin@?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 004d4780 ?End@?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 004d47b0 ??EIterator@?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@QAE?AV012@XZ
// INLINE: 004d4ca0 ?IsReading@Bitstream@Netlib@@QBE_NXZ
// INLINE: 004d4cd0 ??$Transfer@VDyconetConnectionIndex@Netlib@@@Bitstream@Netlib@@QAEXAAVDyconetConnectionIndex@1@@Z
// INLINE: 004d4cf0 ??$Transfer@UUserTransactionKind@Netlib@@@Bitstream@Netlib@@QAEXAAUUserTransactionKind@1@@Z
// INLINE: 004d4d20 ??$Transfer@UUserName@Netlib@@@Bitstream@Netlib@@QAEXAAUUserName@1@@Z
// INLINE: 004d4d30 ??$Transfer@VUserIndex@Netlib@@@Bitstream@Netlib@@QAEXAAVUserIndex@1@@Z
// INLINE: 004d4d40 ??$ReadOptional@V?$bintOf@KK$05@Netlib@@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$05@1@@Z
// INLINE: 004d4d70 ?IsUnset@?$bintOf@KK$05@Netlib@@QBE_NXZ
// INLINE: 004d4db0 ??$WriteOptional@V?$bintOf@KK$05@Netlib@@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$05@1@@Z
// INLINE: 004d5280 ??$TransferOptional@V?$bintOf@KK$05@Netlib@@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$05@1@@Z
