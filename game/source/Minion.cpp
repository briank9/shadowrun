// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Minion.cpp - the name is ours, the exe does not give the original one away.
// The magic that summons a minion.
// The functions are at 0x00879430-0x0087c468 in the exe.
// Not here: 0x00879770, which makes a vector one long and gives out its old length, 0x00879830 and other small copies that nobody calls.
#include "Minion.h"
#include "AIMapData.h"
#include "AISearch.h"
#include "AdeptJointElement.h"
#include "AnglesOfMatrixCode.h"
#include "BipedModel.h"
#include "ClassData.h"
#include "Color.h"
#include "HUDNavPoint.h"
#include "MinionModel.h"
#include "ObjectNames.h"
#include "OrderFormAI.h"
#include "SrAI.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrEvent.h"
#include "SrGameType.h"
#include "SrMission.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrWorldChanges.h"
#include "WorldAI.h"

const Vec3& GetZeroVec3();                                             // 0x004a8ec0

namespace sr
{
Adept::ComponentClassData* Minion::s_class;
int Minion::s_count;

static const unsigned short s_versions[] = { 0 };   // 0x00f584f0

static inline void Shorten(Vec3& vector, float length)
{
    float factor = 1.0f / length;
    vector.x = factor * vector.x;
    vector.y = factor * vector.y;
    vector.z = factor * vector.z;
}

static inline void SetAlong(Vec3& out, const Vec3& direction, float distance, const Vec3& from)
{
    out.x = direction.x * distance + from.x;
    out.y = direction.y * distance + from.y;
    out.z = direction.z * distance + from.z;
}

static __forceinline Vec3 Turn(const Matrix4x3& place, Vec3 v)
{
    Vec3 out;
    out.x = place.x[0] * v.x + place.y[0] * v.y + place.z[0] * v.z;
    out.y = place.x[1] * v.x + place.y[1] * v.y + place.z[1] * v.z;
    out.z = place.x[2] * v.x + place.y[2] * v.y + place.z[2] * v.z;
    return out;
}

// FUNCTION: 00879430 ?UnregisterClass@Minion@sr@@SAXXZ
void Minion::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00879450 ?SaveNew@Minion@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void Minion::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Magic::SaveNew(stream, model); }

// FUNCTION: 00879840 ??0Entry@Minion@sr@@QAE@PBVObject@2@H@Z
Minion::Entry::Entry(const Object* object, int hold)
{
    m_object = object;
    m_hold = hold;
}

// FUNCTION: 00879870 ?Load@Minion@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Minion::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Magic::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 008798a0 ?Save@Minion@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Minion::Save(IO::Stream* stream, ErrorList* errors) { Magic::Save(stream, errors); }

// FUNCTION: 00879ba0 ??0Seal@Minion@sr@@QAE@PBVsrEvent@2@PBVEntity@Adept@@1@Z
Minion::Seal::Seal(const srEvent* effect, const Adept::Entity* minion, const Adept::Entity* target)
{
    m_effect = effect;
    m_minion = (const Object*)minion;
    m_target = target;
}

// The seal on the enemy has hit him: the minion is told whether it has hurt.
// FUNCTION: 00879bf0 ?OnDamage@MinionDamageAppliedCallback@sr@@UAEX_N@Z
void MinionDamageAppliedCallback::OnDamage(bool hasEffect)
{
    Biped* minion = m_minion.LookUp();
    if (minion)
        minion->SetUnknown905(hasEffect != false);
}

// Does nothing when the settings do not name a minion. After the cast the minion has two seconds to come.
// FUNCTION: 00879c50 ?Use@Minion@sr@@UAEXABUVec3@@@Z
void Minion::Use(const Vec3& target)
{
    m_owner.LookUp();
    MinionModel* model = (MinionModel*)GetModel();
    if (model->m_targetMinion == g_noResource && model->m_guardMinion == g_noResource)
        return;
    Magic::Use(target);
    if (m_state == kCasting)
    {
        m_isSummoning = true;
        m_summonTime = 2.0f;
    }
}

// Whoever summons can be hurt again.
// FUNCTION: 00879d20 ?FireAlong@Minion@sr@@UAEXPBUVec3@@0@Z
void Minion::FireAlong(const Vec3* from, const Vec3* to)
{
    Biped* owner = m_owner.LookUp();
    owner->ClearTimedEffect();
    Magic::FireAlong(from, to);
}

// The server looks for a place where a minion can stand: at the place itself, else in steps of two metres back to the caster. Without one
// the magic fails and the essence comes back.
// FUNCTION: 00879d80 ?ActNow@Minion@sr@@UAEXPBUVec3@@0@Z
void Minion::ActNow(const Vec3* place, const Vec3* up)
{
    Magic::ActNow(place, up);
    Biped* owner = m_owner.LookUp();
    ObjectManager* manager = GetObjectManager();
    if (manager->DecidesTeams())
    {
        Angles angles = Angles::Zero();
        Vec3 position;
        gaia::AIMap* map = gaia::g_worldAI->GetMap();
        if (map->GetData() && map->GetData()->HasGrid(1))
        {
            Vec3 direction = Vec3(owner->GetElementHandle().Get()->GetWorldPlace().position) - *place;
            float length = direction.Length();
            float distance = length;
            Shorten(direction, length);
            Vec3 point = *place;
            gaia::AIMap::Cell cell;
            gaia::g_worldAI->GetMap()->GetData()->FindStandingPlaceNear(point, 4, &cell, 1, 0);
            int numTries = 10;
            while ((!cell.IsValid() || !gaia::g_worldAI->GetMap()->GetData()->CheckCell(&cell, 0xff3, gaia::g_pathFlags)
                    || gaia::g_worldAI->GetMap()->GetData()->GetCellCode(cell) == 0xff1) && distance > 2.0f && numTries > 0)
            {
                distance = distance - 2.0f;
                SetAlong(point, direction, distance / length, *place);
                gaia::AIMap::Cell near;
                if (!gaia::g_worldAI->GetMap()->GetData()->FindCellAt(point, 4, &near, 0, 1) && near.IsValid())
                    gaia::g_worldAI->GetMap()->GetData()->FindCellAt(near.m_place, 4, &near, 0, 1);
                if (near.IsValid())
                    gaia::g_worldAI->GetMap()->GetData()->FindStandingPlaceNear(near.m_place, 4, &cell, 1, 0);
                numTries--;
            }
            if (distance <= 0.0f || numTries == 0)
            {
                MagicModel* model = GetModelByCall();
                PlayFailedEffect(true);
                ReturnCost(owner, model);
                Finish();
                SetTime(0.1f);
                return;
            }
            position = cell.m_place;
        }
        else
            position = *place;
        const Matrix4x3& frame = owner->Vf49(owner->GetElementHandle().Get());
        Angles direction(Vec3(*place) - Vec3(frame.position));
        angles.yaw = direction.yaw;
        angles.pitch = direction.pitch;
        manager->QueueMagicObject(owner, GetNumber(), position, angles, 0, -1);
    }
}

// The minion has been made: it gets its team, its seal and whom it has to stay with. A minion belongs to one side and is not hurt at first,
// when the mode of the game says so.
// FUNCTION: 0087a2d0 ?OnMinionCreated@Minion@sr@@CA_NPAVOrderFormAI@gaia@@PAVBiped@2@PAV12@@Z
bool Minion::OnMinionCreated(gaia::OrderFormAI* order, Biped* minion, Minion* magic)
{
    const ObjectHandle<Adept::AIInterface>& ai = minion->GetAI();
    ai.LookUp();
    srGameType* gameType = (srGameType*)g_gameType;
    ObjectManager* manager = GetObjectManager();
    Biped* owner = magic->m_owner.LookUp();
    minion->RequestTeam(order->GetTeam());
    if (gameType->Vf94())
    {
        float time = gameType->Vf95();
        minion->SetProtected(true);
        minion->SetTimedEffectTime(time);
    }
    Adept::Entity* found = order->GetTarget().LookUp();
    Biped* target = 0;
    if (found)
        target = (Biped*)found;
    manager->QueueChange(new MinionSealChange(owner, minion, target, order->GetTargetPlace()));
    if (manager->DecidesTeams())
    {
        manager->QueueBindingChange(owner, magic->GetNumber(), minion, true);
        if (order->HasTarget())
        {
            srAI* mind = (srAI*)ai.Get();
            mind->SetMagician(target, target->GetPlayer().Get());
        }
        else
            ((srAI*)ai.Get())->SetMagicianPlace(order->GetTargetPlace());
    }
    return true;
}

// Lets the seal of a minion vanish. The mission only knows those on the ground.
// FUNCTION: 0087aad0 ?RemoveSeal@Minion@sr@@AAEXPAVObject@2@@Z
void Minion::RemoveSeal(Object* minion)
{
    for (SealList::iterator i = m_seals.begin(); i != m_seals.end(); ++i)
    {
        Seal* seal = *i;
        if (seal->m_minion.LookUp() == minion)
        {
            m_seals.remove(seal);
            srEvent* effect = seal->m_effect.Get();
            if (effect)
            {
                if (((const NodeHandle&)seal->m_target).GetIndex() == 0)
                    ((srMission*)g_mission)->ForgetMinionSeal(effect);
                effect->Condemn();
            }
            delete seal;
            return;
        }
    }
}

// The server has told all machines that the minion comes. It hunts the enemy that is nearest to the place, or guards the place when the
// settings know such a minion. It appears beside the caster, at one of four places from which the computer finds a way.
// FUNCTION: 0087aba0 ?CreateObject@Minion@sr@@UAEXPBUVec3@@PBUAngles@@PAVObject@2@H@Z
void Minion::CreateObject(const Vec3* place, const Angles* angles, Object* target, int group)
{
    ObjectManager* manager = GetObjectManager();
    MinionModel* model = (MinionModel*)GetModel();
    Biped* owner = m_owner.LookUp();
    if (!owner->IsAlive((const ObjectModel*)owner->LookUpModel()))
        return;
    const Matrix4x3& ownerPlace = owner->Vf4A();
    Matrix4x3 frame;
    for (int row = 0; row < 4; row++)
        (&frame.x)[row] = (&ownerPlace.x)[row];
    bool hasTarget = false;
    Biped* nearest = 0;
    Vec3 goal = *place;
    const ResourceId& targetMinion = model->m_targetMinion;
    if (!(targetMinion == g_noResource))
    {
        float best = model->m_targetRadius * model->m_targetRadius;
        ObjectList<Object>::Iterator i(manager->GetTrackedObjects());
        while (Object* object = i.Get())
        {
            ++i;
            if (!object->IsA(Biped::s_class))
                continue;
            Biped* biped = (Biped*)object;
            const BipedModel* bipedModel = (const BipedModel*)biped->LookUpModel();
            if (biped->IsDead((const ObjectModel*)bipedModel) || !owner->GetTeam().IsEnemy(biped->GetTeam())
                || biped->GetUnknown9C9(bipedModel))
                continue;
            Vec3 position = biped->GetElementHandle().Get()->GetWorldPlace().position;
            float distance = (position - *place).LengthSquared();
            if (distance <= best)
            {
                best = distance;
                nearest = biped;
                goal = position;
                hasTarget = true;
            }
        }
    }
    if (!hasTarget && model->m_guardMinion == g_noResource)
        return;

    Vec3 position = frame.position;
    position.y -= owner->GetEyeHeight();
    Vec3 offset(model->m_offset);
    Vec3 turned = Turn(frame, offset);
    position.x += turned.x;
    position.y += turned.y;
    position.z += turned[2];
    gaia::AIMap_Data* data = gaia::g_worldAI->GetMap()->GetData();
    if (data && data->HasGrid(0))
    {
        int numTries = 0;
        do
        {
            gaia::AIMap::Cell cell;
            position.y += 1.0f;
            gaia::AIMap::FindCell(position, &cell, 4);
            if (cell.IsValid() && gaia::g_worldAI->GetMap()->GetData()->IsCellUsable(&cell))
            {
                gaia::g_worldAI->GetMap()->GetData()->FindStandingLayer(&cell, &cell, 1, 1);
                position = cell.m_place;
                break;
            }
            Vec3 offset = model->m_offset;
            numTries++;
            if (numTries == 1)
                offset.x *= -1.0f;
            else if (numTries == 2)
                offset.z *= -1.0f;
            else if (numTries == 3)
            {
                offset.x *= -1.0f;
                offset.z *= -1.0f;
            }
            position = frame.position;
            Vec3 turned = Turn(frame, offset);
            position.x += turned.x;
            position.y += turned.y;
            position.z += turned.z;
        } while (numTries < 3);
    }
    TeamId team;
    if (owner->GetTeam().m_value == 0)
        team.m_value = s_count + 10;
    else
        team.m_value = s_count + 100;
    s_count++;
    s_count %= 80;
    SharedWString name;
    MakeObjectName(name, L"minion", owner->GetAI().Get());
    const ResourceId& kind = hasTarget ? targetMinion : model->m_guardMinion;
    AnglesOfMatrix turn;
    turn.SetFromMatrix(frame);
    gaia::OrderFormAI* order = gaia::OrderFormAI::Create((gaia::Squad*)this, (gaia::OrderFormAI::CharacterCallback)OnMinionCreated, kind,
                                                         position, turn, false, team, false, g_noResource, 0, 0, &name, false);
    order->SetTarget(nearest, goal, hasTarget);
    order->Submit();
}

// FUNCTION: 0087b710 ??0Minion@sr@@QAE@PAVClassData@@@Z
Minion::Minion(ClassData* classData) : Magic(classData), m_isSummoning(false), m_summonTime(0.0f) {}

// FUNCTION: 0087b7b0 ?Create@Minion@sr@@SAPAXW4HandlePool@@@Z
void* Minion::Create(HandlePool pool) { return new (pool) Minion(s_class); }

// FUNCTION: 0087b7e0 ??1Minion@sr@@UAE@XZ
// FUNCTION: 0087bdc0 ??_GMinion@sr@@UAEPAXI@Z
Minion::~Minion()
{
    for (EntryList::iterator i = m_minions.begin(); i != m_minions.end();)
    {
        Entry* entry = *i;
        ++i;
        delete entry;
    }
    m_minions.clear();
    for (SealList::iterator i = m_seals.begin(); i != m_seals.end();)
    {
        Seal* seal = *i;
        ++i;
        delete seal;
    }
    m_seals.clear();
}

// Forgets a minion that is deleted, and its seal.
// FUNCTION: 0087b8a0 ?OnObjectRemoved@Minion@sr@@UAEXPAVObject@2@@Z
void Minion::OnObjectRemoved(Object* object)
{
    Magic::OnObjectRemoved(object);
    Magic::OnObjectDead(object);
    Biped* owner = m_owner.LookUp();
    for (EntryList::iterator i = m_minions.begin(); i != m_minions.end(); ++i)
    {
        Entry* entry = *i;
        if (entry->m_object.LookUp() == object)
        {
            owner->ReleaseEssenceHold(entry->m_hold);
            m_minions.remove(entry);
            delete entry;
            break;
        }
    }
    for (SealList::iterator i = m_seals.begin(); i != m_seals.end(); ++i)
    {
        Seal* seal = *i;
        if (seal->m_minion.LookUp() == object)
        {
            m_seals.remove(seal);
            delete seal;
            return;
        }
    }
}

// Lets one minion die and its seal vanish.
// FUNCTION: 0087ba30 ?Destroy@Minion@sr@@AAEXPAVObject@2@PBVObjectModel@2@@Z
void Minion::Destroy(Object* minion, const ObjectModel* model)
{
    if (minion && minion->IsAlive(model) && GetModelByCall())
        minion->Die(0);
    RemoveSeal(minion);
}

// Takes a minion out of the list and gives the caster the essence back that was held for it.
// FUNCTION: 0087ba80 ?Forget@Minion@sr@@AAEXPAVObject@2@@Z
void Minion::Forget(Object* minion)
{
    minion->ForgetOwner();
    Biped* owner = m_owner.LookUp();
    for (EntryList::iterator i = m_minions.begin(); i != m_minions.end(); ++i)
    {
        Entry* entry = *i;
        if (entry->m_object.LookUp() == minion)
        {
            owner->ReleaseEssenceHold(entry->m_hold);
            m_minions.remove(entry);
            delete entry;
            break;
        }
    }
    RemoveSeal(minion);
}

// The network says that a minion is not his any more.
// FUNCTION: 0087bb90 ?ForgetObject@Minion@sr@@UAEXPAVObject@2@@Z
void Minion::ForgetObject(Object* object) { Forget(object); }

// Lets one minion of this magic die; see Destroy.
// FUNCTION: 0087bba0 ?RemoveObject@Minion@sr@@UAEXPAVObject@2@@Z
void Minion::RemoveObject(Object* object) { Destroy(object, object->LookUpModel()); }

// FUNCTION: 0087bcc0 ?RegisterClass@Minion@sr@@SAXXZ
void Minion::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Minion", Magic::s_class, kClassGroupShadowrun, 77, 0, s_versions, 0, 0,
                                           Create);
}

// The server tells all machines that a minion is gone; the others only forget it.
// FUNCTION: 0087bdf0 ?OnObjectDead@Minion@sr@@UAEXPAVObject@2@@Z
void Minion::OnObjectDead(Object* object)
{
    Magic::OnObjectDead(object);
    ObjectManager* manager = GetObjectManager();
    if (manager->DecidesTeams())
    {
        Biped* owner = (Biped*)m_owner.Get();
        manager->QueueBindingChange(owner, GetNumber(), object, false);
    }
    else
        Forget(object);
}

// The server lets all minions of the caster die.
// FUNCTION: 0087be50 ?RemoveAll@Minion@sr@@AAEXXZ
void Minion::RemoveAll()
{
    if (!GetObjectManager()->DecidesTeams())
        return;
    for (EntryList::iterator i = m_minions.begin(); i != m_minions.end();)
    {
        const Entry* entry = *i;
        ++i;
        Object* minion = entry->m_object.LookUp();
        if (minion)
        {
            if (minion->IsAlive(minion->LookUpModel()) && GetModel())
                minion->Die(0);
            RemoveSeal(minion);
        }
    }
}

// A minion belongs to this magic from now on: it holds back essence of the caster. He sees a marker with its name.
// FUNCTION: 0087bf80 ?AddObject@Minion@sr@@UAEXPAVObject@2@@Z
void Minion::AddObject(Object* object)
{
    Biped* owner = m_owner.LookUp();
    MinionModel* model = (MinionModel*)GetModel();
    int hold = owner->AddEssenceHold(model->m_essenceHold.Get(model->GetId().m_low));
    Entry* entry = new Entry(object, hold);
    object->SetOwnerFromMagic(owner, this);
    m_minions.push_back(entry);
    m_isSummoning = false;
    srPlayer* player = owner->GetPlayer().LookUp();
    if (player && player->IsA(humanPlayer::s_class))
    {
        HUDNavPoint* navPoints = ((humanPlayer*)player)->GetNavPoints();
        if (navPoints)
            navPoints->AddByCall(object, *((Biped*)object)->GetPlayerName(), GetZeroVec3(), 1, (const Vec4&)Color::Zero());
    }
}

// All machines get the seal of a minion from the server.
// FUNCTION: 0087c160 ?AddSeal@Minion@sr@@QAEXPBVsrEvent@2@PBVEntity@Adept@@1@Z
void Minion::AddSeal(const srEvent* effect, const Adept::Entity* minion, const Adept::Entity* target)
{
    m_seals.push_back(new Seal(effect, minion, target));
    if (!target)
        ((srMission*)g_mission)->NoteMinionSeal(effect);
}

// Adds the minions that still exist to the list and tells how many they are.
// FUNCTION: 0087c230 ?CollectObjects@Minion@sr@@UAEHPAV?$ObjectList@VObject@sr@@@@@Z
int Minion::CollectObjects(ObjectList<Object>* objects)
{
    int count = 0;
    for (EntryList::iterator i = m_minions.begin(); i != m_minions.end();)
    {
        const Entry* entry = *i;
        ++i;
        Object* minion = entry->m_object.LookUp();
        if (minion)
        {
            *objects += minion;
            count++;
        }
    }
    return count;
}

// Without the magic its minions die, too.
// FUNCTION: 0087c320 ?Stop@Minion@sr@@UAEXXZ
void Minion::Stop()
{
    Magic::Stop();
    RemoveAll();
}

// Nobody keeps a minion when the round is over. When no minion has come in time, the magic fails and the essence comes back.
// FUNCTION: 0087c330 ?Update@Minion@sr@@UAEXM@Z
void Minion::Update(float deltaTime)
{
    Magic::Update(deltaTime);
    if (((srGameType*)g_gameType)->GetState() == Adept::kGameRoundOver)
        RemoveAll();
    if (m_isSummoning)
    {
        m_summonTime -= deltaTime;
        if (m_summonTime <= 0.0f)
        {
            Biped* owner = (Biped*)m_owner.Get();
            MagicModel* model = GetModelByCall();
            m_isSummoning = false;
            PlayFailedEffect(true);
            ReturnCost(owner, model);
            Finish();
            SetTime(0.1f);
        }
    }
}

// For a player who joins the match later.
// FUNCTION: 0087c430 ?GetSeals@Minion@sr@@QBEXAAV?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@@Z
void Minion::GetSeals(SealList& seals) const
{
    seals.clear();
    seals.assign(m_seals.begin(), m_seals.end());
}
}

// The exe has one copy of these functions of the C++ library and of the containers for each type. Which of the very short ones
// is which is partly a guess: several of them have the same code.
// INLINE: 00879470 ?_Nextnode@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@2@PAU342@@Z
// INLINE: 00879480 ?_Prevnode@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@2@PAU342@@Z
// INLINE: 00879490 ?_Myval@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@KAAAPAUEntry@Minion@sr@@PAU_Node@?$_List_nod@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@2@@Z
// INLINE: 008794a0 ??0?$HeapAllocator@PAUEntry@Minion@sr@@@@QAE@XZ
// INLINE: 008794f0 ??$_Iter_cat@V?$_Const_iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Const_iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@0@@Z
// INLINE: 00879500 ?_Prevnode@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@2@PAU342@@Z
// INLINE: 00879510 ??0?$HeapAllocator@PAUSeal@Minion@sr@@@@QAE@XZ
// INLINE: 00879560 ??0?$_Const_iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@2@@Z
// INLINE: 00879570 ??8?$_Const_iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 00879590 ??0?$_Const_iterator@$0A@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@2@@Z
// INLINE: 008795a0 ??E?$_Const_iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 008795b0 ??8?$_Const_iterator@$0A@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 008795d0 ??0?$HeapAllocator@PAUEntry@Minion@sr@@@@QAE@ABV0@@Z
// INLINE: 008795e0 ?construct@?$HeapAllocator@PAUEntry@Minion@sr@@@@QAEXPAPAUEntry@Minion@sr@@ABQAU234@@Z
// INLINE: 00879610 ?_Myval@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@KAAAPAUSeal@Minion@sr@@PAU_Node@?$_List_nod@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@2@@Z
// INLINE: 00879620 ??0?$HeapAllocator@PAUSeal@Minion@sr@@@@QAE@ABV0@@Z
// INLINE: 00879630 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@ABQAU234@@Z
// INLINE: 00879660 ?_Mynode@?$_Const_iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QBEPAU_Node@?$_List_nod@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@3@XZ
// INLINE: 00879670 ?_Mynode@?$_Const_iterator@$0A@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QBEPAU_Node@?$_List_nod@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@3@XZ
// INLINE: 00879680 ?construct@?$HeapAllocator@PAUSeal@Minion@sr@@@@QAEXPAPAUSeal@Minion@sr@@ABQAU234@@Z
// INLINE: 008796a0 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@ABQAU234@@Z
// INLINE: 008796c0 ?max_size@?$HeapAllocator@PAUEntry@Minion@sr@@@@QBEIXZ
// INLINE: 008796d0 ?max_size@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QBEIXZ
// INLINE: 008796e0 ??$_Iter_cat@V?$_Iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@0@@Z
// INLINE: 008796f0 ?_Nextnode@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@2@PAU342@@Z
// INLINE: 00879700 ??$_Iter_cat@V?$_Const_iterator@$0A@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Const_iterator@$0A@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@0@@Z
// INLINE: 00879750 ??$_Iter_cat@V?$_Iterator@$0A@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Iterator@$0A@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@0@@Z
// INLINE: 00879760 ??F?$_Const_iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 008798b0 ??0?$_Const_iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAE@XZ
// INLINE: 00879930 ?begin@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 00879940 ?end@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 00879950 ?begin@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 00879960 ?end@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 00879970 ??D?$_Const_iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QBEABQAUEntry@Minion@sr@@XZ
// INLINE: 00879980 ??E?$_Iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 00879990 ??9?$_Const_iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 008799b0 ??E?$_Const_iterator@$0A@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 008799c0 ??9?$_Const_iterator@$0A@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 00879a50 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@I@Z
// INLINE: 00879a60 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@I@Z
// INLINE: 00879a90 ??D?$_Iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QBEAAPAUEntry@Minion@sr@@XZ
// INLINE: 00879aa0 ??E?$_Const_iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAE?AV012@H@Z
// INLINE: 00879ab0 ?max_size@?$HeapAllocator@PAUSeal@Minion@sr@@@@QBEIXZ
// INLINE: 00879b20 ?max_size@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QBEIXZ
// INLINE: 00879b90 ??F?$_Iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 0087a500 ?begin@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 0087a520 ?clear@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAEXXZ
// INLINE: 0087a560 ?begin@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 0087a580 ?clear@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QAEXXZ
// INLINE: 0087a5c0 ??C?$_Const_iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QBEPBQAUEntry@Minion@sr@@XZ
// INLINE: 0087a5d0 ??E?$_Iterator@$0A@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 0087a5e0 ??C?$_Iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QBEPAPAUEntry@Minion@sr@@XZ
// INLINE: 0087a610 ?_Tidy@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@IAEXXZ
// INLINE: 0087a630 ?erase@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 0087a670 ?_Tidy@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@IAEXXZ
// INLINE: 0087a690 ?_Incsize@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@IAEXI@Z
// INLINE: 0087a730 ?allocate@?$HeapAllocator@U_Node@?$_List_nod@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@I@Z
// INLINE: 0087a780 ?_Incsize@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@IAEXI@Z
// INLINE: 0087a820 ?allocate@?$HeapAllocator@U_Node@?$_List_nod@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@I@Z
// INLINE: 0087a870 ??E?$_Iterator@$0A@@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAE?AV012@H@Z
// INLINE: 0087a880 ?remove@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QAEXABQAUSeal@Minion@sr@@@Z
// INLINE: 0087a8f0 ?erase@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 0087a930 ?_Buynode@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@2@XZ
// INLINE: 0087a990 ?_Buynode@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@2@XZ
// INLINE: 0087a9f0 ?_Buynode@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@2@PAU342@0ABQAUEntry@Minion@sr@@@Z
// INLINE: 0087aa60 ?_Buynode@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@2@PAU342@0ABQAUSeal@Minion@sr@@@Z
// INLINE: 0087b500 ??0?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAE@XZ
// INLINE: 0087b520 ??1?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAE@XZ
// INLINE: 0087b540 ?remove@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAEXABQAUEntry@Minion@sr@@@Z
// INLINE: 0087b590 ??0?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QAE@XZ
// INLINE: 0087b5b0 ??1?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QAE@XZ
// INLINE: 0087b5d0 ?_Insert@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAUEntry@Minion@sr@@@Z
// INLINE: 0087b610 ?_Insert@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAUSeal@Minion@sr@@@Z
// INLINE: 0087b650 ??$_Insert@V?$_Const_iterator@$0A@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QAEXV?$_Iterator@$0A@@01@V?$_Const_iterator@$0A@@01@1Uforward_iterator_tag@1@@Z
// INLINE: 0087bc20 ?push_back@?$list@PAUEntry@Minion@sr@@V?$HeapAllocator@PAUEntry@Minion@sr@@@@@std@@QAEXABQAUEntry@Minion@sr@@@Z
// INLINE: 0087bc60 ?push_back@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QAEXABQAUSeal@Minion@sr@@@Z
// INLINE: 0087bca0 ??$insert@V?$_Const_iterator@$0A@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QAEXV?$_Iterator@$0A@@01@V?$_Const_iterator@$0A@@01@1@Z
// INLINE: 0087c2f0 ??$_Assign@V?$_Const_iterator@$0A@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QAEXV?$_Const_iterator@$0A@@01@0Uinput_iterator_tag@1@@Z
// INLINE: 0087c400 ??$assign@V?$_Const_iterator@$0A@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@@?$list@PAUSeal@Minion@sr@@V?$HeapAllocator@PAUSeal@Minion@sr@@@@@std@@QAEXV?$_Const_iterator@$0A@@01@0@Z
// INSTANTIATE: template class std::list<sr::Minion::Entry*, HeapAllocator<sr::Minion::Entry*> >;
// INSTANTIATE: template class std::list<sr::Minion::Seal*, HeapAllocator<sr::Minion::Seal*> >;
