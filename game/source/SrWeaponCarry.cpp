// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrWeaponCarry.cpp - the name is ours, the exe does not give the original one away.
// Who carries a weapon, and which of its models can be seen. The functions are at 0x008887b0-0x00897f20 in the exe, between those
// of SrWeapon.cpp.
#include "SrWeapon.h"
#include "AdeptEntityManager.h"
#include "AdeptJointElement.h"
#include "AdeptSite.h"
#include "BipedModel.h"
#include "ElementalLightManager.h"
#include "GameLog.h"
#include "Glue.h"
#include "NamedObjects.h"
#include "SrBiped.h"
#include "SrComponents.h"
#include "Vec4.h"
#include "WeaponModel.h"
#include "WeaponUse.h"
#include "World.h"

namespace sr
{
// The number of a part that no view shows.
enum { kNoView = 0xffff };

__forceinline void Weapon::CopyPoseToModel(const ObjectHandle<Adept::RootJointElement>& model, const Array<Matrix4x3>& placements)
{
    Adept::RootJointElement* element = model.LookUp();
    if (element)
    {
        g_lightManager->DetachRecord(element);
        if (element->IsA<Adept::JointElement>())
        {
            for (int i = 1; i < m_numJoints; i++)
                element->SetJointLocalPlacement(i, placements[i]);
        }
        element->UpdateAllPlaces();
    }
}

// The joints of the three models go back to where the files have them.
// FUNCTION: 008887b0 ?CopyPosesToModels@Weapon@sr@@QAEXXZ
void Weapon::CopyPosesToModels()
{
    CopyPoseToModel((const ObjectHandle<Adept::RootJointElement>&)m_element, m_placements);
    CopyPoseToModel(m_insideElement, m_insidePlacements);
    CopyPoseToModel(m_otherElement, m_otherPlacements);
}

// A weapon in a hand gets the filter of the character, so that the two do not touch each other; any other its own.
// FUNCTION: 0088e080 ?UpdateGlue@Weapon@sr@@QAEXXZ
void Weapon::UpdateGlue()
{
    if (m_isGlueOld)
    {
        Havok::Glue* glue = GetGlueHandle().Get();
        if (glue)
        {
            Havok::WorldWriteLock lock;
            Havok::World* world = g_physicsWorld;
            Biped* holder = m_holder.Get();
            if (holder)
            {
                glue->StartUpdateBeforeStep();
                glue->StopUpdateAfterStep();
                glue->SetFilter(world, 31, holder->GetHandleIndex());
            }
            else
            {
                glue->StopUpdateBeforeStep();
                glue->StartUpdateAfterStep();
                glue->SetFilter(world, 14, GetHandleIndex());
            }
            m_isGlueOld = false;
        }
    }
}

// Writes into the log which character does what with which weapon in which slot.
// FUNCTION: 0088e430 ?LogWeapon@sr@@YAXPBDPAVBiped@1@PAVWeapon@1@E@Z
void LogWeapon(const char* action, Biped* biped, Weapon* weapon, unsigned char slot)
{
    if (slot == 7)
        GAME_LOG(0, "peterbu", ("%s: {Biped: %S [0x%08x]} {Weapon: %S [0x%08x] in slot (kInvalidWeapon)}", action,
                                biped ? biped->GetPlayerName()->GetText() : L"(null)", biped,
                                weapon ? weapon->GetDisplayName() : L"(null)", weapon))
    else
        GAME_LOG(0, "peterbu", ("%s: {Biped: %S [0x%08x]} {Weapon: %S [0x%08x] in slot %d}", action,
                                biped ? biped->GetPlayerName()->GetText() : L"(null)", biped,
                                weapon ? weapon->GetDisplayName() : L"(null)", weapon, slot))
}

// FUNCTION: 0088f0b0 ?Get@AmmoReference@sr@@QBEPAVAmmo@2@XZ
Ammo* AmmoReference::Get() const { return GetHandle().LookUp(); }

// Gives the weapon back to the character that held it when the game was saved.
// FUNCTION: 00890780 ?Vf20@Weapon@sr@@UAEXXZ
void Weapon::Vf20()
{
    if (!m_holderName.IsBlank())
    {
        Biped* holder = (Biped*)g_namedObjects->Find(m_holderName, true);
        LogWeapon("Weapon::ReconnectAfterLoadGame; add weapon", holder, this, m_slot);
        holder->AddWeapon(this, m_slot);
    }
}

// Places the models of a weapon for this frame: in the hands, on the body or hidden.
// FUNCTION: 00890e00 ?PlaceWithHolder@Weapon@sr@@QAEXPAVBiped@2@PAVBipedModel@2@PAVWeaponModel@2@@Z
void Weapon::PlaceWithHolder(Biped* biped, BipedModel* model, WeaponModel* weapon)
{
    UpdateGlue();
    if (m_carryMode == kOnBody)
        PlaceOnBody(biped, model, weapon);
    else if (m_carryMode == kHidden)
        SetTransform(biped->m_unknown4E4[0].Get()->GetWorldPlace());
    else
    {
        PlaceInsideModel(biped);
        PlaceInHands(biped);
    }
    m_flags |= 0x84;
    SetMovedByNetwork(false);
}

// A running effect goes on at the same marker and joint of the model that is seen now.
// FUNCTION: 00891e80 ?MoveEffects@Weapon@sr@@QAEXPAVEvent@PixelStorm@@@Z
void Weapon::MoveEffects(PixelStorm::Event* effect)
{
    Adept::Site* marker = effect->GetMarker().LookUp();
    Node* secondMarker = effect->GetSecondMarker().LookUp();
    if (marker)
    {
        SharedString name(marker->GetName());
        Node* other = FindMarker(name);
        if (other)
            effect->SetMarkers(other, secondMarker);
    }
    Adept::JointElement* joint = effect->GetJoint().LookUp();
    Node* secondJoint = effect->GetSecondJoint().LookUp();
    if (joint)
    {
        SharedString name(joint->GetName());
        Node* other = FindJoint(name);
        if (other)
            effect->SetJoints(other, secondJoint);
    }
}

// Which models the players see depends on who looks: the one who holds the weapon may see the model for the first person view, for
// all others his own weapon is there.
__forceinline void Weapon::ShowCarryMode(int mode, bool isForced)
{
    Adept::RootJointElement* outside = m_element.LookUp();
    if (!outside || !outside->IsA<Adept::WeaponElement>() || (m_carryMode == mode && !isForced))
        return;
    m_carryMode = mode;
    Biped* holder = m_holder.Get();
    BipedModel* model = 0;
    if (holder)
    {
        model = holder->GetBipedModel();
        const ObjectHandle<Weapon>* slot = holder->GetWeaponInHand();
        if (slot)
        {
            Weapon* weapon = slot->Get();
            if (weapon == this)
                holder->SetHandPlacement(weapon);
        }
    }
    Adept::RootJointElement* inside = m_insideElement.Get();
    Adept::RootJointElement* other = m_otherElement.Get();
    int view = 4;
    if (holder && (view = holder->m_viewMode) == Biped::kUnseen)
    {
        outside->SetPartNumber(kNoView, -1);
        inside->SetPartNumber(kNoView, -1);
        other->SetPartNumber(kNoView, -1);
    }
    else if (m_carryMode == kInHands)
    {
        outside->SetPartNumber(0, -1);
        inside->SetPartNumber(kNoView, -1);
        other->SetPartNumber(kNoView, -1);
        if (view == Biped::kInside)
        {
            outside->SetPartNumber(kNoView, m_viewNumber);
            inside->SetPartNumber(0, m_viewNumber);
            outside->SetVisibility(16);
        }
        else
        {
            outside->SetVisibility(m_visibilityTest);
            if (view == Biped::kInsideOther)
                outside->SetPartNumber(kNoView, m_viewNumber);
        }
    }
    else if (m_carryMode == kInHandsOther)
    {
        outside->SetPartNumber(kNoView, -1);
        inside->SetPartNumber(kNoView, -1);
        other->SetPartNumber(0, -1);
        if (view == Biped::kInside)
        {
            other->SetPartNumber(kNoView, m_viewNumber);
            inside->SetPartNumber(0, m_viewNumber);
            outside->SetVisibility(16);
        }
        else
        {
            outside->SetVisibility(m_visibilityTest);
            if (view == Biped::kInsideOther)
                other->SetPartNumber(kNoView, m_viewNumber);
        }
    }
    else if (m_carryMode == kHidden)
    {
        EndFireEffect(true);
        StopSpinning();
        inside->SetPartNumber(kNoView, -1);
        outside->SetPartNumber(kNoView, -1);
        other->SetPartNumber(kNoView, -1);
    }
    else if (m_carryMode == kOnBody)
    {
        EndFireEffect(true);
        StopSpinning();
        if (view == Biped::kInside || view == Biped::kInsideOther)
        {
            outside->SetPartNumber(kNoView, -1);
            inside->SetPartNumber(kNoView, -1);
            other->SetPartNumber(kNoView, -1);
        }
        else if (model->m_unknown9C8)
        {
            outside->SetPartNumber(kNoView, -1);
            inside->SetPartNumber(kNoView, -1);
            other->SetPartNumber(0, -1);
            outside->SetVisibility(m_visibilityTest);
        }
        else
        {
            outside->SetPartNumber(0, -1);
            inside->SetPartNumber(kNoView, -1);
            other->SetPartNumber(kNoView, -1);
            outside->SetVisibility(m_visibilityTest);
        }
    }
    PixelStorm::Event* effect = m_deadEffect.Get();
    if (effect)
        MoveEffects(effect);
}

// Sets how a weapon is carried (in the hands, on the body or hidden) and shows the fitting model.
// FUNCTION: 00894fc0 ?SetCarryMode@Weapon@sr@@QAEXH_N@Z
void Weapon::SetCarryMode(int mode, bool isForced) { ShowCarryMode(mode, isForced); }

// Changes a weapon to the carry mode that was asked for earlier and shows the fitting model.
// FUNCTION: 00895b70 ?ApplyCarryMode@Weapon@sr@@QAEXXZ
void Weapon::ApplyCarryMode()
{
    if (m_nextCarryMode > 0)
    {
        ShowCarryMode(m_nextCarryMode, false);
        m_nextCarryMode = 0;
    }
}

// 0: nobody has it any more.
// FUNCTION: 008977f0 ?SetHolder@Weapon@sr@@QAEXPAVBiped@2@@Z
void Weapon::SetHolder(Biped* biped)
{
    Biped* last = 0;
    m_isGlueOld = true;
    if (biped)
    {
        m_steadiness.Set(100.0f);
        biped->ForgetProjectile(biped->GetBipedModel(), this);
        Adept::RootJointElement* source = biped->m_element.Get();
        Adept::RootJointElement* target = m_element.Get();
        g_lightManager->AttachRecord(target, source);
        m_viewNumber = biped->GetUserIndex();
        EndFireEffect(true);
        ClearShooting();
    }
    else
    {
        ClearUses();
        m_viewNumber = -1;
        CopyPosesToModels();
        SetZoom(0);
        EndFireEffect(true);
        ClearShooting();
        SetState(kStateIdle, 0);
        Biped* holder = m_holder.Get();
        if (holder)
            holder->SetWeaponAnimationModels(this, false);
        SetModelColor(Vec4::White());
        last = m_holder.Get();
    }
    if (last)
        m_lastHolder = last;
    else
        m_lastHolder = 0;
    m_holder = biped;
    SetLeader(biped);
    UpdateGlue();
}
}
