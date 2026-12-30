// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Resurrection.cpp - the name is ours, the exe does not give the original one away.
// The magic that brings dead and bleeding team mates back to life.
// The functions are at 0x00865860-0x00868870 in the exe.
// Not here: the empty 0x008658a0 (Use) and 0x008658b0 (CreateObject), small copies of functions of other classes, and three functions that do
// not match yet: 0x00866120 (IsInReach), 0x00867850 (ReviveInReach) and 0x00867f40 (FinishRevive).
#include "Resurrection.h"
#include "AdeptGameType.h"
#include "AdeptJointElement.h"
#include "ClassData.h"
#include "OrderFormSrEvent.h"
#include "ResurrectionModel.h"
#include "SrBiped.h"
#include "SrBipedModel.h"
#include "SrClassGroup.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrSitAware.h"
#include "SrWorldChanges.h"

namespace sr
{
Adept::ComponentClassData* Resurrection::s_class;

class SitAwareCalls : public sitAware
{
public:
    // Notes for his display that he cannot bring back a team mate.
    void NoteUnableToRevive(Biped* biped);                    // 0x008ba5d0
};

static const unsigned short s_versions[] = { 0 };   // 0x00f57658

// FUNCTION: 00865860 ?UnregisterClass@Resurrection@sr@@SAXXZ
void Resurrection::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00865880 ?SaveNew@Resurrection@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void Resurrection::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Magic::SaveNew(stream, model); }

// FUNCTION: 00865b00 ??0Bond@Resurrection@sr@@QAE@PBVBiped@2@HH@Z
Resurrection::Bond::Bond(const Biped* biped, int hold, int cost)
{
    m_biped = biped;
    m_hold = hold;
    m_cost = cost;
}

// FUNCTION: 00865b40 ?Load@Resurrection@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Resurrection::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Magic::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 00865b70 ?Save@Resurrection@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Resurrection::Save(IO::Stream* stream, ErrorList* errors) { Magic::Save(stream, errors); }

// Asks the server to bring back whoever is in reach, when the cast is done.
// FUNCTION: 00865dd0 ?TakeEffect@Resurrection@sr@@UAEX_N@Z
void Resurrection::TakeEffect(bool isAttached)
{
    Magic::TakeEffect(isAttached);
    ObjectManager* manager = GetObjectManager();
    GetModel();
    manager->RequestResurrection((Biped*)m_owner.LookUp());
    m_hold = -1;
}

// Plays an effect at a place in the colors of the team of the caster.
// FUNCTION: 00865e60 ?PlayEffectAt@Resurrection@sr@@QAEXABUMatrix4x3@@ABUMaterialId@@@Z
void Resurrection::PlayEffectAt(const Matrix4x3& place, const MaterialId& material)
{
    const ResourceId& effect = ((ResurrectionModel*)GetModel())->m_placeEffect;
    if (!(effect == g_noResource))
    {
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, material, (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        order->m_team = ((Biped*)m_owner.Get())->GetTeam();
        order->Submit();
    }
}

// Only the base class does something here; the rest looks things up for nothing.
// FUNCTION: 00865f90 ?Update@Resurrection@sr@@UAEXM@Z
void Resurrection::Update(float deltaTime)
{
    Magic::Update(deltaTime);
    GetModel();
    m_owner.LookUp();
}

// The server tells the other machines that the dead one does not belong to the caster any more.
// FUNCTION: 00865ff0 ?OnObjectDead@Resurrection@sr@@UAEXPAVObject@2@@Z
void Resurrection::OnObjectDead(Object* object)
{
    Magic::OnObjectDead(object);
    ObjectManager* manager = GetObjectManager();
    if (manager->DecidesTeams())
    {
        Biped* owner = (Biped*)m_owner.Get();
        manager->QueueBindingChange(owner, GetNumber(), object, false);
    }
}

// Tells all machines that somebody does not belong to the caster any more, if he lives.
// FUNCTION: 00866040 ?ReleaseIfAlive@Resurrection@sr@@QAEXPAVObject@2@PBVObjectModel@2@@Z
void Resurrection::ReleaseIfAlive(Object* object, const ObjectModel* model)
{
    if (object && object->IsAlive(model))
    {
        Biped* owner = (Biped*)m_owner.Get();
        GetObjectManager()->QueueBindingChange(owner, GetNumber(), object, false);
    }
}

// The object of the magic is somebody brought back: he is let go.
// FUNCTION: 00866090 ?RemoveObject@Resurrection@sr@@UAEXPAVObject@2@@Z
void Resurrection::RemoveObject(Object* object) { ReleaseIfAlive(object, object->LookUpModel()); }

// Pays for the cast and plays it on a machine that does not decide about it.
// FUNCTION: 008662b0 ?StartCastFromNetwork@Resurrection@sr@@UAEXXZ
void Resurrection::StartCastFromNetwork()
{
    TakeCost(0, 0);
    Biped* owner = (Biped*)m_owner.LookUp();
    ResurrectionModel* model = (ResurrectionModel*)GetModel();
    PlayCastAnimation(owner, model->m_castAnimation1, model->m_castAnimation2, model->m_castTime);
}

// The server notes that the cast has begun; ActPending does the rest.
// FUNCTION: 00866370 ?StartRevive@Resurrection@sr@@QAEXXZ
void Resurrection::StartRevive()
{
    if (GetObjectManager()->DecidesTeams())
    {
        ResurrectionModel* model = (ResurrectionModel*)GetModelByCall();
        m_timeLeft.SetBits(model->m_unknown90.Get(model->GetId().m_low));
        m_isUsed = true;
        m_isReviving = true;
        m_hold = -1;
    }
}

// The same as RemoveObject, always in place.
__forceinline void Resurrection::Unbind(Biped* biped)
{
    if (biped->IsAlive(biped->LookUpModel()))
    {
        Biped* owner = (Biped*)m_owner.LookUp();
        GetObjectManager()->QueueBindingChange(owner, GetNumber(), biped, false);
    }
}

// The server lets go of everybody whom the caster has brought back.
// FUNCTION: 00866640 ?ReleaseAll@Resurrection@sr@@QAEXXZ
void Resurrection::ReleaseAll()
{
    if (GetObjectManager()->DecidesTeams())
    {
        for (BondList::iterator i = m_bonds.begin(); i != m_bonds.end();)
        {
            Bond* bond = *i;
            ++i;
            Biped* biped = (Biped*)bond->m_biped.LookUp();
            if (biped)
                Unbind(biped);
        }
    }
}

// Notes for everybody whom the caster has brought back who attacked last, so that he gets the reward when they die with the caster.
// FUNCTION: 00866780 ?SetAttackerOfAll@Resurrection@sr@@QAEXVPlayerIdentifier@Adept@@@Z
void Resurrection::SetAttackerOfAll(Adept::PlayerIdentifier attacker)
{
    if (!GetObjectManager()->DecidesTeams())
        return;
    const Adept::PlayerIdentifier& id = attacker;
    for (BondList::iterator i = m_bonds.begin(); i != m_bonds.end();)
    {
        Bond* bond = *i;
        ++i;
        Biped* biped = bond->m_biped.LookUp();
        if (biped)
            biped->GetUnknownF40().SetNumber(id);
    }
}

// Lets go of as many as the number says, those first who are the farthest away.
// FUNCTION: 00866810 ?ReleaseFarthest@Resurrection@sr@@QAEXH@Z
void Resurrection::ReleaseFarthest(int count)
{
    Biped* owner = (Biped*)m_owner.LookUp();
    for (int n = 0; n < count; ++n)
    {
        float greatest = 0.0f;
        Biped* farthest = 0;
        const Vec3& position = owner->GetTransform().position;
        float x = position.x;
        float y = position.y;
        float z = position.z;
        BondList::iterator i;
        for (i = m_bonds.begin(); i != m_bonds.end(); ++i)
        {
            Bond* bond = *i;
            Biped* biped = bond->m_biped.LookUp();
            if (!biped)
            {
                m_bonds.erase(i);
                goto next;
            }
            const Vec3& way = Vec3(x, y, z) - biped->GetTransform().position;
            float distance = way.LengthSquared();
            if (distance > greatest)
            {
                greatest = distance;
                farthest = biped;
            }
        }
        if (!farthest)
            continue;
        for (i = m_bonds.begin(); i != m_bonds.end(); ++i)
        {
            Bond* bond = *i;
            if (bond->m_biped.LookUp() == farthest)
            {
                m_bonds.erase(i);
                break;
            }
        }
        Unbind(farthest);
    next:;
    }
}

// Also lets go of everybody whom he has brought back.
// FUNCTION: 00866d40 ?Stop@Resurrection@sr@@UAEXXZ
void Resurrection::Stop()
{
    Magic::Stop();
    ReleaseAll();
}

// Forgets somebody. The essence comes back when nobody else is left from the same cast.
// FUNCTION: 00866d50 ?RemoveBond@Resurrection@sr@@AAEXPBVObject@2@@Z
void Resurrection::RemoveBond(const Object* object)
{
    Biped* owner = (Biped*)m_owner.LookUp();
    for (BondList::iterator i = m_bonds.begin(); i != m_bonds.end(); ++i)
    {
        Bond* bond = *i;
        if (bond->m_biped.LookUp() == object)
        {
            int hold = bond->m_hold;
            m_bonds.remove(bond);
            delete bond;
            if (hold != -1)
            {
                for (BondList::iterator j = m_bonds.begin(); j != m_bonds.end(); ++j)
                    if ((*j)->m_hold == hold)
                        return;
                if (hold == m_hold)
                    m_hold = -1;
                owner->ReleaseEssenceHold(hold);
            }
            return;
        }
    }
}

// FUNCTION: 00866fc0 ??0Resurrection@sr@@QAE@PAVClassData@@@Z
Resurrection::Resurrection(ClassData* classData) : Magic(classData), m_hold(-1) { m_isReviving = false; }

// FUNCTION: 008670d0 ?Create@Resurrection@sr@@SAPAXW4HandlePool@@@Z
void* Resurrection::Create(HandlePool pool) { return new (pool) Resurrection(s_class); }

// FUNCTION: 00867100 ??1Resurrection@sr@@UAE@XZ
// FUNCTION: 00867420 ??_GResurrection@sr@@UAEPAXI@Z
Resurrection::~Resurrection()
{
    for (BondList::iterator i = m_bonds.begin(); i != m_bonds.end();)
    {
        Bond* bond = *i;
        ++i;
        delete bond;
    }
    m_bonds.clear();
}

// Somebody whom he has brought back is deleted.
// FUNCTION: 00867170 ?OnObjectRemoved@Resurrection@sr@@UAEXPAVObject@2@@Z
void Resurrection::OnObjectRemoved(Object* object)
{
    Magic::OnObjectRemoved(object);
    // ORIGINAL BUG: the effect plays twice.
    Magic::OnObjectRemoved(object);
    RemoveBond(object);
}

// Forgets somebody; when he still lives he starts to bleed out.
// FUNCTION: 008671a0 ?Release@Resurrection@sr@@AAEXPAVBiped@2@PBVObjectModel@2@@Z
void Resurrection::Release(Biped* biped, const ObjectModel* objectModel)
{
    biped->ForgetOwner();
    RemoveBond(biped);
    if (biped->IsAlive(objectModel))
    {
        ResurrectionModel* model = (ResurrectionModel*)GetModelByCall();
        ObjectManager* manager = GetObjectManager();
        if (manager->DecidesTeams() && !biped->IsRemoved())
        {
            Biped* owner = (Biped*)m_owner.Get();
            manager->QueueChange(new BipedBleedOutChange(biped, true, owner->IsDead(owner->GetBipedModelReference().GetByCall()) != 0,
                                                         model->m_bleedEffect1, model->m_bleedEffect2, 1));
        }
    }
}

// FUNCTION: 00867320 ?RegisterClass@Resurrection@sr@@SAXXZ
void Resurrection::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Resurrection", Magic::s_class, kClassGroupShadowrun, 123, 0, s_versions,
                                           0, 0, Create);
}

// The network says that somebody is not bound to him any more.
// FUNCTION: 00867450 ?ForgetObject@Resurrection@sr@@UAEXPAVObject@2@@Z
void Resurrection::ForgetObject(Object* object) { Release((Biped*)object, object->LookUpModel()); }

// HasRevived works on a copy.
// FUNCTION: 00867510 ?CopyBonds@Resurrection@sr@@AAEXPAV?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@@Z
void Resurrection::CopyBonds(BondList* bonds) { bonds->assign(m_bonds.begin(), m_bonds.end()); }

// Tells whether the first one has brought back the second one, also through others. After 20 steps it says yes.
// FUNCTION: 00867540 ?HasRevived@Resurrection@sr@@QAE_NPAVBiped@2@0H@Z
bool Resurrection::HasRevived(Biped* character, Biped* other, int depth)
{
    if (character == other)
        return true;
    if (character && character->HasMagic(kResurrectionMagic))
    {
        if (depth > 20)
            return true;
        Resurrection* magic = (Resurrection*)character->GetMagic(kResurrectionMagic);
        BondList bonds;
        magic->CopyBonds(&bonds);
        for (BondList::iterator i = bonds.begin(); i != bonds.end();)
        {
            Bond* bond = *i;
            ++i;
            if (HasRevived(bond->m_biped.LookUp(), other, depth + 1))
                return true;
        }
    }
    return false;
}

// Tells the display of the player when somebody bleeds out in reach whom he cannot bring back, because that one has brought back him.
// FUNCTION: 00867660 ?ShowUnableToRevive@Resurrection@sr@@QAEXXZ
void Resurrection::ShowUnableToRevive()
{
    if (!g_sitAware)
        return;
    ResurrectionModel* model = (ResurrectionModel*)GetModelByCall();
    Biped* owner = (Biped*)m_owner.Get();
    if (!owner->IsControlledHere())
        return;
    if (!owner->IsAlive(owner->GetBipedModelReference().GetByCall()))
        return;
    if (owner->GetUnknown904())
        return;
    Adept::GameType* gameType = g_gameType;
    srPlayer* self = owner->GetPlayer().Get();
    ObjectList<Adept::Player>::Iterator i(g_entityManager->GetPlayers());
    while (srPlayer* player = (srPlayer*)i.Get())
    {
        ++i;
        if (player == self || gameType->MayRespawn(player))
            continue;
        Biped* biped = (Biped*)player->GetCharacter().Get();
        if (!biped || biped->IsRemoved() || !owner->GetTeam().IsAlly(biped->GetTeam()))
            continue;
        biped->GetBipedModelReference().GetByCall();
        if (!biped->HasLastingEffect())
            continue;
        Vec3 from(owner->GetElementHandle().Get()->GetWorldPlace().position);
        Vec3 direction;
        owner->GetAimDirectionByCall(direction);
        Vec3 to(biped->GetElementHandle().Get()->GetWorldPlace().position);
        if (IsInReach(from, direction, to, model) && HasRevived(biped, owner, 0))
            ((SitAwareCalls*)g_sitAware)->NoteUnableToRevive(owner);
    }
}

// Carries out what the cast has begun, or breaks it off when the caster is dead, bleeds out or strikes.
// FUNCTION: 008687f0 ?ActPending@Resurrection@sr@@UAEXXZ
void Resurrection::ActPending()
{
    if (m_isUsed)
    {
        Biped* owner = (Biped*)m_owner.Get();
        if (!owner->IsAlive(owner->GetBipedModelReference().GetByCall()) || owner->GetUnknown904() || owner->GetSmokeAmount() > 0.05f)
        {
            m_isReviving = false;
            Finish();
            return;
        }
        ShowUnableToRevive();
        if (m_isReviving)
            ReviveInReach();
    }
    else
    {
        m_isReviving = false;
    }
}
}

// The exe has one copy of these functions of the C++ library and of the containers for each type. Which of the very short ones
// is which is partly a guess: several of them have the same code.
// INLINE: 008658c0 ??A?$Array@G@@QAEAAGH@Z
// INLINE: 008658d0 ?GetSize@?$Array@G@@QBEHXZ
// INLINE: 008658e0 ?_Nextnode@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@2@PAU342@@Z
// INLINE: 008658f0 ?_Prevnode@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@2@PAU342@@Z
// INLINE: 00865900 ??0?$HeapAllocator@PAUBond@Resurrection@sr@@@@QAE@XZ
// INLINE: 00865930 ?destroy@?$HeapAllocator@U_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@@Z
// INLINE: 00865950 ??0?$Array@G@@QAE@XZ
// INLINE: 00865960 ??0?$_Const_iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAE@XZ
// INLINE: 00865970 ??E?$_Const_iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 00865980 ??8?$_Const_iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 008659a0 ?_Mynode@?$_Const_iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QBEPAU_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@3@XZ
// INLINE: 008659b0 ?_Myval@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@KAAAPAUBond@Resurrection@sr@@PAU_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@2@@Z
// INLINE: 008659c0 ??0?$HeapAllocator@PAUBond@Resurrection@sr@@@@QAE@ABV0@@Z
// INLINE: 008659d0 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@ABQAU234@@Z
// INLINE: 008659f0 ?destroy@?$HeapAllocator@PAU_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@@Z
// INLINE: 00865a00 ??0?$_Const_iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@2@@Z
// INLINE: 00865a10 ?construct@?$HeapAllocator@PAUBond@Resurrection@sr@@@@QAEXPAPAUBond@Resurrection@sr@@ABQAU234@@Z
// INLINE: 00865a30 ?max_size@?$HeapAllocator@PAUBond@Resurrection@sr@@@@QBEIXZ
// INLINE: 00865a40 ??$_Iter_cat@V?$_Iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@0@@Z
// INLINE: 00865a50 ??$_Iter_cat@V?$_Const_iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Const_iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@0@@Z
// INLINE: 00865a60 ??$?0PAUBond@Resurrection@sr@@@?$HeapAllocator@PAU_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@@@QAE@ABV?$HeapAllocator@PAUBond@Resurrection@sr@@@@@Z
// INLINE: 00865a90 ??F?$_Const_iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 00865b90 ??1?$Array@G@@QAE@XZ
// INLINE: 00865bb0 ??0?$_Iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAE@XZ
// INLINE: 00865bc0 ??E?$_Iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 00865bd0 ??9?$_Const_iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 00865c50 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@I@Z
// INLINE: 00865c70 ??E?$_Iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAE?AV012@H@Z
// INLINE: 00865c80 ??D?$_Const_iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QBEABQAUBond@Resurrection@sr@@XZ
// INLINE: 00865c90 ?max_size@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QBEIXZ
// INLINE: 00865d00 ?Resize@?$Array@G@@QAEXH@Z
// INLINE: 00865d90 ??F?$_Iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 008663d0 ?begin@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 008663e0 ?end@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 008663f0 ?erase@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 00866430 ?clear@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAEXXZ
// INLINE: 00866470 ??D?$_Iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QBEAAPAUBond@Resurrection@sr@@XZ
// INLINE: 00866490 ?_Tidy@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@IAEXXZ
// INLINE: 008664b0 ?_Incsize@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@IAEXI@Z
// INLINE: 00866550 ?allocate@?$HeapAllocator@U_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@I@Z
// INLINE: 008665a0 ?GrowTo@?$Array@G@@QAEXH@Z
// INLINE: 00866b70 ?remove@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAEXABQAUBond@Resurrection@sr@@@Z
// INLINE: 00866bd0 ?_Buynode@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@2@XZ
// INLINE: 00866c30 ?_Buynode@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@2@PAU342@0ABQAUBond@Resurrection@sr@@@Z
// INLINE: 00866ca0 ?Append@?$Array@G@@QAEXABG@Z
// INLINE: 00866e80 ??0?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAE@XZ
// INLINE: 00866ea0 ??1?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAE@XZ
// INLINE: 00866ec0 ?_Insert@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAUBond@Resurrection@sr@@@Z
// INLINE: 00866f00 ??$_Insert@V?$_Iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAEXV?$_Iterator@$0A@@01@00Uforward_iterator_tag@1@@Z
// INLINE: 008672c0 ?push_back@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAEXABQAUBond@Resurrection@sr@@@Z
// INLINE: 00867300 ??$insert@V?$_Iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAEXV?$_Iterator@$0A@@01@00@Z
// INLINE: 008674b0 ??$_Assign@V?$_Iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAEXV?$_Iterator@$0A@@01@0Uinput_iterator_tag@1@@Z
// INLINE: 008674e0 ??$assign@V?$_Iterator@$0A@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@@?$list@PAUBond@Resurrection@sr@@V?$HeapAllocator@PAUBond@Resurrection@sr@@@@@std@@QAEXV?$_Iterator@$0A@@01@0@Z
// INSTANTIATE: template class std::list<sr::Resurrection::Bond*, HeapAllocator<sr::Resurrection::Bond*> >;
// INSTANTIATE: template class Array<unsigned short>;
