// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00636150 0063c2d0 (cl knows the body of a function that it calls in the exe)
// Voice routing and listener selection for Shadowrun matches.

#include "SrVoiceManager.h"

#include "AdeptEntityManager.h"
#include "AdeptPlayer.h"
#include "DyconetConnection.h"
#include "SrClassGroup.h"

namespace sr
{
NodeClassData* srVoiceManager::s_class;                                // 0x019430c4
static const unsigned short s_versions[] = { 0 };                      // 0x00f47290

// Takes back the registration of sr::srVoiceManager.
// FUNCTION: 0072e120 ?UnregisterClass@srVoiceManager@sr@@SAXXZ
void srVoiceManager::UnregisterClass()
{
    if (s_class)
        delete s_class;
    s_class = 0;
}

// Initializes the voice manager with its class data.
// FUNCTION: 0072e150 ??0srVoiceManager@sr@@QAE@PAVClassData@@@Z
srVoiceManager::srVoiceManager(ClassData* classData)
    : Adept::VoiceManager(classData)
{
}

// Destroys the voice manager.
// FUNCTION: 0072e170 ??1srVoiceManager@sr@@UAE@XZ
srVoiceManager::~srVoiceManager()
{
}

// Allocates and constructs an sr::srVoiceManager in the given handle pool.
// FUNCTION: 0072e180 ?Create@srVoiceManager@sr@@SAPAXW4HandlePool@@@Z
void* srVoiceManager::Create(HandlePool pool)
{
    return new (pool) srVoiceManager(s_class);
}

// Loads the voice manager from a stream by forwarding to Adept::VoiceManager.
// FUNCTION: 0072e1f0 ?Load@srVoiceManager@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srVoiceManager::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::VoiceManager::Load(stream, ClassKey(key, s_class), errors);
}

// Saves the voice manager to a stream by forwarding to Adept::VoiceManager.
// FUNCTION: 0072e220 ?Save@srVoiceManager@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srVoiceManager::Save(IO::Stream* stream, ErrorList* errors)
{
    Adept::VoiceManager::Save(stream, errors);
}

// Marks which active local voice channels belong to players that are enemies of the given player.
// FUNCTION: 0072e230 ?GetListenerMask@srVoiceManager@sr@@UAEXPAVPlayer@Adept@@PAI@Z
void srVoiceManager::GetListenerMask(Adept::Player* player, unsigned* mask)
{
    Adept::EntityManager* entities = g_entityManager;
    for (int i = 0; i < m_numChannels; ++i)
    {
        if (m_channels[i].m_isActive)
        {
            int index = i;
            Adept::Player* local = entities->GetLocalPlayerByCall(index);
            if (local && local->GetTeam().IsEnemy(player->GetTeam()))
                *mask |= 1u << i;
        }
    }
}

// Marks all active local voice channels that belong to a player on this machine, unless skipped.
// FUNCTION: 0072e2b0 ?GetActiveLocalChannels@srVoiceManager@sr@@UAEXPAI_N@Z
void srVoiceManager::GetActiveLocalChannels(unsigned* mask, bool skip)
{
    Adept::EntityManager* entities = g_entityManager;
    if (!skip)
    {
        for (int i = 0; i < m_numChannels; ++i)
        {
            if (m_channels[i].m_isActive)
            {
                int index = i;
                if (entities->GetLocalPlayerByCall(index))
                    *mask |= 1u << i;
            }
        }
    }
}

// Registers the class sr::srVoiceManager so objects of it can be created by name.
// FUNCTION: 0072e320 ?RegisterClass@srVoiceManager@sr@@SAXXZ
void srVoiceManager::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srVoiceManager", Adept::VoiceManager::s_class, kClassGroupShadowrun, 590, 0, s_versions, Create);
}

// Routes a player's voice to every other machine in the match that has an allied player.
// FUNCTION: 0072e420 ?RouteVoice@srVoiceManager@sr@@UAE_NPAVPlayer@Adept@@PAVDyconetConnection@Netlib@@PAVUser@6@PAV?$map@PAVDyconetClient@Netlib@@KU?$less@PAVDyconetClient@Netlib@@@std@@V?$HeapAllocator@U?$pair@QAVDyconetClient@Netlib@@K@std@@@@@std@@@Z
bool srVoiceManager::RouteVoice(Adept::Player* player, Netlib::DyconetConnection* connection, Netlib::User* user, Destinations* destinations)
{
    Netlib::DyconetClient* source = connection->FindClient(user->m_client);
    Netlib::DyconetHiveState::UserMap& users = connection->GetUsers();
    Adept::EntityManager* entities = g_entityManager;
    for (Netlib::DyconetHiveState::UserMap::Iterator it = users.Begin(); it != users.End(); )
    {
        Netlib::User* otherUser = it->m_value;
        ++it;
        Netlib::DyconetClient* destination = connection->FindClient(otherUser->m_client);
        if (destination != source)
        {
            Adept::Player* otherPlayer = entities->FindPlayer(&otherUser->m_identifier);
            if (otherPlayer && otherPlayer->GetTeam().IsAlly(player->GetTeam()))
                SendVoiceToClient(connection, source, destination, destinations);
        }
    }
    return true;
}
}

// INLINE: 0072e1c0 ??_GsrVoiceManager@sr@@UAEPAXI@Z
