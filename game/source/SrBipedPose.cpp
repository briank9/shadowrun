// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedPose.cpp - the name is ours, the exe does not give the original one away.
// Puts the poses of the animations onto the models: the arms that the player sees, and the weapon that the character holds in its
// three forms. The functions are at 0x009615a0-0x00964b9f in the exe, between those of the other files of sr::Biped that begin at
// 0x00959560.
// Left out: 0096eca0 (ApplyBodyPose, see the notes)
#include "SrBiped.h"
#include "AdeptEventSite.h"
#include "AdeptJointElement.h"
#include "Application.h"
#include "ChannelData.h"
#include "Dialogue.h"
#include "EffectEvent.h"
#include "OrderFormMeleeDamage.h"
#include "OrderFormSrEvent.h"
#include "SrBipedModel.h"
#include "SrGameType.h"
#include "SrWeapon.h"
#include "ValueSite.h"
#include "WeaponModel.h"

namespace sr
{
// The events in an animation. See Object::HandleAnimationEvent.
enum
{
    kEventRefreshEffect  = 1,
    kEventStopEffect     = 2,
    kEventSay            = 3,
    kEventEffectAtJoint  = 4,
    kEventEffectAtMarker = 5
};

// The same as Quaternion::Normalized with the copy in the plain order.
static __forceinline Quaternion GetNormalized(const Quaternion& rotation)
{
    Quaternion q = rotation;
    float length = sqrtf(q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w);
    float zero = g_zero, one = g_one;
    if (AbsoluteValue(length - zero) <= g_epsilon)
    {
        q.w = one;
        q.x = zero;
        q.z = zero;
        q.y = zero;
        return q;
    }
    float scale = one / length;
    q.x = q.x * scale;
    q.y = q.y * scale;
    q.z = q.z * scale;
    q.w = q.w * scale;
    return q;
}

static __forceinline void CopyPlace(Matrix4x3& to, const Matrix4x3& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
    to.position = from.position;
}

// The place of a joint or marker in a pose, and the matrix that is made of it and the rotation.
struct __declspec(align(16)) PosePoint : public Vec3
{
    explicit PosePoint(const Vec4& v) : Vec3((const Vec3&)v) {}
};

struct PosePlace : public Matrix4x3
{
    PosePlace(const Quaternion& rotation, const Vec3& place) { Set(rotation, place); }
};

// Shows the effect of a footstep on the ground there or on the wall that he climbs. Somebody who is smoke leaves none.
// FUNCTION: 009615a0 ?ShowFootstep@Biped@sr@@QAEXPAVSite@Adept@@@Z
void Biped::ShowFootstep(Adept::Site* foot)
{
    BipedModel* model = LookUpModel();
    Adept::GameType* game = g_gameType;
    const ResourceId& effect = model->m_unknown7F0;
    if (effect == g_noResource)
        return;
    if (m_smokeAmount >= 1.0f)
        return;
    if (!game->Vf2B())
        return;
    OrderFormsrEvent* order;
    if (m_unknownCF0)
        order = new OrderFormsrEvent(effect, m_climbMaterial, (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
    else
        order = new OrderFormsrEvent(effect, m_groundMaterial, (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
    order->SetAttachments(0, this, this, foot, 0, 0, 0, true, 0);
    order->m_team = GetTeam();
    order->Submit();
}

// An animation of the first person arms starts or stops an effect there or lets the character say something.
// ORIGINAL BUG: the checks of the numbers never reject one, a number cannot be below 0 and above the end.
// FUNCTION: 009617a0 ?HandleFirstPersonEvent@Biped@sr@@QAEXABUClipEvent@FasaAnim@@@Z
void Biped::HandleFirstPersonEvent(const FasaAnim::ClipEvent& event)
{
    int kind = event.m_kind;
    if (kind == kEventEffectAtJoint || kind == kEventEffectAtMarker)
    {
        ResourceId effect = *(const ResourceId*)event.m_unknown30;
        if (effect == g_noResource)
            return;
        Adept::JointElement* joint = 0;
        Adept::Site* marker = 0;
        if (kind == kEventEffectAtJoint)
        {
            int part = event.m_bone;
            if (part < 0 && part >= m_unknown79C.GetSize())
                return;
            joint = m_unknown79C[part];
        }
        else
        {
            int part = event.m_bone - m_unknown79C.GetSize();
            if (part < 0 && part >= m_unknown7A4.GetSize())
                return;
            marker = m_unknown7A4[part];
        }
        Matrix4x3 place;
        place.SetRotation((const Quaternion&)event.m_unknown00);
        place.position = Vec3((const Vec3&)event.m_unknown10);
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, GetMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        order->SetAttachments(0, this, this, 0, 0, marker, joint, true, 0);
        order->m_team = GetTeam();
        order->Submit();
    }
    else if (kind == kEventRefreshEffect)
    {
        int part = event.m_bone - m_unknown79C.GetSize();
        if (part < 0 && part >= m_unknown7A4.GetSize())
            return;
        Adept::EventSite* marker = (Adept::EventSite*)m_unknown7A4[part];
        PixelStorm::Event* running = marker->m_effect.Get();
        marker->m_isRefreshed = true;
        if (!running && *(const ResourceId*)&marker->m_unknown50 != g_noResource)
        {
            OrderFormsrEvent* order = new OrderFormsrEvent(*(const ResourceId*)&marker->m_unknown50, GetMaterial(), (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
            order->SetAttachments(0, this, this, 0, 0, marker, 0, true, 0);
            order->m_team = GetTeam();
            order->Submit();
        }
    }
    else if (kind == kEventStopEffect)
    {
        int part = event.m_bone - m_unknown79C.GetSize();
        if (part < 0 && part >= m_unknown7A4.GetSize())
            return;
        Adept::EventSite* marker = (Adept::EventSite*)m_unknown7A4[part];
        PixelStorm::Event* running = marker->m_effect.Get();
        marker->m_isRefreshed = true;
        if (running && running->IsEndless())
        {
            running->Stop();
            marker->m_isRunning = false;
        }
    }
    else if (kind == kEventSay)
    {
        int part = event.m_bone - m_unknown79C.GetSize();
        if (part < 0 && part >= m_unknown7A4.GetSize())
            return;
        Adept::EventSite* marker = (Adept::EventSite*)m_unknown7A4[part];
        unsigned line = event.m_unknown28;
        if (!marker->m_hasUnknown50 || line != marker->m_unknown50)
        {
            marker->m_unknown50 = line;
            GetDialogue()->Say(line, this, 0, -1, 0, -1, 0, 0, 0, L"", 0);
        }
        marker->m_hasUnknown50 = true;
    }
}

// The arms that the player sees. A number of 1 at a marker is the moment when a strike of the weapon hits.
// FUNCTION: 00961cc0 ?ApplyFirstPersonPose@Biped@sr@@QAEXPAVChannelData@FasaAnim@@@Z
void Biped::ApplyFirstPersonPose(FasaAnim::ChannelData* pose)
{
    BipedModel* model = LookUpModel();
    const Vec4* positions = pose->GetPositions();
    const Quaternion* rotations = pose->GetRotations();
    const float* numbers = pose->GetNumbers();
    Adept::RootJointElement* root = (Adept::RootJointElement*)m_unknown79C[0];
    for (int i = model->m_unknown8F8; i < m_unknown79C.GetSize(); ++i)
    {
        PosePoint point(positions[i]);
        Quaternion turn = GetNormalized(rotations[i]);
        PosePlace place(turn, point);
        CopyPlace(root->GetLocalPlacementOf(i), place);
    }
    for (int i = 0; i < m_unknown7A4.GetSize(); ++i)
    {
        Adept::Site* marker = m_unknown7A4[i];
        if (marker)
        {
            PosePoint point(positions[m_unknown79C.GetSize() + i]);
            Quaternion turn = GetNormalized(rotations[m_unknown79C.GetSize() + i]);
            PosePlace place(turn, point);
            CopyPlace(marker->GetPlace(), place);
        }
    }
    if (model->m_unknown8C0.GetSizeReference() > 0)
    {
        int numNumbers = model->m_unknown8C0.GetSize();
        root->GetWeights().Resize(numNumbers);
        for (int i = 0; i < numNumbers; ++i)
            root->GetWeights()[i] = numbers[model->m_unknown8C0[i]];
    }
    const FasaAnim::ClipEvent* events = pose->GetEvents();
    for (int i = 0; i < pose->GetNumEvents(); ++i)
        HandleFirstPersonEvent(events[i]);
    const ObjectHandle<Weapon>* held = GetWeaponInHand();
    if (!held)
        return;
    Weapon* weapon = held->LookUp();
    if (!weapon)
        return;
    for (int i = 0; i < model->m_unknown8B0.GetSizeReference(); ++i)
    {
        int part = model->m_unknown8B0[i];
        int number = model->m_unknown8B8[i];
        ValueSite* marker = (ValueSite*)m_unknown7A4[part - m_unknown79C.GetSize()];
        if (numbers[number] == 1.0f)
        {
            OrderFormMeleeDamage* order = new OrderFormMeleeDamage(weapon, marker, true, m_overlayStrike, this);
            order->Submit();
        }
        marker->m_value = numbers[number];
    }
}

// The weapon as the others see it.
// FUNCTION: 00962950 ?ApplyWeaponPose@Biped@sr@@QAEXPAVChannelData@FasaAnim@@@Z
void Biped::ApplyWeaponPose(FasaAnim::ChannelData* pose)
{
    const ObjectHandle<Weapon>* held = GetWeaponInHand();
    if (!held)
        return;
    Weapon* weapon = held->Get();
    if (!weapon || weapon->m_holder.Get() != this)
        return;
    WeaponModel* model = weapon->GetWeaponModelByCall();
    const Vec4* positions = pose->GetPositions();
    const Quaternion* rotations = pose->GetRotations();
    const float* numbers = pose->GetNumbers();
    Adept::RootJointElement* root = (Adept::RootJointElement*)weapon->m_joints[0];
    int end = weapon->m_joints.GetSize();
    for (int i = model->m_unknownB4; i < end; ++i)
    {
        PosePoint point(positions[i]);
        Quaternion turn = GetNormalized(rotations[i]);
        PosePlace place(turn, point);
        CopyPlace(root->GetLocalPlacementOf(i), place);
    }
    Adept::JointElement* barrel = weapon->m_joint554.LookUp();
    if (barrel)
    {
        Matrix4x3 place;
        CopyPlace(place, *barrel->GetLocalPlacement());
        Angles angles = Angles::Zero();
        angles.roll = weapon->m_spinAngle;
        ((Matrix3x3&)place).SetFromAngles(angles);
        barrel->SetLocalPlacement(place);
    }
    for (int i = 0; i < weapon->m_markers.GetSize(); ++i)
    {
        Adept::Site* marker = weapon->m_markers[i];
        if (marker)
        {
            PosePoint point(positions[weapon->m_joints.GetSize() + i]);
            Quaternion turn = GetNormalized(rotations[weapon->m_joints.GetSize() + i]);
            PosePlace place(turn, point);
            CopyPlace(marker->GetPlace(), place);
        }
    }
    for (int i = 0; i < model->m_unknown588.GetSize(); ++i)
    {
        int part = model->m_unknown588[i];
        int number = model->m_unknown590[i];
        ValueSite* marker = (ValueSite*)weapon->m_markers[part - weapon->m_joints.GetSize()];
        if (numbers[number] == 1.0f)
        {
            OrderFormMeleeDamage* order = new OrderFormMeleeDamage(weapon, marker, false, m_bodyStrike, this);
            order->Submit();
        }
        marker->m_value = numbers[number];
    }
    const FasaAnim::ClipEvent* events = pose->GetEvents();
    for (int i = 0; i < pose->m_numEvents; ++i)
        weapon->HandleAnimationEvent(events[i]);
}

// The weapon as the player sees it in the first person view.
// ORIGINAL BUG: the number of a marker is taken by the number of joints of the other model.
// FUNCTION: 009634c0 ?ApplyInsideWeaponPose@Biped@sr@@QAEXPAVChannelData@FasaAnim@@@Z
void Biped::ApplyInsideWeaponPose(FasaAnim::ChannelData* pose)
{
    const ObjectHandle<Weapon>* held = GetWeaponInHand();
    if (!held)
        return;
    Weapon* weapon = held->Get();
    if (!weapon || weapon->m_holder.Get() != this)
        return;
    WeaponModel* model = weapon->GetWeaponModelByCall();
    const Vec4* positions = pose->GetPositions();
    const Quaternion* rotations = pose->GetRotations();
    const float* numbers = pose->GetNumbers();
    Adept::RootJointElement* root = (Adept::RootJointElement*)weapon->m_insideJoints[0];
    for (int i = model->m_unknownB4; i < weapon->m_insideJoints.GetSize(); ++i)
    {
        PosePoint point(positions[i]);
        Quaternion turn = GetNormalized(rotations[i]);
        PosePlace place(turn, point);
        CopyPlace(root->GetLocalPlacementOf(i), place);
    }
    Adept::JointElement* barrel = weapon->m_insideJoint55C.LookUp();
    if (barrel)
    {
        Matrix4x3 place;
        CopyPlace(place, *barrel->GetLocalPlacement());
        Angles angles = Angles::Zero();
        angles.roll = weapon->m_spinAngle;
        ((Matrix3x3&)place).SetFromAngles(angles);
        barrel->SetLocalPlacement(place);
    }
    for (int i = 0; i < weapon->m_insideMarkers.GetSize(); ++i)
    {
        Adept::Site* marker = weapon->m_insideMarkers[i];
        if (marker)
        {
            PosePoint point(positions[weapon->m_insideJoints.GetSize() + i]);
            Quaternion turn = GetNormalized(rotations[weapon->m_insideJoints.GetSize() + i]);
            PosePlace place(turn, point);
            CopyPlace(marker->GetPlace(), place);
        }
    }
    for (int i = 0; i < model->m_unknown5AC.GetSize(); ++i)
    {
        int part = model->m_unknown5AC[i];
        int number = model->m_unknown5B4[i];
        ValueSite* marker = (ValueSite*)weapon->m_insideMarkers[part - weapon->m_joints.GetSize()];
        if (numbers[number] == 1.0f)
        {
            OrderFormMeleeDamage* order = new OrderFormMeleeDamage(weapon, marker, true, m_overlayStrike, this);
            order->Submit();
        }
        marker->m_value = numbers[number];
    }
    const FasaAnim::ClipEvent* events = pose->GetEvents();
    for (int i = 0; i < pose->m_numEvents; ++i)
        weapon->OnInsideAnimationEvent(events[i]);
}

// The weapon in the other size.
// ORIGINAL BUG: as above.
// FUNCTION: 00964030 ?ApplyLargeWeaponPose@Biped@sr@@QAEXPAVChannelData@FasaAnim@@@Z
void Biped::ApplyLargeWeaponPose(FasaAnim::ChannelData* pose)
{
    const ObjectHandle<Weapon>* held = GetWeaponInHand();
    if (!held)
        return;
    Weapon* weapon = held->Get();
    if (!weapon || weapon->m_holder.Get() != this)
        return;
    WeaponModel* model = weapon->GetWeaponModelByCall();
    const Vec4* positions = pose->GetPositions();
    const Quaternion* rotations = pose->GetRotations();
    const float* numbers = pose->GetNumbers();
    Adept::RootJointElement* root = (Adept::RootJointElement*)weapon->m_otherJoints[0];
    for (int i = model->m_unknownB4; i < weapon->m_otherJoints.GetSize(); ++i)
    {
        PosePoint point(positions[i]);
        Quaternion turn = GetNormalized(rotations[i]);
        PosePlace place(turn, point);
        CopyPlace(root->GetLocalPlacementOf(i), place);
    }
    Adept::JointElement* barrel = weapon->m_otherJoint558.LookUp();
    if (barrel)
    {
        Matrix4x3 place;
        CopyPlace(place, *barrel->GetLocalPlacement());
        Angles angles = Angles::Zero();
        angles.roll = weapon->m_spinAngle;
        ((Matrix3x3&)place).SetFromAngles(angles);
        barrel->SetLocalPlacement(place);
    }
    for (int i = 0; i < weapon->m_otherMarkers.GetSize(); ++i)
    {
        Adept::Site* marker = weapon->m_otherMarkers[i];
        if (marker)
        {
            PosePoint point(positions[weapon->m_otherJoints.GetSize() + i]);
            Quaternion turn = GetNormalized(rotations[weapon->m_otherJoints.GetSize() + i]);
            PosePlace place(turn, point);
            CopyPlace(marker->GetPlace(), place);
        }
    }
    for (int i = 0; i < model->m_unknown5CC.GetSize(); ++i)
    {
        int part = model->m_unknown5CC[i];
        int number = model->m_unknown5D4[i];
        ValueSite* marker = (ValueSite*)weapon->m_otherMarkers[part - weapon->m_joints.GetSize()];
        if (numbers[number] == 1.0f)
        {
            OrderFormMeleeDamage* order = new OrderFormMeleeDamage(weapon, marker, false, m_bodyStrike, this);
            order->Submit();
        }
        marker->m_value = numbers[number];
    }
    const FasaAnim::ClipEvent* events = pose->GetEvents();
    for (int i = 0; i < pose->m_numEvents; ++i)
        weapon->OnOutsideAnimationEvent(events[i]);
}
}
