// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrEntityChanges.cpp - the name is ours.
// The changes of the world that are about all kinds of objects: a new one, one less, another team or group, and the start of a new round.
// In the exe all changes stand in one file, see SrPlayerChanges.cpp. Not here: 0x0094ee70 (EntityAddedChange::Apply) does not match yet.
// CHECKED ELSEWHERE: 0063c2d0 (cl knows the body of a function that it calls in the exe)
#include "SrWorldChanges.h"
#include "AdeptEntityManager.h"
#include "AdeptWorld.h"
#include "AICoreObject.h"
#include "ElementalElement.h"
#include "GameLog.h"
#include "Magic.h"
#include "NamedObjects.h"
#include "NetworkManager.h"
#include "NodeHandle.h"
#include "ObjectModel.h"
#include "ReceiverMessage.h"
#include "SrBotPlayer.h"
#include "SrObject.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrProjectile.h"
#include "SrWorldUpdates.h"
#include "World.h"
#include "WorldAI.h"

void ToText(SharedWString& text, unsigned short value);                // 0x00488bb0

namespace sr
{
typedef ObjectList<Adept::Player> PlayerList;
typedef ObjectList<Object>        TrackedList;

// Put into place, so that cl knows that nothing is thrown.
static __forceinline Quaternion GetRotation(const Matrix4x3& transform) throw() { return Quaternion(transform); }

static Adept::Entity* FindByIndex(unsigned short index)
{
    ObjectHandle<Node> handle;
    return (Adept::Entity*)((NodeHandle&)handle).SetFromIndex(index);
}

// ---- There is a new object ------------------------------------------------------------------------------------------------------

// FUNCTION: 0094cad0 ??0EntityAddedChange@sr@@QAE@PAVEntity@Adept@@@Z
EntityAddedChange::EntityAddedChange(Adept::Entity* entity)
{
    const Matrix4x3& transform = entity->GetElementHandle().LookUp()->GetWorldPlace();
    m_position = transform.position;
    m_rotation = GetRotation(transform);
    m_resource = entity->GetModelId();
    m_entity = entity->GetHandleIndex();
    m_isFilled = true;
}

// The place is that of the moment when the message is written.
// FUNCTION: 0094cbb0 ?Encode@EntityAddedChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void EntityAddedChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    GAME_LOG(0, "stateofworldencode", ("EntityAddedChange - Encode: %d", m_entity))
    Adept::Entity* entity = FindByIndex(m_entity);
    if (entity)
    {
        const Matrix4x3& transform = entity->GetElementHandle().Get()->GetWorldPlace();
        m_position = transform.position;
        m_rotation = Quaternion(transform);
    }
    stream->Transfer(m_position);
    stream->Transfer(m_resource);
    stream->Transfer(m_entity);
    stream->Transfer(m_rotation);
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 0094cd70 ?Decode@EntityAddedChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void EntityAddedChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->Transfer(m_position);
    stream->Transfer(m_resource);
    stream->Transfer(m_entity);
    stream->Transfer(m_rotation);
    GAME_LOG(0, "stateofworlddecode", ("EntityAddedChange - Decode: %d", m_entity))
}

// Adds a change for each object that the players' machines have to know.
// FUNCTION: 0094fb10 ?QueueAll@EntityAddedChange@sr@@SAXPAULockedUpdates@2@@Z
void EntityAddedChange::QueueAll(LockedUpdates* changes)
{
    TrackedList::Iterator it(((ObjectManager*)g_entityManager)->GetTrackedObjects());
    for (Object* object = it.Get(); object; object = it.Get())
    {
        ++it;
        changes->Add(new EntityAddedChange(object));
    }
}

// ---- An object is no longer there -----------------------------------------------------------------------------------------------

// FUNCTION: 00947130 ??0EntityRemovedChange@sr@@QAE@PAVEntity@Adept@@@Z
EntityRemovedChange::EntityRemovedChange(Adept::Entity* entity)
{
    m_entity = entity->GetHandleIndex();
    m_isFilled = true;
}

// Writes it into a message for another machine.
// FUNCTION: 0094cea0 ?Encode@EntityRemovedChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void EntityRemovedChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    GAME_LOG(0, "stateofworldencode", ("EntityRemovedChange Encode: %d:", m_entity))
    stream->Transfer(m_entity);
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 0094cfa0 ?Decode@EntityRemovedChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void EntityRemovedChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->Transfer(m_entity);
    GAME_LOG(0, "stateofworlddecode", ("EntityRemovedChange Decode: %d:", m_entity))
}

// Pool 1 has the objects of the level itself: a machine that is not the server has them, too, and switches the object off.
// FUNCTION: 00949900 ?Apply@EntityRemovedChange@sr@@UAEXXZ
void EntityRemovedChange::Apply()
{
    if (!GetObjectManager()->DecidesTeams())
    {
        int pool;
        unsigned short place;
        ((const HandleIndex&)m_entity).GetPlace(&pool, &place);
        if (pool == 1)
        {
            ObjectHandle<Node> handle;
            Adept::Entity* entity = (Adept::Entity*)((NodeHandle&)handle).SetFromPlace(pool, place);
            g_namedObjects->Remove((Adept::Receiver*)entity);
            entity->Delete();
        }
    }
    ObjectManager* objects = (ObjectManager*)g_entityManager;
    GAME_LOG(0, "stateofworldapply", ("EntityRemovedChange Apply : %d", m_entity))
    Object* entity = (Object*)FindByIndex(m_entity);
    objects->GetTrackedObjects() -= entity;
    entity->SetTracked(false);
}

// What is gone need not be told to one who comes.
// FUNCTION: 00946b00 ?QueueAll@EntityRemovedChange@sr@@SAXPAULockedUpdates@2@@Z
void EntityRemovedChange::QueueAll(LockedUpdates* changes) {}

// ---- An object belongs to another team ------------------------------------------------------------------------------------------

// FUNCTION: 00947160 ??0EntityAlignmentChange@sr@@QAE@PAVEntity@Adept@@H@Z
EntityAlignmentChange::EntityAlignmentChange(Adept::Entity* entity, int team)
{
    m_entity = entity->GetHandleIndex();
    m_team = team;
    m_isFilled = true;
}

// Writes it into a message for another machine.
// FUNCTION: 0094d090 ?Encode@EntityAlignmentChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void EntityAlignmentChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    GAME_LOG(0, "stateofworldencode", ("EntityAlignmentChange Encode: %d:%d", m_entity, m_team))
    stream->Transfer(m_entity);
    stream->WriteBits((unsigned long)m_team, 32);
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 0094d190 ?Decode@EntityAlignmentChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void EntityAlignmentChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->Transfer(m_entity);
    stream->ReadBits((unsigned long&)m_team, 32);
    GAME_LOG(0, "stateofworlddecode", ("EntityAlignmentChange Decode: %d:%d", m_entity, m_team))
}

// Puts the object into the team.
// FUNCTION: 00947190 ?Apply@EntityAlignmentChange@sr@@UAEXXZ
void EntityAlignmentChange::Apply()
{
    GAME_LOG(0, "stateofworldapply", ("EntityAlignmentChange Apply : %d:%d", m_entity, m_team))
    Adept::Entity* entity = FindByIndex(m_entity);
    entity->SetTeam(TeamId(m_team));
}

// Adds a change with the team of each object.
// FUNCTION: 0094fc40 ?QueueAll@EntityAlignmentChange@sr@@SAXPAULockedUpdates@2@@Z
void EntityAlignmentChange::QueueAll(LockedUpdates* changes)
{
    TrackedList::Iterator it(((ObjectManager*)g_entityManager)->GetTrackedObjects());
    for (Object* object = it.Get(); object; object = it.Get())
    {
        ++it;
        changes->Add(new EntityAlignmentChange(object, object->GetTeam().m_value));
    }
}

// ---- An object belongs to another group -----------------------------------------------------------------------------------------

// FUNCTION: 00947290 ??0ObjectGroupIDChange@sr@@QAE@PAVEntity@Adept@@H@Z
ObjectGroupIDChange::ObjectGroupIDChange(Adept::Entity* entity, int group)
{
    m_entity = entity->GetHandleIndex();
    m_group = group;
    m_isFilled = true;
}

// Writes it into a message for another machine.
// FUNCTION: 0094d290 ?Encode@ObjectGroupIDChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void ObjectGroupIDChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    GAME_LOG(0, "stateofworldencode", ("ObjectGroupIDChange Encode: %d:%d", m_entity, m_group))
    stream->Transfer(m_entity);
    stream->WriteBits((long)m_group, 32);
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 0094d390 ?Decode@ObjectGroupIDChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void ObjectGroupIDChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->Transfer(m_entity);
    stream->ReadBits((long&)m_group, 32);
    GAME_LOG(0, "stateofworlddecode", ("ObjectGroupIDChange Decode: %d:%d", m_entity, m_group))
}

// Gives the object its group number.
// FUNCTION: 00949a40 ?Apply@ObjectGroupIDChange@sr@@UAEXXZ
void ObjectGroupIDChange::Apply()
{
    GAME_LOG(0, "stateofworldapply", ("ObjectGroupIDChange Apply : %d:%d", m_entity, m_group))
    Object* object = (Object*)FindByIndex(m_entity);
    object->SetGroupByCall(m_group);
}

// Adds a change with the group number of each object.
// FUNCTION: 0094fd90 ?QueueAll@ObjectGroupIDChange@sr@@SAXPAULockedUpdates@2@@Z
void ObjectGroupIDChange::QueueAll(LockedUpdates* changes)
{
    TrackedList::Iterator it(((ObjectManager*)g_entityManager)->GetTrackedObjects());
    for (Object* object = it.Get(); object; object = it.Get())
    {
        ++it;
        if (object->IsA(Object::s_class))
            changes->Add(new ObjectGroupIDChange(object, object->GetGroup()));
    }
}

// ---- All goes back to the start -------------------------------------------------------------------------------------------------

// FUNCTION: 00946b10 ??0WorldResetChange@sr@@QAE@_N@Z
WorldResetChange::WorldResetChange(bool unused)
{
    m_isFilled = true;
}

// Writes it into a message for another machine.
// FUNCTION: 00948110 ?Encode@WorldResetChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void WorldResetChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    GAME_LOG(0, "stateofworldencode", ("WorldResetChange Encode: "))
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 009481e0 ?Decode@WorldResetChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void WorldResetChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    GAME_LOG(0, "stateofworlddecode", ("WorldResetChange Decode:"))
}

// Deletes what the last round has left behind. The server also gives every player a new character, but not the bots that only fill a
// place. FLT_MAX as the place and the angles stands for a free place of the team.
// FUNCTION: 0094ec40 ?Apply@WorldResetChange@sr@@UAEXXZ
void WorldResetChange::Apply()
{
    Netlib::NetworkManager::s_instance.SendKeepAlive(30000);
    ObjectManager* objects = (ObjectManager*)g_entityManager;
    GAME_LOG(1, "cacheclean", ("WorldResetChange::ApplyChange"))
    GAME_LOG(0, "stateofworldapply", ("WorldResetChange Apply:"))
    objects->DeletePoolObjects(3);
    if (objects->m_decidesTeams)
    {
        objects->DeleteTrackedObjects();
        ObjectManager* present = (ObjectManager*)g_entityManager;
        PlayerList::Iterator it(present->GetPlayers());
        for (srPlayer* player = (srPlayer*)it.Get(); player; player = (srPlayer*)it.Get())
        {
            ++it;
            if (!player->IsA(botPlayer::s_class) || !((botPlayer*)player)->m_isExtra)
                present->RespawnPlayer(player, Vec3(FLT_MAX, FLT_MAX, FLT_MAX), Angles(FLT_MAX, FLT_MAX, FLT_MAX), true, false);
        }
    }
    objects->DeleteObsoleteOrders();
}

// FUNCTION: 00946b30 ?QueueAll@WorldResetChange@sr@@SAXPAULockedUpdates@2@@Z
void WorldResetChange::QueueAll(LockedUpdates* changes) {}
}
