// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0
// SrObjectChanges.cpp - the name is ours.
// The part of sr::ObjectManager that makes changes of the world: objects come and go, get teams, weapons, magic and tech, and players
// get new characters. The functions are at 0x00723650-0x007275b0 in the exe.
#include "SrObjectManager.h"
#include "AI.h"
#include "AIMapData.h"
#include "AIMapGrid.h"
#include "AdeptWorld.h"
#include "Application.h"
#include "GameClock.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "Magic.h"
#include "NamedObjects.h"
#include "NetLock.h"
#include "NodeHandle.h"
#include "ObjectModel.h"
#include "ReceiverMessage.h"
#include "SrBiped.h"
#include "SrGameType.h"
#include "SrPlayer.h"
#include "SrProjectile.h"
#include "SrWeapon.h"
#include "SrWorldChanges.h"
#include "Team.h"
#include "Tech.h"
#include "World.h"
#include "WorldAI.h"

extern int g_numChanges;                                               // 0x01943030  that this machine has queued

namespace sr
{
extern const float g_noCountdown;                                      // 0x00f4a150  999

static __forceinline bool IsOffline()
{
    Netlib::NetworkLockHolder lock;
    return g_gameConnection.IsDisconnected();
}

// The messages for the AI that an object was made or is gone. There is one object for all of them: nobody keeps it.
// FUNCTION: 0071f110 ?MakeCreatedMessage@sr@@YAPAVReceiverMessage@Adept@@GHH@Z
Adept::ReceiverMessage* MakeCreatedMessage(unsigned short index, int unknown08, int unknown0C)
{
    Adept::ReceiverDataMessageOf<unsigned short>* message = (Adept::ReceiverDataMessageOf<unsigned short>*)Adept::g_shortMessage;
    message->Set(8, unknown08, unknown0C, index);
    return message;
}

// The same for a tree.
// FUNCTION: 0071f140 ?MakeTreeCreatedMessage@sr@@YAPAVReceiverMessage@Adept@@GHH@Z
Adept::ReceiverMessage* MakeTreeCreatedMessage(unsigned short index, int unknown08, int unknown0C)
{
    Adept::ReceiverDataMessageOf<unsigned short>* message = (Adept::ReceiverDataMessageOf<unsigned short>*)Adept::g_shortMessage;
    message->Set(28, unknown08, unknown0C, index);
    return message;
}

// The same for an object that is gone.
// FUNCTION: 0071f170 ?MakeDestroyedMessage@sr@@YAPAVReceiverMessage@Adept@@GHH@Z
Adept::ReceiverMessage* MakeDestroyedMessage(unsigned short index, int unknown08, int unknown0C)
{
    Adept::ReceiverDataMessageOf<unsigned short>* message = (Adept::ReceiverDataMessageOf<unsigned short>*)Adept::g_shortMessage;
    message->Set(9, unknown08, unknown0C, index);
    return message;
}

// The character of a player at this machine.
// FUNCTION: 0071e760 ?GetBiped@LocalPlayers@sr@@QAEPAVBiped@2@ABH@Z
Biped* LocalPlayers::GetBiped(const int& number)
{
    srPlayer* player = (srPlayer*)GetLocalPlayerByCall(number);
    if (player)
    {
        Biped* character = (Biped*)player->GetCharacter().Get();
        if (character && character->IsA(Biped::s_class))
            return character;
    }
    return 0;
}

// Whether a player has the mark at +0x24c.
// FUNCTION: 00723650 ?IsAnyFlagSet@ObjectManager@sr@@SA_NXZ
bool ObjectManager::IsAnyFlagSet()
{
    ObjectList<Adept::Player>::Iterator i(g_entityManager->GetPlayers());
    while (srPlayer* player = (srPlayer*)i.Get())
    {
        ++i;
        if (player->GetUnknown24C())
            return true;
    }
    return false;
}

// Another thread may do it, too.
// FUNCTION: 007249d0 ?QueueChange@ObjectManager@sr@@QAEXPAVStateOfTheWorldChange@2@@Z
void ObjectManager::QueueChange(StateOfTheWorldChange* change)
{
    Netlib::NetworkLockHolder lock;
    GAME_LOG_TO(0, "stateofworldapply", (source, "Apply State Change: %d", change->GetNumber()))
    ++g_numChanges;
    m_updates.Add(change);
}

// Lets the world start anew, with the next changes; only while a mode is played. The name is not known.
// FUNCTION: 00724af0 ?Unknown724AF0@ObjectManager@sr@@QAEXXZ
void ObjectManager::Unknown724AF0()
{
    if (g_gameType)
        QueueChange(new WorldResetChange(true));
}

// Without a place the mode picks one; otherwise it is the next one where a character of this size can stand. When it is not forced it
// has to wait until the time of the player is over.
// FUNCTION: 00724b90 ?RespawnPlayer@ObjectManager@sr@@QAEPAVBiped@2@PAVsrPlayer@2@ABUVec3@@ABUAngles@@_N3@Z
Biped* ObjectManager::RespawnPlayer(srPlayer* player, const Vec3& position, const Angles& angles, bool isForced, bool unknown)
{
    srGameType* gameType = (srGameType*)g_gameType;
    if (!DecidesTeams() || player->GetUnknown24C())
        return 0;
    if (player->IsSpectator())
    {
        player->SetSpectator(false);
        GetObjectManager()->QueueChange(new PlayerSpectatorChange(player, false));
    }
    Biped* old = (Biped*)player->GetCharacter().Get();
    if (!isForced)
    {
        if (old && old->IsA(Biped::s_class) && old->IsDead(old->GetModelByCall()) && player->GetCountdown() == (double)g_noCountdown)
        {
            player->SetCountdown(gameType->GetRespawnTime());
            if (!((srGameType*)g_gameType)->CanRespawn(0))
                old->Condemn();
            gameType->UseExtraLife(player);
        }
        if (!(player->m_countdown <= 0.0f))
            return 0;
        if (old && old->IsA(Biped::s_class) && old->IsDead(old->GetModelByCall()))
            old->Condemn();
    }
    player->SetCountdown(g_noCountdown);
    bool isAlone = IsOffline();
    if (isAlone && g_application->HasSavedGame() && !isForced)
    {
        g_application->RequestLoad();
        return 0;
    }
    Biped* character = (Biped*)player->CreateCharacter(0);
    character->RequestTeam(player->GetTeam());
    Vec3 place = position;
    Angles direction = angles;
    if (place.x == FLT_MAX && place.y == FLT_MAX && place.z == FLT_MAX)
    {
        srGameType* spawner = gameType;
        spawner->PickSpawnPoint(player->GetTeam(), character->Vf4B(), place, direction, false);
    }
    else
    {
        gaia::AIMap_Data* map = gaia::g_worldAI->GetMap()->GetData();
        int size = character->Vf4B();
        gaia::AIMap::Cell cell;
        if (!map->FindStandingPlaceNear(position, size, &cell, true, false))
            cell = map->GetGrid(0, size)->GetNearestNodeCell(&position);
        if (cell.m_index == -1)
            place = map->GetRoom(0)->GetPlace();
        else
            place = cell.m_place;
    }
    Matrix4x3 matrix;
    ((Matrix3x3&)matrix).SetFromAngles(direction);
    matrix.position = place;
    character->MoveTo(matrix, false);
    ObjectManager* objects = GetObjectManager();
    if (old)
        old->Condemn();
    GAME_LOG(0, "stateofworldencode", ("PlayerBindBipedChange - ObjectManager::RespawnPlayer - add new"))
    objects->QueueChange(new PlayerBindBipedChange(player, character, true, unknown));
    objects->QueueChange(new PlayerRespawnSync(player));
    return character;
}

// The server brings back everybody who may come back, each at the place that the mode picks.
// FUNCTION: 007250a0 ?RespawnPlayers@ObjectManager@sr@@QAEXXZ
void ObjectManager::RespawnPlayers()
{
    srGameType* gameType = (srGameType*)g_gameType;
    if (!m_decidesTeams || !gameType)
        return;
    ObjectList<Adept::Player>::Iterator i(g_entityManager->GetPlayers());
    while (srPlayer* player = (srPlayer*)i.Get())
    {
        ++i;
        if (gameType->CanRespawn(player))
            RespawnPlayer(player, Vec3(FLT_MAX, FLT_MAX, FLT_MAX), Angles::Zero(), false, false);
    }
}

// Gives a magic to a player or takes it from him, with the next changes.
// FUNCTION: 00726570 ?AddMagic@ObjectManager@sr@@QAEXPAVsrPlayer@2@H_NH@Z
void ObjectManager::AddMagic(srPlayer* player, int magic, bool isAdded, int slot) { QueueChange(new PlayerInventoryChange(player, magic, isAdded, slot)); }

// Gives a tech to a player or takes it from him, with the next changes.
// FUNCTION: 00726620 ?AddTech@ObjectManager@sr@@QAEXPAVsrPlayer@2@H_NH@Z
void ObjectManager::AddTech(srPlayer* player, int tech, bool isAdded, int slot) { QueueChange(new PlayerInventoryChange(player, tech, isAdded, slot)); }

// The same for a character: a magic.
// FUNCTION: 007266d0 ?QueueMagicChange@ObjectManager@sr@@QAEXPAVBiped@2@H_NH@Z
void ObjectManager::QueueMagicChange(Biped* biped, int magic, bool isAdded, int unknown) { QueueChange(new BipedInventoryChange(biped, magic, isAdded, unknown)); }

// The same for a character: a tech.
// FUNCTION: 00726780 ?QueueTechChange@ObjectManager@sr@@QAEXPAVBiped@2@H_NH@Z
void ObjectManager::QueueTechChange(Biped* biped, int tech, bool isAdded, int unknown) { QueueChange(new BipedInventoryChange(biped, tech, isAdded, unknown)); }

// Ties an object that a tech or a magic has made to its owner, or lets it go.
// FUNCTION: 00726830 ?QueueBindingChange@ObjectManager@sr@@QAEXPAVBiped@2@HPAVObject@2@_N@Z
void ObjectManager::QueueBindingChange(Biped* owner, int equipment, Object* object, bool isBound) { QueueChange(new BipedSlaveChange(owner, equipment, object, isBound)); }

// The same once more; nobody calls it. Perhaps one of the two was for magic and the other one for tech.
// FUNCTION: 007268e0 ?QueueBindingChange2@ObjectManager@sr@@QAEXPAVBiped@2@HPAVObject@2@_N@Z
void ObjectManager::QueueBindingChange2(Biped* owner, int equipment, Object* object, bool isBound) { QueueChange(new BipedSlaveChange(owner, equipment, object, isBound)); }

// The server tells the other machines, the scripts and the AI.
// FUNCTION: 00726be0 ?AddEntity@ObjectManager@sr@@UAEXPAVEntity@Adept@@@Z
void ObjectManager::AddEntity(Adept::Entity* entity)
{
    if (DecidesTeams())
    {
        if (IsSentObject(entity))
            QueueChange(new EntityAddedChange(entity));
        g_namedObjects->Add(entity);
        if (entity->IsA(Weapon::s_class))
            m_weapons += (Weapon*)entity;
        if (entity->IsA(Projectile::s_class))
        {
            if (((Projectile*)entity)->GetSetting3FC())
                m_projectiles += (Projectile*)entity;
        }
        else if (entity->IsA(Havok::Collidable::s_class))
        {
            gaia::WorldAI* worldAI = gaia::g_worldAI;
            if (worldAI)
            {
                worldAI->Receive(MakeCreatedMessage(entity->GetHandleIndex(), 0, 0));
                if (entity->IsA(Object::s_class))
                {
                    ObjectModel* model = ((Object*)entity)->GetObjectModel();
                    if (model->IsUnknown8D() && model->m_material.GetIndex() == 41)
                    {
                        gaia::WorldAI* receiver = gaia::g_worldAI;
                        receiver->Receive(MakeTreeCreatedMessage(entity->GetHandleIndex(), 0, 0));
                    }
                }
            }
        }
    }
    if (entity->IsA(Weapon::s_class) && ((Weapon*)entity)->CanBePickedUp())
        m_artifact = (Weapon*)entity;
    Adept::EntityManager::AddEntity(entity);
}

// FUNCTION: 00726da0 ?SetEntityTeam@ObjectManager@sr@@UAEXPAVEntity@Adept@@UTeamId@@@Z
void ObjectManager::SetEntityTeam(Adept::Entity* entity, TeamId team)
{
    if (DecidesTeams())
    {
        if (IsSentObject(entity))
            QueueChange(new EntityAlignmentChange(entity, team.m_value));
        else
            entity->SetTeam(TeamId(team.m_value));
    }
}

// FUNCTION: 00726e60 ?SetEntityGroup@ObjectManager@sr@@UAEXPAVEntity@Adept@@H@Z
void ObjectManager::SetEntityGroup(Adept::Entity* entity, int group)
{
    if (DecidesTeams())
    {
        if (IsSentObject(entity))
            QueueChange(new ObjectGroupIDChange(entity, group));
        else
            ((Object*)entity)->SetGroupByCall(group);
    }
}

// The server moves a player into another team, with the next changes.
// FUNCTION: 00726f10 ?RequestTeam@ObjectManager@sr@@UAEXPAVPlayer@Adept@@UTeamId@@@Z
void ObjectManager::RequestTeam(Adept::Player* player, TeamId team)
{
    if (DecidesTeams())
        QueueChange(new PlayerAlignmentChange((srPlayer*)player, team));
}

// The server tells the other machines and the AI that the object is gone.
// FUNCTION: 00726fc0 ?RemoveEntity@ObjectManager@sr@@UAEXPAVEntity@Adept@@@Z
void ObjectManager::RemoveEntity(Adept::Entity* entity)
{
    if (DecidesTeams())
    {
        if (IsSentObject(entity))
            QueueChange(new EntityRemovedChange(entity));
        g_namedObjects->Remove(entity);
        if (entity->IsA(Havok::Collidable::s_class) && ((const NodeHandle&)((Havok::Collidable*)entity)->GetGlueHandle()).GetIndex())
        {
            gaia::WorldAI* worldAI = gaia::g_worldAI;
            if (worldAI)
                worldAI->Receive(MakeDestroyedMessage(entity->GetHandleIndex(), 0, 0));
        }
    }
    if (entity->IsA(Weapon::s_class) && ((Weapon*)entity)->CanBePickedUp())
        m_artifact = 0;
    if (entity->IsA(Projectile::s_class) && ((Projectile*)entity)->GetSetting3FC())
        m_projectiles -= (Projectile*)entity;
    Adept::EntityManager::RemoveEntity(entity);
}

// Counts a crystal for the team of its owner. When the team has as many as it may have, the oldest one that still lives dies.
// FUNCTION: 007275b0 ?AddCrystal@ObjectManager@sr@@QAEXPAVObject@2@PAVBiped@2@H@Z
void ObjectManager::AddCrystal(Object* crystal, Biped* owner, int limit)
{
    Adept::GameType* gameType = g_gameType;
    int numTeams = gameType->GetNumTeams();
    if (m_maxPerTeam != limit / numTeams)
    {
        // ORIGINAL BUG: the old entries are not deleted.
        m_maxPerTeam = limit / numTeams;
        m_limits.resize(numTeams, 0);
        for (int i = 0; i < numTeams; ++i)
        {
            LimitedObjects* objects = new (g_shadowrunHeap) LimitedObjects;
            objects->m_team = gameType->GetTeam(i)->GetId();
            m_limits[i] = objects;
        }
    }
    int size = m_limits.size();
    for (int i = 0; i < size; ++i)
    {
        if (m_limits[i]->m_team.m_value != owner->GetTeam().m_value)
            continue;
        if (m_limits[i]->m_count >= m_maxPerTeam)
        {
            ObjectList<Object>::Iterator j(m_limits[i]->m_objects);
            while (Object* object = j.Get())
            {
                ++j;
                bool isGoing = false;
                if (object->IsRemoved())
                    isGoing = true;
                if (object->IsRemovedLater())
                    isGoing = true;
                if (object->IsKilledLater() && object->GetTimeLeft() == 0.0f)
                    isGoing = true;
                if (!object->IsDead(object->LookUpModel()) && !isGoing)
                {
                    object->KillAfter(0.0f);
                    break;
                }
            }
        }
        m_limits[i]->m_objects += crystal;
        ++m_limits[i]->m_count;
        return;
    }
}

// Takes a crystal out of the list of the team of its owner.
// FUNCTION: 00720700 ?RemoveCrystal@ObjectManager@sr@@QAEXPAVObject@2@PAVBiped@2@@Z
void ObjectManager::RemoveCrystal(Object* crystal, Biped* owner)
{
    if (!crystal->GetOwnerBiped().LookUp())
        return;
    int size = m_limits.size();
    for (int i = 0; i < size; ++i)
    {
        LimitedObjects* objects = m_limits[i];
        if (objects->m_team.m_value == owner->GetTeam().m_value)
        {
            if (m_limits[i]->m_objects.Contains(crystal))
                RemoveLimited(m_limits, i, crystal);
            break;
        }
    }
}
}

// The copies of the templates: the list of changes, the one of uses of weapons, the vector of limited objects and the handles.
// INLINE: 0071db80 ?size@?$vector@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@QBEIXZ
// INLINE: 0071dba0 ??A?$vector@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@QAEAAPAULimitedObjects@ObjectManager@sr@@I@Z
// INLINE: 0071dc20 ?_Prevnode@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@2@PAU342@@Z
// INLINE: 0071dcb0 ??E?$_Const_iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 0071dcc0 ??8?$_Const_iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 0071dce0 ?_Xlen@?$vector@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@KAXXZ
// INLINE: 0071dd50 ?_Myval@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@KAAAPAVStateOfTheWorldChange@sr@@PAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@2@@Z
// INLINE: 0071dd70 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@ABQAU234@@Z
// INLINE: 0071de00 ?capacity@?$vector@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@QBEIXZ
// INLINE: 0071de30 ?_Nextnode@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@2@PAU342@@Z
// INLINE: 0071de40 ?_Prevnode@?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@2@PAU342@@Z
// INLINE: 0071de60 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@ABQAU234@@Z
// INLINE: 0071dee0 ??Y?$_Vector_const_iterator@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 0071df70 ??$_Iter_cat@V?$_Const_iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Const_iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@0@@Z
// INLINE: 0071df80 ??$_Iter_random@PAPAULimitedObjects@ObjectManager@sr@@PAPAU123@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAULimitedObjects@ObjectManager@sr@@0@Z
// INLINE: 0071df90 ??$_Iter_cat@V?$_Const_iterator@$0A@@?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Const_iterator@$0A@@?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@0@@Z
// INLINE: 0071e010 ??$_Iter_cat@PAPAULimitedObjects@ObjectManager@sr@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAULimitedObjects@ObjectManager@sr@@@Z
// INLINE: 0071e020 ??$_Ptr_cat@PAPAULimitedObjects@ObjectManager@sr@@PAPAU123@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAULimitedObjects@ObjectManager@sr@@0@Z
// INLINE: 0071e030 ??$_Copy_opt@PAPAULimitedObjects@ObjectManager@sr@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAULimitedObjects@ObjectManager@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0071e080 ??$_Fill@PAPAULimitedObjects@ObjectManager@sr@@PAU123@@std@@YAXPAPAULimitedObjects@ObjectManager@sr@@0ABQAU123@@Z
// INLINE: 0071e0b0 ??$_Copy_backward_opt@PAPAULimitedObjects@ObjectManager@sr@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAULimitedObjects@ObjectManager@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0071e0f0 ??$_Uninit_copy@PAPAULimitedObjects@ObjectManager@sr@@PAPAU123@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@YAPAPAULimitedObjects@ObjectManager@sr@@PAPAU123@00AAV?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0071e120 ??$_Fill_n@PAPAULimitedObjects@ObjectManager@sr@@IPAU123@@std@@YAXPAPAULimitedObjects@ObjectManager@sr@@IABQAU123@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0071ecb0 ??E?$_Const_iterator@$0A@@?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 0071ed90 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@I@Z
// INLINE: 0071edc0 ??D?$_Const_iterator@$0A@@?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@QBEABQAVWeaponUseMessage@sr@@XZ
// INLINE: 0071ede0 ?max_size@?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@QBEIXZ
// INLINE: 0071edf0 ?deallocate@?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@QAEXPAPAULimitedObjects@ObjectManager@sr@@I@Z
// INLINE: 0071ee70 ??Y?$_Vector_iterator@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 0071ef50 ??$unchecked_copy@PAPAULimitedObjects@ObjectManager@sr@@PAPAU123@@stdext@@YAPAPAULimitedObjects@ObjectManager@sr@@PAPAU123@00@Z
// INLINE: 0071efa0 ??$fill@PAPAULimitedObjects@ObjectManager@sr@@PAU123@@std@@YAXPAPAULimitedObjects@ObjectManager@sr@@0ABQAU123@@Z
// INLINE: 0071f080 ??$_Move_backward_opt@PAPAULimitedObjects@ObjectManager@sr@@PAPAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAPAULimitedObjects@ObjectManager@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0071f0b0 ??$unchecked_uninitialized_copy@PAPAULimitedObjects@ObjectManager@sr@@PAPAU123@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@stdext@@YAPAPAULimitedObjects@ObjectManager@sr@@PAPAU123@00AAV?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@Z
// INLINE: 0071f0e0 ??$_Fill_n@PAPAULimitedObjects@ObjectManager@sr@@IPAU123@Urandom_access_iterator_tag@std@@@std@@YAXPAPAULimitedObjects@ObjectManager@sr@@IABQAU123@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00720d40 ?end@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 00720d50 ?end@?$vector@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@2@XZ
// INLINE: 00720d60 ?begin@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 00720d70 ?begin@?$vector@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@2@XZ
// INLINE: 00720d80 ?clear@?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAEXXZ
// INLINE: 00720dc0 ??D?$_Const_iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QBEABQAVStateOfTheWorldChange@sr@@XZ
// INLINE: 00720df0 ?_Tidy@?$vector@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@IAEXXZ
// INLINE: 00720e20 ?_Tidy@?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@IAEXXZ
// INLINE: 00720e50 ?erase@?$vector@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@2@V32@0@Z
// INLINE: 00720ed0 ?allocate@?$HeapAllocator@U_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@I@Z
// INLINE: 00720f20 ?begin@?$vector@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@QBE?AV?$_Vector_const_iterator@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@2@XZ
// INLINE: 00720f30 ??H?$_Vector_iterator@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 00720f50 ?clear@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAEXXZ
// INLINE: 00720f90 ?_Incsize@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@IAEXI@Z
// INLINE: 00721030 ?allocate@?$ShadowrunAllocator@U_Node@?$_List_nod@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@I@Z
// INLINE: 00721140 ??$_Unchecked_move_backward@PAPAULimitedObjects@ObjectManager@sr@@PAPAU123@@stdext@@YAPAPAULimitedObjects@ObjectManager@sr@@PAPAU123@00@Z
// INLINE: 00721170 ??$_Uninit_move@PAPAULimitedObjects@ObjectManager@sr@@PAPAU123@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAULimitedObjects@ObjectManager@sr@@PAPAU123@00AAV?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007211a0 ??$unchecked_fill_n@PAPAULimitedObjects@ObjectManager@sr@@IPAU123@@stdext@@YAXPAPAULimitedObjects@ObjectManager@sr@@IABQAU123@@Z
// INLINE: 00722f70 ??1?$vector@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@QAE@XZ
// INLINE: 00723120 ?_Tidy@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@IAEXXZ
// INLINE: 00723150 ?_Buynode@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@2@PAU342@0ABQAVStateOfTheWorldChange@sr@@@Z
// INLINE: 007231c0 ??$_Unchecked_uninitialized_move@PAPAULimitedObjects@ObjectManager@sr@@PAPAU123@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@stdext@@YAPAPAULimitedObjects@ObjectManager@sr@@PAPAU123@00AAV?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@Z
// INLINE: 007231f0 ??$_Uninit_fill_n@PAPAULimitedObjects@ObjectManager@sr@@IPAU123@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@YAXPAPAULimitedObjects@ObjectManager@sr@@IABQAU123@AAV?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00723b70 ??1?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAE@XZ
// INLINE: 00723bb0 ??1?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAE@XZ
// INLINE: 00723bd0 ?_Insert@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAVStateOfTheWorldChange@sr@@@Z
// INLINE: 00723c10 ??$_Ucopy@PAPAULimitedObjects@ObjectManager@sr@@@?$vector@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@IAEPAPAULimitedObjects@ObjectManager@sr@@PAPAU234@00@Z
// INLINE: 00723c50 ??$unchecked_uninitialized_fill_n@PAPAULimitedObjects@ObjectManager@sr@@IPAU123@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@stdext@@YAXPAPAULimitedObjects@ObjectManager@sr@@IABQAU123@AAV?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@Z
// INLINE: 00723c80 ??0LockedUpdates@sr@@QAE@XZ
// INLINE: 00723ca0 ??1LockedUpdates@sr@@QAE@XZ
// INLINE: 00723d10 ?push_back@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAEXABQAVStateOfTheWorldChange@sr@@@Z
// INLINE: 00723d50 ?_Ufill@?$vector@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@IAEPAPAULimitedObjects@ObjectManager@sr@@PAPAU345@IABQAU345@@Z
// INLINE: 00724670 ?Add@LockedUpdates@sr@@QAEXABQAVStateOfTheWorldChange@2@@Z
// INLINE: 00724880 ??0LimitedObjects@ObjectManager@sr@@QAE@XZ
// INLINE: 00726b70 ?resize@?$vector@PAULimitedObjects@ObjectManager@sr@@V?$HeapAllocator@PAULimitedObjects@ObjectManager@sr@@@@@std@@QAEXIPAULimitedObjects@ObjectManager@sr@@@Z
// INLINE: 00723060 ?_Buynode@?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@2@XZ
// INLINE: 007230d0 ?_Buynode@?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@2@XZ
// INLINE: 00723b50 ??0?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAE@XZ
// INLINE: 00723b90 ??0?$list@PAVStateOfTheWorldChange@sr@@V?$HeapAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAE@XZ

// INSTANTIATE: template class std::list<sr::WeaponUseMessage*, ShadowrunAllocator<sr::WeaponUseMessage*> >;
// INSTANTIATE: template class NodeReference<sr::ObjectModel>;
// INSTANTIATE: template class ObjectList<sr::Weapon>; template class ObjectList<sr::Projectile>;
// INSTANTIATE: template <class T> T* ObjectHandle<T>::Get() const { return LookUp(); }
// INSTANTIATE: template sr::Biped* ObjectHandle<sr::Biped>::Get() const;
// INSTANTIATE: template sr::srPlayer* ObjectHandle<sr::srPlayer>::Get() const;
// INSTANTIATE: template sr::Weapon* ObjectHandle<sr::Weapon>::Get() const;
// INSTANTIATE: template sr::ObjectModel* ObjectHandle<sr::ObjectModel>::Get() const;
// INSTANTIATE: template sr::ProjectileModel* ObjectHandle<sr::ProjectileModel>::Get() const;
// INLINE: 0071ea70 ?Get@?$ObjectHandle@VBiped@sr@@@@QBEPAVBiped@sr@@XZ
// INLINE: 0071eac0 ?Get@?$ObjectHandle@VsrPlayer@sr@@@@QBEPAVsrPlayer@sr@@XZ
// INLINE: 0071eb40 ?Get@?$ObjectHandle@VWeapon@sr@@@@QBEPAVWeapon@sr@@XZ
// INLINE: 0071eba0 ?Get@?$ObjectHandle@VObjectModel@sr@@@@QBEPAVObjectModel@sr@@XZ
// INLINE: 0071ebf0 ?Get@?$ObjectHandle@VProjectileModel@sr@@@@QBEPAVProjectileModel@sr@@XZ
// INLINE: 0071ed20 ?Get@?$NodeReference@VObjectModel@sr@@@@QBEPAVObjectModel@sr@@XZ
// INLINE: 00724520 ??0?$ObjectList@VWeapon@sr@@@@QAE@XZ
// INLINE: 00724540 ??Y?$ObjectList@VWeapon@sr@@@@QAEAAV0@PBVWeapon@sr@@@Z
// INLINE: 00724590 ??0?$ObjectList@VProjectile@sr@@@@QAE@XZ
// INLINE: 007245b0 ??Y?$ObjectList@VProjectile@sr@@@@QAEAAV0@PBVProjectile@sr@@@Z
// INLINE: 00724600 ??0?$ObjectList@VObject@sr@@@@QAE@XZ
// INLINE: 00724620 ??Y?$ObjectList@VObject@sr@@@@QAEAAV0@PBVObject@sr@@@Z
