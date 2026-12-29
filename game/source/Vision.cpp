// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Vision.cpp - the name is ours, the exe does not give the original one away.
// The tech that shows characters behind walls.
// The functions are at 0x0086f7c0-0x00871abf in the exe.
#include "Vision.h"
#include <math.h>
#include "AdeptEntityManager.h"
#include "BipedModel.h"
#include "ClassData.h"
#include "ElementalBaseTexture.h"
#include "ElementalSnapshot.h"
#include "GameClock.h"
#include "HudRenderer.h"
#include "NamedObjectCalls.h"
#include "OrderFormSrEvent.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrHud.h"
#include "SrPlayerCalls.h"
#include "SrWeapon.h"
#include "VisionModel.h"

namespace sr
{
Adept::ComponentClassData* Vision::s_class;

// What this file needs of the picture over the screen and of the entity manager. The names are ours.
class VisionScreen : public HUDElement
{
public:
    void Start();                                                      // 0x009098f0
    void End();                                                        // 0x00909910
};

class LocalPlayers : public Adept::EntityManager
{
public:
    // The character of a player at this machine, 0 when he has none.
    Biped* GetBiped(const int& number);                                // 0x0071e760
};

static const unsigned short s_versions[] = { 0 };   // 0x00f57ce4

// FUNCTION: 0086f7e0 ?UnregisterClass@Vision@sr@@SAXXZ
void Vision::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Swaps the two lists, so that the marks of the last step are drawn while new ones are collected.
// FUNCTION: 0086f810 ?Vf17@Vision@sr@@UAEXXZ
void Vision::Vf17()
{
    MarkList* shown = m_shownMarks;
    m_shownMarks = m_newMarks;
    m_newMarks = shown;
}

// How clearly something can be seen that lies this far behind the front of a wave, 0 to 1: it rises, stays and falls again.
// FUNCTION: 0086f820 ?GetStrength@Vision@sr@@AAEMPBVVisionModel@2@M@Z
float Vision::GetStrength(const VisionModel* model, float depth)
{
    if (depth < model->m_riseLength)
    {
        float rise = model->m_riseLength;
        if (rise <= 0.0f)
            return 1.0f;
        return depth / rise;
    }
    float full = model->m_fullLength;
    if (depth < full)
        return 1.0f;
    float length = model->m_waveLength;
    if (depth < length)
    {
        float fall = length - full;
        if (fall <= 0.0f)
            return 1.0f;
        return 1.0f - (depth - full) / fall;
    }
    return 0.0f;
}

// FUNCTION: 0086fad0 ??0VisionMark@sr@@QAE@XZ
VisionMark::VisionMark() : m_kind(kNeutral), m_strength(1.0f) {}

// FUNCTION: 0086faf0 ??0VisionMark@sr@@QAE@PBVBiped@1@HM@Z
VisionMark::VisionMark(const Biped* biped, int kind, float strength) : m_kind(kind), m_strength(strength) { m_biped = biped; }

// FUNCTION: 0086fb40 ?Load@Vision@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Vision::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Tech::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0086fb70 ?Save@Vision@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Vision::Save(IO::Stream* stream, ErrorList* errors) { Tech::Save(stream, errors); }

// Takes the picture that lies over the screen from the player who had the tech and gives it to the new one.
// FUNCTION: 0086fdf0 ?SetOwner@Vision@sr@@UAEXPBVBiped@2@@Z
void Vision::SetOwner(const Biped* owner)
{
    HUDElement* element = m_visionScreen.LookUp();
    Biped* oldOwner = (Biped*)m_owner.LookUp();
    if (oldOwner && element)
    {
        srPlayer* player = oldOwner->GetPlayer().Get();
        if (player && player->IsHuman())
            ((humanPlayerCalls*)player)->RemoveScreenElement(element);
    }
    Tech::SetOwner(owner);
    TechModel* model = GetModel();
    srPlayer* user = owner->GetPlayer().LookUp();
    if (user && user->IsHuman() && user->Vf13())
    {
        const ResourceId& screen = model->m_screenEffect;
        if (screen != g_noResource)
        {
            if (!element)
            {
                element = g_hudRenderer->LoadElement(screen, (humanPlayer*)user);
                m_visionScreen = element;
                if (!element)
                    return;
            }
            srPlayer* player = owner->GetPlayer().Get();
            if (player && player->IsHuman())
                ((humanPlayerCalls*)player)->AddScreenElement(element);
        }
    }
}

// The view of the player changes to what the tech shows.
// FUNCTION: 0086ffe0 ?ShowScreenEffect@Vision@sr@@UAEXXZ
void Vision::ShowScreenEffect()
{
    HUDElement* element = m_visionScreen.LookUp();
    if (element)
        ((VisionScreen*)element)->Start();
}

// The view of the player goes back to normal.
// FUNCTION: 00870040 ?HideScreenEffect@Vision@sr@@UAEXXZ
void Vision::HideScreenEffect()
{
    HUDElement* element = m_visionScreen.LookUp();
    if (element)
        ((VisionScreen*)element)->End();
}

// Draws those whom the character of the local player sees with this tech once more, and the weapons in their hands, with a
// texture for friend, enemy or neither. Only for the two kinds of drawing groups with the numbers 0 and 14.
// FUNCTION: 008700a0 ?DrawMarks@Vision@sr@@SAXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void Vision::DrawMarks(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer)
{
    if (outer->m_kind != 0 && outer->m_kind != 14)
        return;
    Biped* viewer = ((LocalPlayers*)g_entityManager)->GetBiped(0);
    if (!viewer)
        return;
    Vision* vision = (Vision*)viewer->GetTech(14);
    if (!vision)
        return;
    if (!vision->IsA(Vision::s_class))
        return;
    VisionModel* model = ((const NodeReference<VisionModel>&)vision->m_model).GetByCall();
    int count = vision->m_shownMarks->GetSize();
    if (!count)
        return;
    Vec3 position(viewer->GetElementHandle().Get()->GetWorldPlace().position);
    Elemental::BaseTexture* texture = model->GetTexture();
    Elemental::SetStandardTexture(texture, 24);
    float zero = g_zero;
    float time = g_gameClock->GetTime();
    Vec4 size(g_one, g_one, g_one, g_one);
    Vec4 offset(zero, g_one, model->m_scrollSpeed * time, zero);
    if (texture)
    {
        float aspect = (float)texture->m_width / (float)texture->m_height;
        size.x = 0.5f / texture->m_width;
        size.y = 0.5f / texture->m_height;
        size.z = 800.0f / (texture->m_height * aspect);
        size.w = 450.0f / texture->m_height;
        time = (float)fmod(time / model->m_textureTime, aspect);
        offset.x = floorf(time) / aspect;
        offset.y = 1.0f / aspect;
    }
    Elemental::ParameterScope* scope = snapshot->NewScope(outer);
    if (!scope)
        return;
    scope->m_kind = 10;
    scope->AddVector4(snapshot, 0x117, size);
    scope->AddVector4(snapshot, 0x118, offset);
    scope->EnsureSorted(snapshot);
    for (int i = 0; i < count; i++)
    {
        VisionMark* mark = &(*vision->m_shownMarks)[i];
        Biped* biped = mark->m_biped.Get();
        if (!biped)
            continue;
        Adept::JointElement* element = biped->GetElementHandle().Get();
        Vec3 place(((Adept::RootJointElement*)element)->GetWorldPlace().position);
        float x = position.x - place.x;
        float y = position.y - place.y;
        float z = position.z - place.z;
        float distance = x * x + y * y + z * z;
        if (distance > model->m_range * model->m_range)
            continue;
        float nearness = 1.0f - (distance - model->m_fadeDistance.m_low) * model->m_fadeDistance.m_high;
        if (nearness < 0.0f)
            nearness = 0.0f;
        else if (nearness > 1.0f)
            nearness = 1.0f;
        float strength = mark->m_strength * nearness;
        if (strength <= 0.0f)
            continue;
        snapshot->SetTexture(model->GetMarkTextureA(mark->m_kind), 21);
        snapshot->SetTexture(model->GetMarkTextureB(mark->m_kind), 22);
        snapshot->SetTexture(model->GetMarkTextureC(mark->m_kind), 23);
        if (element->IsA(Adept::JointElement::s_class))
            element->SetCharge(strength);
        snapshot->DrawIfVisible(element, scope);
        const ObjectHandle<Weapon>* hand = biped->GetWeaponInHand();
        if (hand)
        {
            Weapon* weapon = hand->Get();
            if (weapon)
            {
                Adept::JointElement* weaponElement = weapon->GetElementHandle().Get();
                if (weaponElement->IsA(Adept::JointElement::s_class))
                    weaponElement->SetCharge(strength);
                snapshot->DrawIfVisible(weaponElement, scope);
            }
        }
    }
}

// FUNCTION: 00870ba0 ??0Vision@sr@@QAE@PAVClassData@@@Z
Vision::Vision(ClassData* classData) : Tech(classData)
{
    m_shownMarks = &m_marks1;
    m_nextNumber = 0;
    m_numWaves = 0;
    m_newMarks = &m_marks2;
}

// FUNCTION: 00870c40 ?Create@Vision@sr@@SAPAXW4HandlePool@@@Z
void* Vision::Create(HandlePool pool) { return new (pool) Vision(s_class); }

// FUNCTION: 00870c70 ??1Vision@sr@@UAE@XZ
// FUNCTION: 00871070 ??_GVision@sr@@UAEPAXI@Z
Vision::~Vision()
{
    HUDElement* element = m_visionScreen.LookUp();
    if (element)
    {
        srPlayer* player = ((Biped*)m_owner.Get())->GetPlayer().Get();
        if (player && player->IsHuman())
            ((humanPlayerCalls*)player)->RemoveScreenElement(element);
        element->Release();
    }
}

// Notes somebody whom a wave has reached.
// FUNCTION: 00870da0 ?AddMark@Vision@sr@@AAEXPAVBiped@2@0MM@Z
void Vision::AddMark(Biped* owner, Biped* target, float distance, float strength)
{
    int kind;
    if (owner->GetTeam().IsEnemy(target->GetTeam()))
        kind = VisionMark::kEnemy;
    else if (owner->GetTeam().IsAlly(target->GetTeam()))
        kind = VisionMark::kFriend;
    else
    {
        owner->GetTeam().IsNeutral(target->GetTeam());
        kind = VisionMark::kNeutral;
    }
    m_newMarks->Append(VisionMark(target, kind, strength));
}

// FUNCTION: 00870f70 ?RegisterClass@Vision@sr@@SAXXZ
void Vision::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Vision", Tech::s_class, kClassGroupShadowrun, 144, 0, s_versions, 0, 0,
                                           Create);
}

// Sends out a new wave.
// FUNCTION: 008710a0 ?StartEffect@Vision@sr@@UAEXPAVBiped@2@@Z
void Vision::StartEffect(Biped* owner)
{
    Tech::StartEffect(owner);
    VisionWave* wave = new VisionWave;
    m_waves.push_back(wave);
    wave->m_number = m_nextNumber++;
    m_numWaves++;
}

// Moves the waves on, takes out those that have passed the range and switches off after the last one. Then marks all characters
// whom one of his waves covers, and also enemies who use the same tech themselves and whose newest wave covers him.
// FUNCTION: 00871160 ?Update@Vision@sr@@UAEXM@Z
void Vision::Update(float deltaTime)
{
    Tech::Update(deltaTime);
    VisionModel* model = ((const NodeReference<VisionModel>&)m_model).Get();
    Biped* self = (Biped*)m_owner.LookUp();
    Vec3 position = self->GetElementHandle().LookUp()->GetWorldPlace().position;
    Biped* owner = self;
    m_newMarks->SetSize(0);
    for (WaveList::iterator i = m_waves.begin(); i != m_waves.end();)
    {
        VisionWave* wave = *i;
        wave->m_lastDistance = wave->m_distance;
        wave->m_distance += model->m_waveSpeed * deltaTime;
        WaveList::iterator current = i++;
        if (wave->m_distance - model->m_waveLength > model->m_range)
        {
            --m_numWaves;
            m_waves.erase(current);
            delete wave;
            if (owner->IsControlledHere() && m_numWaves <= 0)
                Tech::SwitchOffAndRecharge(0);
        }
    }
    Biped* viewer = owner;
    BipedModel* ownerModel = viewer->GetBipedModelReference().Get();
    if (viewer->IsDead(ownerModel) || !viewer->CanUseTech(14) || viewer->GetSmokeAmount() > 0.05f || viewer->IsCarryingArtifact())
        return;
    NamedObjectIteratorByCall i;
    g_namedObjects->Start(i);
    for (; !i.IsAtEnd(); ++i.m_position)
    {
        Biped* target = (Biped*)i.GetObject().Get();
        if (!target || !target->IsA(Biped::s_class) || target == owner)
            continue;
        BipedModel* targetModel = target->GetBipedModelReference().GetByCall();
        if (target->GetUnknown9C9(targetModel) || target->IsLyingOrDying(targetModel) || target->IsLoose())
            continue;
        const Matrix4x3& place = target->GetElementHandle().Get()->GetWorldPlace();
        float distance = (Vec3(place.position) - position).Length();
        target->Vf49(0);
        float strengthByTarget = 0.0f;
        if (target->HasTech(14) && owner->GetTeam().IsEnemy(target->GetTeam()))
        {
            Vision* other = (Vision*)target->GetTech(14);
            if (other->m_isOn)
            {
                WaveList::iterator first = other->m_waves.begin();
                if (first != other->m_waves.end())
                {
                    VisionWave* wave = *first;
                    float reach = wave->m_distance;
                    if (distance < reach)
                        strengthByTarget = other->GetStrength(model, reach - distance);
                }
            }
        }
        float strength = 0.0f;
        if (m_isOn)
        {
            for (WaveList::iterator j = m_waves.begin(); j != m_waves.end();)
            {
                VisionWave* wave = *j;
                ++j;
                bool isWeak = target->CanUseMagic4();
                bool isVisible = !target->CanUseMagic4();
                if (distance < model->m_nearDistance)
                    isVisible = true;
                if (target->IsSmoke())
                    isVisible = false;
                if (distance < wave->m_distance && isVisible)
                {
                    if (wave->m_lastDistance <= distance && model->m_enemyFoundEffect != g_noResource
                        && owner->GetTeam().IsEnemy(target->GetTeam()))
                    {
                        OrderFormsrEvent* event = new OrderFormsrEvent(model->m_enemyFoundEffect, target->GetMaterial(), (HandlePool)3,
                                                                       0, &place, 0, 0, CreateSrEvent);
                        event->SetAttachments((Node*)target->GetCell(), target, target, 0, 0, 0, 0, true, 0);
                        event->m_team = owner->GetTeam();
                        event->Submit();
                    }
                    strength = GetStrength(model, wave->m_distance - distance);
                    if (isWeak)
                        strength *= model->m_smokeFactor;
                    break;
                }
            }
        }
        float best = strength;
        if (strengthByTarget > best)
            best = strengthByTarget;
        if (best > 0.0f)
        {
            Biped* seer = owner;
            srPlayer* player = seer->GetPlayer().Get();
            if (player)
            {
                Vec3 eye;
                seer->GetEyePosition(eye);
                Vec3 aim = seer->GetAimDirection();
                Vec3 targetEye;
                target->GetEyePosition(targetEye);
                Vec3 direction = targetEye - eye;
                if (!direction.IsNear(Vec3::Zero(), Vec3::Epsilon()))
                    direction.Normalize();
                else
                    direction = Vec3(0.0f, 0.0f, 1.0f);
                if (direction.Dot(aim) > 0.707106781 && distance < model->m_range)
                    ((srPlayerCalls*)player)->NoteSeen(target, distance, model->m_markTime);
            }
            AddMark(seer, target, distance, best);
        }
    }
}
}

// The exe has one copy of these functions of the C++ library and of the containers for each type. Which of the very short ones
// is which is partly a guess: several of them have the same code.
// INLINE: 0086f7c0 ??0VisionWave@sr@@QAE@XZ
// INLINE: 0086f8e0 ?GetSize@?$SizedArray@UVisionMark@sr@@@FasaAnim@@QBEHXZ
// INLINE: 0086f8f0 ?_Nextnode@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@2@PAU342@@Z
// INLINE: 0086f900 ?_Prevnode@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@2@PAU342@@Z
// INLINE: 0086f910 ??0?$HeapAllocator@PAUVisionWave@sr@@@@QAE@XZ
// INLINE: 0086f940 ?destroy@?$HeapAllocator@U_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@@Z
// INLINE: 0086f960 ??A?$Array@UVisionMark@sr@@@@QAEAAUVisionMark@sr@@H@Z
// INLINE: 0086f970 ?GetSize@?$Array@UVisionMark@sr@@@@QBEHXZ
// INLINE: 0086f980 ??E?$_Const_iterator@$0A@@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 0086f990 ??8?$_Const_iterator@$0A@@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 0086f9b0 ?_Mynode@?$_Const_iterator@$0A@@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QBEPAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@3@XZ
// INLINE: 0086f9c0 ?_Myval@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@KAAAPAUVisionWave@sr@@PAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@2@@Z
// INLINE: 0086f9d0 ??0?$HeapAllocator@PAUVisionWave@sr@@@@QAE@ABV0@@Z
// INLINE: 0086f9e0 ?construct@?$HeapAllocator@PAUVisionWave@sr@@@@QAEXPAPAUVisionWave@sr@@ABQAU23@@Z
// INLINE: 0086fa00 ?destroy@?$HeapAllocator@PAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@@Z
// INLINE: 0086fa10 ??0?$Array@UVisionMark@sr@@@@QAE@XZ
// INLINE: 0086fa20 ??0?$_Const_iterator@$0A@@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@2@@Z
// INLINE: 0086fa30 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@ABQAU234@@Z
// INLINE: 0086fa50 ?max_size@?$HeapAllocator@PAUVisionWave@sr@@@@QBEIXZ
// INLINE: 0086fa60 ??$_Iter_cat@V?$_Const_iterator@$0A@@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Const_iterator@$0A@@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@0@@Z
// INLINE: 0086fa70 ??$_Iter_cat@V?$_Iterator@$0A@@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Iterator@$0A@@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@0@@Z
// INLINE: 0086fa90 ??$?0PAUVisionWave@sr@@@?$HeapAllocator@PAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@@@QAE@ABV?$HeapAllocator@PAUVisionWave@sr@@@@@Z
// INLINE: 0086faa0 ??$?0PAUVisionWave@sr@@@?$HeapAllocator@U_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@@@QAE@ABV?$HeapAllocator@PAUVisionWave@sr@@@@@Z
// INLINE: 0086fb80 ??A?$SizedArray@UVisionMark@sr@@@FasaAnim@@QAEAAUVisionMark@sr@@H@Z
// INLINE: 0086fb90 ??1?$Array@UVisionMark@sr@@@@QAE@XZ
// INLINE: 0086fbb0 ??0?$_Const_iterator@$0A@@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QAE@XZ
// INLINE: 0086fc80 ??E?$_Iterator@$0A@@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 0086fc90 ??9?$_Const_iterator@$0A@@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 0086fcc0 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@I@Z
// INLINE: 0086fce0 ??0?$_Iterator@$0A@@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@2@@Z
// INLINE: 0086fcf0 ??E?$_Iterator@$0A@@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QAE?AV012@H@Z
// INLINE: 0086fd00 ??D?$_Const_iterator@$0A@@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QBEABQAUVisionWave@sr@@XZ
// INLINE: 0086fd10 ?clear@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QAEXXZ
// INLINE: 0086fd50 ?max_size@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QBEIXZ
// INLINE: 0086fdd0 ??1?$SizedArray@UVisionMark@sr@@@FasaAnim@@QAE@XZ
// INLINE: 00870550 ?begin@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 00870560 ?end@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 00870570 ?erase@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 008705b0 ??0?$SizedArray@UVisionMark@sr@@@FasaAnim@@QAE@XZ
// INLINE: 008705c0 ??D?$_Iterator@$0A@@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QBEAAPAUVisionWave@sr@@XZ
// INLINE: 008705e0 ?_Tidy@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@IAEXXZ
// INLINE: 00870600 ?_Incsize@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@IAEXI@Z
// INLINE: 008706a0 ?allocate@?$HeapAllocator@U_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@I@Z
// INLINE: 008706f0 ??4VisionMark@sr@@QAEAAU01@ABU01@@Z
// INLINE: 00870720 ?_Buynode@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@2@XZ
// INLINE: 00870780 ?_Buynode@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@2@PAU342@0ABQAUVisionWave@sr@@@Z
// INLINE: 008707f0 ?Resize@?$Array@UVisionMark@sr@@@@QAEXHH@Z
// INLINE: 008708d0 ??0?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QAE@XZ
// INLINE: 008708f0 ??1?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QAE@XZ
// INLINE: 00870910 ?Resize@?$SizedArray@UVisionMark@sr@@@FasaAnim@@QAEXH@Z
// INLINE: 00870a40 ?_Insert@?$list@PAUVisionWave@sr@@V?$HeapAllocator@PAUVisionWave@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAUVisionWave@sr@@@Z
// INSTANTIATE: template class std::list<sr::VisionWave*, HeapAllocator<sr::VisionWave*> >;
// INSTANTIATE: template class FasaAnim::SizedArray<sr::VisionMark>;
