// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedAnimation.cpp - the name is ours, the exe does not give the original one away.
// Which animations a character plays: standing, moving, dying, striking, and what his weapon does. The functions are at
// 0x00959560-0x009719ef in the exe, between those of SrBipedTurn.cpp, SrBipedPose.cpp and SrBipedArms.cpp.
// Left out: 00969100 (Vf59), 00969950, 009719f0 (Vf8B) (see the notes)
// CHECKED ELSEWHERE: 00570540 00636150 (cl only writes them where the children of a group are walked, in ElementalGroup.cpp, and
// where players are asked for, in NetClient)
#include "SrBiped.h"
#include "AdeptEntityManager.h"
#include "AdeptEventSite.h"
#include "AdeptJointElement.h"
#include "AdeptSite.h"
#include "Application.h"
#include "BipedAnimStateEngine.h"
#include "ClassData.h"
#include "ElementalCamera.h"
#include "GameClock.h"
#include "MathHelpers.h"
#include "MinusYAxis.h"
#include "NoTurn.h"
#include "PoseMath.h"
#include "IoResource.h"
#include "SrApplication.h"
#include "Magic.h"
#include "RandomNumber.h"
#include "ObjectAnimStateEngine.h"
#include "PoseTree.h"
#include "RagDoll.h"
#include "SrBipedGlue.h"
#include "SrBipedModel.h"
#include "SrFootIk.h"
#include "SrPlayer.h"
#include "SrWeapon.h"
#include "WeaponAnimStateEngine.h"
#include "WeaponModel.h"

// The game heap for an allocation that the exe has in place.
struct HeapInPlace {};
__forceinline void* operator new[](unsigned int size, HeapInPlace)
{
    void* block = Mem_AllocWithTlsHeap(size, g_gameHeapReference.m_heap);
    if (block == 0)
        throw std::bad_alloc();
    return block;
}

bool FormatNumber(SharedWString& out, int value);                       // 0x00488ab0
extern const float g_lowestSpeed;                                      // 0x00f4afa4  0.1

namespace sr
{
extern bool g_marksAllParts;                                           // 0x01959f3c

// Sets the joints up from the model; the work is done by Vf8B.
// FUNCTION: 00959560 ?InitJoints@Biped@sr@@QAEXPAVErrorList@@@Z
void Biped::InitJoints(ErrorList* errors) { Vf8B(errors); }

// Whether he is in the air.
// FUNCTION: 00959570 ?IsAnimationIdle@Biped@sr@@QAE_NXZ
bool Biped::IsAnimationIdle() { return m_isOnGround == 0; }

// Nothing but the function of Object.
// FUNCTION: 00959720 ?FindPartByName@Biped@sr@@UAEHABVSharedString@@@Z
int Biped::FindPartByName(const SharedString& name) { return Object::FindPartByName(name); }

// Which pose the face and the weapon in the own view take. While it is 0 the animations choose it.
// FUNCTION: 00959730 ?SetPoseGoal@Biped@sr@@QAEXE@Z
void Biped::SetPoseGoal(unsigned char number)
{
    m_poseGoal = number;
    m_unknown490 = number != 0;
}

// Holds the body in its place for as long as the pause lasts.
// FUNCTION: 00959750 ?Pause@Biped@sr@@UAEXXZ
void Biped::Pause()
{
    SetFixed(true);
    Object::Pause();
}

// The animation of a script is over: the body moves on its own again, unless he is dead.
// FUNCTION: 00959770 ?OnAnimationFinished@Biped@sr@@UAEXPBVObjectModel@2@@Z
void Biped::OnAnimationFinished(const ObjectModel* model)
{
    if (!IsDead(model))
    {
        SetFixed(false);
        Object::OnAnimationFinished(model);
    }
}

// Takes the joints from the new model. One that the old skeleton had too much goes away first.
// FUNCTION: 00959980 ?InitParts@Biped@sr@@UAEXPAVErrorList@@@Z
void Biped::InitParts(ErrorList* errors)
{
    Adept::RootJointElement* element = m_element.LookUp();
    if (element->GetClass()->IsDerivedFrom(Adept::JointElement::s_class) && element->GetNumJoints())
        element->RemoveChildAt(1);
    Object::InitParts(errors);
}

// Sets the state and notes a place for it.
// FUNCTION: 00959a20 ?SetStateAt@Biped@sr@@QAEXHABUVec3@@H@Z
void Biped::SetStateAt(int state, const Vec3& place, int unknown)
{
    m_unknown370 = place;
    SetState(state, unknown);
}

// Runs in the destructor.
// FUNCTION: 0095baa0 ?ReleaseAnimations@Biped@sr@@QAEXXZ
void Biped::ReleaseAnimations()
{
    for (int i = 0; i < 11; ++i)
    {
        ObjectAnimStateEngine* body = m_bodyAnimations[i].LookUp();
        if (body)
            body->Release();
        WeaponAnimStateEngine* weapon = m_weaponAnimations[i].LookUp();
        if (weapon)
            weapon->Release();
        WeaponAnimStateEngine* insideWeapon = m_insideWeaponAnimations[i].LookUp();
        if (insideWeapon)
            insideWeapon->Release();
    }
    delete m_unknown7F8;
    delete m_unknown660;
    delete m_unknown664;
    delete m_footRays;
}

// Asks the animations of the body for another state, from the one they are in now.
// FUNCTION: 00960620 ?RequestBodyState@Biped@sr@@QAEXH@Z
void Biped::RequestBodyState(int trigger)
{
    ((BipedAnimStateEngine*)m_bodyAnimations[m_animationSet].LookUp())->RequestStateWithCurrent(trigger);
}

// Plays a motion of the body at once and names the state that follows it.
// FUNCTION: 00960680 ?PlayBodyMotion@Biped@sr@@QAEXHH@Z
void Biped::PlayBodyMotion(int state, int nextState)
{
    ((BipedAnimStateEngine*)m_bodyAnimations[m_animationSet].LookUp())->PlayMotion(state, nextState);
}

// Those of the set in use.
// FUNCTION: 009606e0 ?GetAnimationStates@Biped@sr@@UAEPAVObjectAnimStateEngine@2@XZ
ObjectAnimStateEngine* Biped::GetAnimationStates() { return m_bodyAnimations[m_animationSet].LookUp(); }

// FUNCTION: 009655d0 ?IsRagDollActive@Biped@sr@@QAE_NXZ
bool Biped::IsRagDollActive()
{
    BipedGlue* glue = (BipedGlue*)GetGlueHandle().LookUp();
    if (glue && glue->m_ragDoll && glue->m_ragDoll->IsActive())
        return true;
    return false;
}

// FUNCTION: 00965640 ?GetRagDoll@Biped@sr@@QAEPAVRagDoll@Havok@@XZ
Havok::RagDoll* Biped::GetRagDoll()
{
    BipedGlue* glue = (BipedGlue*)GetGlueHandle().LookUp();
    if (glue)
        return glue->m_ragDoll;
    return 0;
}

// Somebody who has died gets the state for it; when he lies already, nothing more happens.
// FUNCTION: 00961480 ?StartDeathAnimation@Biped@sr@@QAEXPBVObjectModel@2@@Z
void Biped::StartDeathAnimation(const ObjectModel* model)
{
    if (IsDead(model) && m_state != 4)
        SetState(8, 0);
    if (m_state != 8)
        return;
    BipedAnimStateEngine* body = (BipedAnimStateEngine*)m_bodyAnimations[m_animationSet].Get();
    if (body == 0)
        return;
    int state;
    if (body->IsGoingToState())
        state = body->GetTargetState();
    else
        state = body->GetStateId();
    switch (state)
    {
    case 0x11: case 0x12: case 0x13: case 0x14: case 0x15: case 0x16:
    case 0x2a: case 0x2c: case 0x2d: case 0x30: case 0x31:
        return;
    default:
        body->RequestStateChecked(0x14);
    }
}

// The two effects of the footsteps are made by ShowFootstep instead.
// FUNCTION: 00961720 ?HandleAnimationEvent@Biped@sr@@UAEXABUClipEvent@FasaAnim@@@Z
void Biped::HandleAnimationEvent(const FasaAnim::ClipEvent& event)
{
    BipedModel* model = LookUpModel();
    if ((event.m_kind == kEventRefreshEffect || event.m_kind == kEventStopEffect)
        && (event.m_bone == model->m_unknown8D0 || event.m_bone == model->m_unknown8D4))
        return;
    Object::HandleAnimationEvent(event);
}

// FUNCTION: 00964ba0 ?GetVisibleWeaponAnimation@Biped@sr@@QAEPAV?$ObjectHandle@VWeaponAnimStateEngine@sr@@@@XZ
ObjectHandle<WeaponAnimStateEngine>* Biped::GetVisibleWeaponAnimation()
{
    if (IsSeenInside())
        return &m_insideWeaponAnimations[m_animationSet];
    return &m_weaponAnimations[m_animationSet];
}

// The arms and the weapon that the player sees when he looks through the eyes of the character.
// FUNCTION: 00964bd0 ?UpdateFirstPersonAnimation@Biped@sr@@UAEXM_N@Z
void Biped::UpdateFirstPersonAnimation(float deltaTime, bool isSeen)
{
    WeaponAnimStateEngine* weapon = m_insideWeaponAnimations[m_animationSet].LookUp();
    if (m_unknown7F8 != 0 && weapon != 0)
    {
        weapon->UpdateWeapon(deltaTime);
        if (isSeen || m_unknown386)
        {
            weapon->AddPose(m_unknown7F8, 1.0f);
            if (!m_unknown385)
                weapon->AddAimPoses(deltaTime, m_unknown7F8, 1.0f);
            weapon->AddOverlayPoses(m_unknown7F8, 1.0f);
            m_unknown805 = isSeen;
        }
    }
}

// The body and the weapon as the others see them.
// FUNCTION: 00964cb0 ?UpdateBodyAnimation@Biped@sr@@UAEXM_N@Z
void Biped::UpdateBodyAnimation(float deltaTime, bool isSeen)
{
    BipedModel* model = LookUpModel();
    BipedAnimStateEngine* body = (BipedAnimStateEngine*)m_bodyAnimations[m_animationSet].LookUp();
    if (m_poses != 0 && body != 0)
    {
        body->Advance(deltaTime);
        WeaponAnimStateEngine* weapon = m_weaponAnimations[m_animationSet].Get();
        if (weapon)
        {
            weapon->UpdateWeapon(deltaTime);
            m_unknown368 = weapon->GetStateId() == 14 && weapon->GetStateProgress() > 0.85f;
        }
        if (isSeen || m_unknown386)
        {
            body->AddPose(m_poses, 1.0f);
            if (model->m_unknown9CA && body->m_unknown74)
            {
                body->m_unknown74 = false;
                SetState(5, 0);
            }
            if (!m_unknown384 && weapon)
            {
                m_unknown36C |= 4;
                if (m_state != kStatePaused && isSeen)
                {
                    if (!m_unknown385)
                        weapon->AddAimPoses(deltaTime, m_poses, weapon->m_flag4Strength);
                    weapon->AddPose(m_poses, weapon->m_flag4Strength);
                    weapon->AddOverlayPoses(m_poses, weapon->m_flag4Strength);
                }
            }
            m_unknown804 = isSeen;
        }
        if (!m_unknown490)
        {
            bool hasFace = false;
            float weight = 0.0f;
            body->GetMix(&hasFace, &weight);
            if (weapon)
            {
                bool hasWeaponFace = false;
                float weaponWeight = 0.0f;
                weapon->GetMix(&hasWeaponFace, &weaponWeight);
                if (hasWeaponFace)
                {
                    if (!(fabsf(weaponWeight) <= g_epsilon))
                    {
                        hasFace = hasWeaponFace;
                        weight = weaponWeight;
                    }
                }
                else if (!(fabsf(weaponWeight) <= g_epsilon))
                    weight = weaponWeight * weight;
            }
            m_poseGoal = hasFace;
            m_poseMix = weight;
        }
    }
}

// Which of the models move in this step: those that the player sees, those that the others see, or both.
// FUNCTION: 00965450 ?UpdateAnimations@Biped@sr@@UAEXXZ
void Biped::UpdateAnimations()
{
    if (m_poses)
        m_poses->Clear();
    if (m_unknown7F8)
        m_unknown7F8->Clear();
    float deltaTime = g_gameClock->GetFrameTime();
    srPlayer* player = m_player.LookUp();
    if (player && player->IsHuman() && player->Vf13())
    {
        if (player->Vf3B())
        {
            UpdateBodyAnimation(deltaTime, g_application->GetUnknown60() > 1);
            UpdateFirstPersonAnimation(deltaTime, true);
        }
        else
        {
            UpdateBodyAnimation(deltaTime, true);
            UpdateFirstPersonAnimation(deltaTime, false);
        }
    }
    else
        UpdateBodyAnimation(deltaTime, true);
    m_unknown386 = false;
    ObjectAnimStateEngine* body = m_bodyAnimations[m_animationSet].LookUp();
    if (m_state == kStatePaused && body->GetStateId() == 0)
        SetFixed(true);
}

// FUNCTION: 00966050 ?SetMotionVariant@Biped@sr@@QAEXH@Z
void Biped::SetMotionVariant(int variant)
{
    if (variant)
    {
        m_motionVariant = variant;
        const BipedModel* model = GetBipedModelReference().GetByCall();
        m_unknown498 = model->m_bodyMotions[m_motionVariant];
    }
}

// FUNCTION: 00966090 ?GetAnimationKind@Biped@sr@@QAEH_N@Z
int Biped::GetAnimationKind(bool ignoresWeapon)
{
    WeaponAnimStateEngine* weapon = m_weaponAnimations[m_animationSet].LookUp();
    if (weapon && !ignoresWeapon && weapon->IsBusy())
        return kAnimationWeapon;
    ObjectAnimStateEngine* body = m_bodyAnimations[m_animationSet].LookUp();
    if (body->IsBusy())
        return kAnimationActing;
    int state = body->GetStateId();
    if (state == Anim::AnimStateEngine::kNoState)
        state = body->GetTargetState();
    switch (state)
    {
    case 1: case 6: case 7: case 8: case 0xd: case 0xe: case 0x1c: case 0x1f: case 0x20:
    case 0x22: case 0x24: case 0x27: case 0x28: case 0x29:
        return kAnimationStanding;
    case 2: case 3: case 4: case 5: case 9: case 10: case 0xb: case 0xc: case 0xf: case 0x10:
    case 0x1d: case 0x1e: case 0x23: case 0x25: case 0x2b:
        return kAnimationMoving;
    default:
        return kAnimationOther;
    }
}

// FUNCTION: 00967490 ?SetFixed@Biped@sr@@UAEX_N@Z
void Biped::SetFixed(bool isFixed)
{
    Havok::Glue* glue = GetGlueHandle().LookUp();
    if (glue != 0)
    {
        if (!glue->GetClass()->IsDerivedFrom(Havok::SkeletonGlue::s_class))
            return;
        Havok::SkeletonGlue* skeleton = (Havok::SkeletonGlue*)glue;
        if (isFixed)
        {
            if (!skeleton->GetUnknown3C())
            {
                KeepTransform(0);
                skeleton->SetUnknown3C(true);
            }
        }
        else if (skeleton->GetUnknown3C())
            skeleton->SetUnknown3C(false);
    }
    else
        m_isFixedLater = true;
}

// Passes a request on to the animations of the body, if there are any.
// FUNCTION: 00967530 ?ForwardToAnimationStates@Biped@sr@@UAEXH@Z
void Biped::ForwardToAnimationStates(int value)
{
    BipedAnimStateEngine* body = (BipedAnimStateEngine*)m_bodyAnimations[m_animationSet].LookUp();
    if (body != 0)
        body->RequestStateChecked(value);
}

// Asks the animation of the weapon for its state 0x16.
// FUNCTION: 00967590 ?Unknown967590@Biped@sr@@QAEXXZ
void Biped::Unknown967590() { m_weaponAnimations[m_animationSet].LookUp()->ChangeState(0x16, 1); }

// When he has no such marker himself, the weapon in his hand may have it.
// FUNCTION: 00967600 ?FindMarker@Biped@sr@@UAEPAVNode@@ABVSharedString@@@Z
Node* Biped::FindMarker(const SharedString& name)
{
    Node* marker = Object::FindMarker(name);
    if (marker == 0)
    {
        const ObjectHandle<Weapon>* slot = GetWeaponInHand();
        if (slot != 0)
        {
            Weapon* weapon = slot->Get();
            if (weapon != 0)
                return weapon->FindMarker(name);
        }
        marker = 0;
    }
    return marker;
}

// The same for a joint.
// FUNCTION: 00967650 ?FindJoint@Biped@sr@@UAEPAVNode@@ABVSharedString@@@Z
Node* Biped::FindJoint(const SharedString& name)
{
    Node* joint = Object::FindJoint(name);
    if (joint == 0)
    {
        const ObjectHandle<Weapon>* slot = GetWeaponInHand();
        if (slot != 0)
        {
            Weapon* weapon = slot->Get();
            if (weapon != 0)
                return weapon->FindJoint(name);
        }
        joint = 0;
    }
    return joint;
}

// FUNCTION: 0096b9c0 ?IsLyingOrDying@Biped@sr@@QAE_NPAVBipedModel@2@@Z
bool Biped::IsLyingOrDying(BipedModel* model)
{
    if (m_state == kStatePaused)
        return IsDead(model);
    if (IsRagDollActive())
        return true;
    ObjectAnimStateEngine* body = m_bodyAnimations[m_animationSet].Get();
    if (body != 0)
    {
        int state = body->GetStateId();
        if (state == 0x15 || state == 0x16 || state == 0x11 || state == 0x12 || state == 0x13 || state == 0x14
            || state == 0x2a || state == 0x2c || state == 0x2d || state == 0x30 || state == 0x31)
            return true;
    }
    return false;
}

// Whether the animation of the body must not be disturbed.
// FUNCTION: 0096e350 ?IsAnimationBusy@Biped@sr@@QAE_NXZ
bool Biped::IsAnimationBusy()
{
    if (GetAnimationKind(false) == kAnimationOther)
        return true;
    return m_bodyAnimations[m_animationSet].Get()->IsBusy() ? true : false;
}

// FUNCTION: 00959580 ?IsAliveFor@Biped@sr@@QAE_NPBVObjectModel@2@H@Z
bool Biped::IsAliveFor(const ObjectModel* model, int) { return IsAlive(model); }

// The numbers of the states of body and weapon for standing or moving in the present variant of the motion. A state of the
// body that is a fitting one already stays.
// FUNCTION: 009661f0 ?ChooseAnimations@Biped@sr@@QAEXHAAH0@Z
void Biped::ChooseAnimations(int kind, int& body, int& weapon)
{
    ObjectAnimStateEngine* states = m_bodyAnimations[m_animationSet].LookUp();
    body = states->GetStateId();
    if (body == Anim::AnimStateEngine::kNoState)
        body = states->GetTargetState();
    weapon = 1;
    switch (kind)
    {
    case kAnimationStanding:
        switch (m_unknown498)
        {
        case 1: body = 0x1c; weapon = 0x12; break;
        case 2:
        case 3: body = 1; weapon = 1; break;
        case 4: body = 0x24; weapon = 0x2c; break;
        case 5: body = 0x22; weapon = 1; break;
        case 6: body = 8; weapon = 3; break;
        case 7: body = 0x27; weapon = 0x2d; break;
        }
        break;
    case kAnimationMoving:
        switch (m_unknown498)
        {
        case 1:
            if (body < 0x1d || body > 0x1e)
                body = 0x1d;
            weapon = 0x13;
            break;
        case 2:
            if (body < 2 || body > 5)
                body = 2;
            weapon = 2;
            break;
        case 3:
            if (body < 2 || body > 5)
                body = 2;
            weapon = 2;
            break;
        case 4:
            if (body < 0x1d || body > 0x1e)
                body = 0x1d;
            weapon = 0x26;
            break;
        case 5:
            body = 0x23;
            weapon = 2;
            break;
        case 6:
            if (body < 9 || body > 0xc)
                body = 9;
            weapon = 3;
            break;
        case 7:
            if (body < 9 || body > 0xc)
                body = 9;
            weapon = 0x2d;
            break;
        }
        break;
    }
}

// Starts the animation for an action, -1 for none, and returns to the one that fits the motion afterwards.
// FUNCTION: 00966440 ?SetBodyState@Biped@sr@@QAEXHHHMM@Z
void Biped::SetBodyState(int action, int next, int kind, float speed, float unknown)
{
    int previous = m_motionVariant;
    m_unknown480 = speed;
    m_unknown484 = unknown;
    if (next == 0)
        next = previous;
    if (next != 0)
    {
        m_motionVariant = next;
        const BipedModel* model = GetBipedModelReference().GetByCall();
        m_unknown498 = model->m_bodyMotions[m_motionVariant];
    }
    int bodyState, weaponState;
    ChooseAnimations(kind, bodyState, weaponState);
    if (m_unknownCF2)
    {
        if (bodyState != 8 && bodyState != 9)
            SetCrouching(false);
    }
    else
    {
        if (bodyState == 8 || bodyState == 9)
            SetCrouching(true);
    }
    BipedAnimStateEngine* body = (BipedAnimStateEngine*)m_bodyAnimations[m_animationSet].LookUp();
    WeaponAnimStateEngine* weapon = m_weaponAnimations[m_animationSet].LookUp();
    switch (action)
    {
    case -1: body->RequestStateChecked(bodyState); break;
    case 3: body->PlayMotion(5, bodyState); break;
    case 4: body->PlayMotion(6, bodyState); break;
    case 5: body->PlayMotion(7, bodyState); break;
    case 2: body->PlayMotion(8, bodyState); break;
    case 6: body->PlayMotion(9, bodyState); break;
    case 7: body->PlayMotion(10, bodyState); break;
    case 26: body->PlayMotion(43, bodyState); break;
    case 27: body->PlayMotion(44, bodyState); break;
    case 28: body->PlayMotion(45, bodyState); break;
    case 29: body->PlayMotion(46, bodyState); break;
    case 30: body->PlayMotion(48, bodyState); break;
    case 31: body->PlayMotion(47, bodyState); break;
    case 32:
        if (previous == 4)
            body->PlayMotion(40, bodyState);
        else
            body->PlayMotion(37, bodyState);
        break;
    case 33:
        if (previous == 4)
            body->PlayMotion(42, bodyState);
        else
            body->PlayMotion(39, bodyState);
        break;
    case 34:
        if (previous == 4)
            body->PlayMotion(41, bodyState);
        else
            body->PlayMotion(38, bodyState);
        break;
    case 14: body->PlayMotion(11, bodyState); break;
    case 15: body->PlayMotion(12, bodyState); break;
    case 16: body->PlayMotion(13, bodyState); break;
    case 17: body->PlayMotion(14, bodyState); break;
    case 18: body->PlayMotion(15, bodyState); break;
    case 19: body->PlayMotion(16, bodyState); break;
    case 20: body->PlayMotion(17, bodyState); break;
    case 21: body->PlayMotion(18, bodyState); break;
    case 22: body->PlayMotion(19, bodyState); break;
    case 23: body->PlayMotion(20, bodyState); break;
    case 9:
        if (previous == 1)
        {
            if (kind == kAnimationStanding)
                body->PlayMotion(31, bodyState);
            else if (weapon)
                weapon->ChangeState(14, weaponState);
        }
        else if (previous == 2)
            body->PlayMotion(35, bodyState);
        else if (previous == 4)
            body->PlayMotion(49, bodyState);
        else if (previous == 7)
            body->PlayMotion(50, bodyState);
        break;
    case 10:
        if (weapon)
        {
            switch (m_unknown498)
            {
            case 1: weapon->ChangeState(3, weaponState); break;
            case 2: weapon->ChangeState(4, weaponState); break;
            case 3: weapon->ChangeState(5, weaponState); break;
            case 4: weapon->ChangeState(7, weaponState); break;
            case 5: weapon->ChangeState(9, weaponState); break;
            case 6: weapon->ChangeState(6, weaponState); break;
            case 7: weapon->ChangeState(8, weaponState); break;
            }
        }
        break;
    case 11: body->PlayMotion(36, bodyState); break;
    case 8: body->PlayMotion(30, bodyState); break;
    case 35: body->PlayMotion(54, bodyState); break;
    case 36: body->PlayMotion(55, bodyState); break;
    case 13: body->PlayMotion(25, bodyState); break;
    case 12:
        if (weapon)
            weapon->ChangeState(13, weaponState);
        break;
    case 25:
        if (weapon)
        {
            // ORIGINAL BUG: the rest can be negative or 3 or 4; then nothing happens.
            switch ((int)RandomNumber() % 5)
            {
            case 0: weapon->ChangeState(10, weaponState); break;
            case 1: weapon->ChangeState(11, weaponState); break;
            case 2: weapon->ChangeState(12, weaponState); break;
            }
        }
        break;
    case 24:
        if (weapon)
            weapon->ChangeState(15, weaponState);
        break;
    case 37:
        if (weapon)
            weapon->ChangeState(16, weaponState);
        break;
    case 38:
        if (weapon)
            weapon->ChangeState(17, weaponState);
        break;
    case 39: body->PlayMotion(57, 16); break;
    case 40: body->PlayMotion(58, 43); break;
    case 41: body->PlayMotion(71, 1); break;
    case 42: body->PlayMotion(72, bodyState); break;
    case 43: body->PlayMotion(73, bodyState); break;
    case 44: body->PlayMotion(74, bodyState); break;
    case 45: body->PlayMotion(75, bodyState); break;
    case 46: body->PlayMotion(76, bodyState); break;
    case 47: body->PlayMotion(76, bodyState); break;
    case 48: body->PlayMotion(51, bodyState); break;
    }
}

namespace
{
// The same as Array::Resize, but here the exe has everything in place.
template <class T>
__forceinline void ResizeHandles(Array<ObjectHandle<T> >& array, int size) { array.ResizeWith(HeapInPlace(), size); }
}

// Puts all values that the animations keep between two frames back to the start: no turn, no motion, no placed feet.
// FUNCTION: 009678c0 ?ResetAnimationValues@Biped@sr@@QAEXXZ
void Biped::ResetAnimationValues()
{
    m_motionVariant = 2;
    m_unknown498 = 2;
    m_unknown458 = g_noMotion;
    m_unknown804 = false;
    m_unknown805 = false;
    m_unknown386 = false;
    m_unknown3DC = NoTurn();
    m_unknown3E8 = 0.0f;
    m_unknown3EC = 0.0f;
    m_unknown3F0 = 0.0f;
    m_unknown3F4 = 0.0f;
    m_unknown3F8 = Angles(0.0f, 3.1415927f, 0.0f);
    m_unknown404 = 0.0f;
    m_unknown408 = 0.0f;
    m_unknown3AC = Angles::None();
    m_unknown3B8 = Angles::None();
    m_unknown3C4 = Angles::None();
    m_unknown3D0 = Angles::None();
    m_unknown384 = false;
    m_unknown385 = false;
    m_unknown454 = false;
    m_unknown470 = false;
    m_unknown488 = 0.0f;
    m_unknown48C = 0.0f;
    m_unknown6F0[0] = 0.0f;
    m_unknown6F0[1] = 0.0f;
    m_unknown6F8[0] = 0.0f;
    m_unknown6F8[1] = 0.0f;
    m_unknown700[0] = 0.0f;
    m_unknown700[1] = 0.0f;
    m_unknown670[0] = FasaAnim::PoseRotation::NoRotation();
    m_unknown670[1] = FasaAnim::PoseRotation::NoRotation();
    m_unknown690[0] = FasaAnim::PoseRotation::NoRotation();
    m_unknown690[1] = FasaAnim::PoseRotation::NoRotation();
    m_unknown708 = false;
    m_unknown709 = false;
    m_unknown70C = MinusYAxis();
    m_unknown720[0] = FasaAnim::PoseRotation::NoRotation();
    m_unknown720[1] = FasaAnim::PoseRotation::NoRotation();
    m_unknown720[2] = FasaAnim::PoseRotation::NoRotation();
    m_unknown720[3] = FasaAnim::PoseRotation::NoRotation();
    m_unknown720[4] = FasaAnim::PoseRotation::NoRotation();
    m_unknown720[5] = FasaAnim::PoseRotation::NoRotation();
    m_footRays = 0;
    m_unknown660 = 0;
    m_unknown664 = 0;
    m_unknown4E4[0] = 0;
    m_unknown4E4[1] = 0;
    m_unknown444 = true;
    m_unknown434 = 0.0f;
    m_unknown438 = 0.0f;
    m_unknown43C = 0.0f;
    m_unknown440 = 0.0f;
    m_unknown608 = 0.3f;
    m_unknown60C = false;
    m_unknown610 = 0.0f;
    m_unknown40C = Vec3::NoDirection();
    m_unknown480 = 1.0f;
    m_unknown484 = 1.0f;
    m_unknownC5C = 0.0f;
    m_unknown41C = 0.0f;
    m_unknown418 = 0.0f;
    m_unknown450 = 0.0f;
    m_unknown44C = 0.0f;
    m_unknown420 = 0.0f;
    m_unknown424 = 0.0f;
    m_unknown430 = 0.0f;
    m_unknown428 = 0.0f;
    m_unknown42C = 0.0f;
    m_unknown448 = 0.0f;
    m_unknown478 = 1.0f;
    m_unknown47C = 1.0f;
    m_unknown39C = false;
    m_unknown39D = false;
    m_unknown39E = false;
    m_unknown4E0 = false;
    m_poseGoal = 0;
    m_poseMix = 0.0f;
    m_faceWeights[0] = 0.0f;
    m_faceWeights[1] = 0.0f;
    m_faceWeights[2] = 0.0f;
    m_faceWeights[3] = 0.0f;
    m_faceWeights[4] = 0.0f;
    m_faceWeights[5] = 0.0f;
    m_faceWeights[6] = 0.0f;
    m_faceWeights[7] = 0.0f;
    m_weaponAngles = Angles::None();
    m_weaponPosition = Vec3::Origin();
    m_unknown490 = false;
    m_isOverlayStrikeAsked = false;
    m_mayAskOverlayStrike = false;
    m_isBodyStrikeAsked = false;
    m_mayAskBodyStrike = false;
    m_overlayStrike = 0;
    m_bodyStrike = 0;
    ResizeHandles(m_insideWeaponAnimations, 11);
    ResizeHandles(m_bodyAnimations, 11);
    ResizeHandles(m_weaponAnimations, 11);
    m_unknown3A0 = 1;
}

// The last animation step of a frame.
// FUNCTION: 00968530 ?FinishAnimationFrame@Biped@sr@@QAEXPBUEntityStep@Adept@@@Z
void Biped::FinishAnimationFrame(const Adept::EntityStep* step)
{
    if (m_unknown804)
        UpdateFacialWeights((BipedModel*)step->m_model, step->m_time);
    srPlayer* player = m_player.LookUp();
    if (!player || !player->Vf13())
        UpdateSkeleton(m_unknownE40);
}

// Not for a body that hangs in the physics or lies.
// FUNCTION: 009685c0 ?UpdateFootPlacement@Biped@sr@@QAEXPAVBipedModel@2@@Z
void Biped::UpdateFootPlacement(BipedModel* model)
{
    if (!IsRagDollActive() && !IsDead(model) && model->m_unknown9C6)
        PlaceFeet(model);
}

// Tells the animations which skeletons there are now: without a weapon only those of the character.
// FUNCTION: 0096ad20 ?SetWeaponAnimationModels@Biped@sr@@QAEXPAVWeapon@2@_N@Z
void Biped::SetWeaponAnimationModels(Weapon* weapon, bool isReset)
{
    int set = 0;
    FasaAnim::Rig* rig = 0;
    FasaAnim::Rig* insideRig = 0;
    FasaAnim::Rig* otherRig = 0;
    if (weapon && weapon->m_usedRigs.GetSize())
    {
        set = weapon->GetWeaponModelByCall()->m_kind;
        rig = weapon->m_usedRigs[0].Get();
        insideRig = weapon->m_insideRig.Get();
        otherRig = weapon->m_otherRig.Get();
    }
    m_rigParts.SetSize(1);
    m_unknown7E8.SetSize(1);
    ObjectAnimStateEngine* body = m_bodyAnimations[set].LookUp();
    WeaponAnimStateEngine* states = m_weaponAnimations[set].LookUp();
    WeaponAnimStateEngine* insideStates = m_insideWeaponAnimations[set].LookUp();
    BipedModel* model = LookUpModel();
    if (body)
    {
        if (!model->m_unknown9C8)
            body->ReleaseClipsOf(rig, isReset);
        else
            body->ReleaseClipsOf(otherRig, isReset);
    }
    if (states)
    {
        if (!model->m_unknown9C8)
            states->ReleaseClipsOf(rig, isReset);
        else
            states->ReleaseClipsOf(otherRig, isReset);
    }
    if (insideStates)
        insideStates->ReleaseClipsOf(insideRig, isReset);
}

// The caller has to delete them. Returns their number.
// FUNCTION: 0096b0c0 ?CopyJointPlaces@Biped@sr@@QAEHPAPAUMatrix4x3@@@Z
int Biped::CopyJointPlaces(Matrix4x3** places)
{
    int count = m_joints.GetSize();
    *places = new Matrix4x3[count];
    for (int i = 0; i < count; ++i)
        (*places)[i].CopyFrom(m_joints[i]->GetRestPlace());
    return count;
}

// Joints and markers of the first person arms; the numbers of the markers follow those of the joints. -1 when there is none.
// FUNCTION: 0096b170 ?FindFirstPersonPart@Biped@sr@@QAEHABVSharedString@@@Z
int Biped::FindFirstPersonPart(const SharedString& input)
{
    SharedString name = input;
    name.MakeOwn();
    name.ToLower();
    if (name == "j_gun")
        return -1;
    int numJoints = m_unknown794.GetSize();
    int numMarkers = m_unknown7A4.GetSize();
    if (numJoints && strncmp(name.GetText(), "j_", 2) == 0)
    {
        for (int i = 0; i < numJoints; ++i)
        {
            SharedString joint = m_unknown794[i];
            if (name == joint.GetText())
                return i;
        }
    }
    if (numMarkers && strncmp(name.GetText(), "s_", 2) == 0)
    {
        for (int i = 0; i < numMarkers; ++i)
        {
            SharedString marker = m_unknown7A4[i]->GetName();
            if (name == marker.GetText())
                return numJoints + i;
        }
    }
    return -1;
}

// Works out the poses for one character, but only when somebody can see him: he is near a player, or a flag asks for it.
// FUNCTION: 0096b3f0 ?ApplyAnimations@Biped@sr@@SAXPAV12@@Z
void Biped::ApplyAnimations(Biped* biped)
{
    biped->UpdateAnimations();
    bool isSeen = false;
    WeaponAnimStateEngine* weapon = biped->m_weaponAnimations[biped->m_animationSet].LookUp();
    WeaponAnimStateEngine* insideWeapon = biped->m_insideWeaponAnimations[biped->m_animationSet].LookUp();
    ObjectAnimStateEngine* body = biped->m_bodyAnimations[biped->m_animationSet].LookUp();
    if (biped->AreAnimationsSeen(weapon, insideWeapon, body, true))
        isSeen = true;
    if (biped->m_state == kStatePaused)
        isSeen = true;
    if (biped->m_unknownDEC)
        isSeen = true;
    if (((srApplication*)g_application)->m_isServer)
        isSeen = true;
    for (int i = 0; i < 4; i++)
    {
        int number = i;
        Adept::Player* player = g_entityManager->GetLocalPlayerByCall(number);
        if (player && player->GetCameras().GetCount() > 0)
        {
            Elemental::Camera* camera = (Elemental::Camera*)player->GetCameras()[0].LookUp();
            if (camera)
            {
                Vec3 place(camera->GetWorldPlace().position);
                Vec3 ownPlace(biped->m_element.LookUp()->GetWorldPlace().position);
                const Vec3& way = place - ownPlace;
                if (way.LengthSquared() < 100.0)
                    isSeen = true;
            }
        }
    }
    if (biped->m_unknown350 || isSeen)
    {
        if (biped->m_unknown804)
        {
            biped->m_poses->Apply();
            double deltaTime = g_gameClock->GetExactFrameTime();
            biped->UpdateWeaponInView(biped->LookUpModel(), (float)deltaTime);
        }
        if (biped->m_unknown805)
            biped->m_unknown7F8->Apply();
    }
}

// Starts or ends the strike with a weapon.
// FUNCTION: 0096b740 ?UpdateStrikeAnimation@Biped@sr@@UAEXH_N@Z
void Biped::UpdateStrikeAnimation(int action, bool isStarting)
{
    BipedModel* model = LookUpModel();
    WeaponAnimStateEngine* weapon = m_weaponAnimations[m_animationSet].LookUp();
    WeaponAnimStateEngine* insideWeapon = m_insideWeaponAnimations[m_animationSet].LookUp();
    BipedAnimStateEngine* body = (BipedAnimStateEngine*)m_bodyAnimations[m_animationSet].LookUp();
    int kind = GetAnimationKind(true);
    if (kind == kAnimationOther)
        return;
    srPlayer* player = m_player.Get();
    if (player)
        player->m_moveTime = g_gameClock->GetExactTime();
    m_isProtected = false;
    int bodyState, weaponState;
    ChooseAnimations(kind, bodyState, weaponState);
    if (!weapon)
        return;
    if (IsUnknown9CA(model) && m_animationSet == 4)
    {
        weapon->PlayOverlay(4);
        return;
    }
    if (!action)
        return;
    if (isStarting)
    {
        if ((double)model->m_unknown9CB == 0.0)
            weapon->ChangeState(0x12, weaponState);
        else if (m_state == 7)
            body->PlayMotion(0x38, 0x2b);
        else if (bodyState >= 1)
            body->PlayMotion(0x38, bodyState);
        if (insideWeapon)
            insideWeapon->ChangeState(0x12, 1);
    }
    else
    {
        weapon->PlayOverlay(4);
        if (insideWeapon)
        {
            if (m_animationSet == 3 && (insideWeapon->IsState10_11_24_25() || insideWeapon->IsState7()))
                insideWeapon->PlayOverlay(0x41);
            else
                insideWeapon->PlayOverlay(4);
        }
    }
}

// The same for the first person arms and for the weapon in his hand.
// FUNCTION: 0096de50 ?ToggleMarkedPart@Biped@sr@@UAEXABVSharedWString@@_N1@Z
void Biped::ToggleMarkedPart(const SharedWString& name, bool unknown1, bool unknown2)
{
    Object::ToggleMarkedPart(name, unknown1, unknown2);
    if (name.IsBlank())
    {
        m_unknown780.Fill(g_marksAllParts, m_unknown794.GetSize());
        m_unknown788.Fill(g_marksAllParts, m_unknown7A4.GetSize());
    }
    else
    {
        g_marksAllParts = true;
        for (int i = 0; i < m_unknown794.GetSize(); i++)
        {
            if (m_unknown794[i] == ToUtf8(name).GetText())
            {
                m_unknown780[i] = !m_unknown780[i];
                break;
            }
        }
        for (int i = 0; i < m_unknown7A4.GetSize(); i++)
        {
            if (m_unknown7A4[i]->GetName() == ToUtf8(name))
            {
                m_unknown788[i] = !m_unknown788[i];
                break;
            }
        }
    }
    const ObjectHandle<Weapon>* slot = GetWeaponInHand();
    if (slot)
    {
        Weapon* weapon = slot->LookUp();
        if (weapon)
            weapon->ToggleMarkedPart(name, unknown1, unknown2);
    }
}

// Of the first person arms.
// FUNCTION: 0096e1e0 ?FindMarkerByName@Biped@sr@@QAEPAVNode@@ABVSharedString@@@Z
Node* Biped::FindMarkerByName(const SharedString& name)
{
    for (int i = 0; i < m_unknown7A4.GetSize(); ++i)
    {
        if (m_unknown7A4[i]->GetName() == name)
            return m_unknown7A4[i];
    }
    return 0;
}

// Of the first person arms.
// FUNCTION: 0096e2c0 ?FindJointByName@Biped@sr@@QAEPAVNode@@ABVSharedString@@@Z
Node* Biped::FindJointByName(const SharedString& name)
{
    for (int i = 0; i < m_unknown794.GetSize(); ++i)
    {
        if (m_unknown794[i] == name)
            return m_unknown79C[i];
    }
    return 0;
}

namespace
{
__forceinline bool IsAllReady(LookupMap<int, ObjectHandle<Magic> >& map)
{
    LookupMap<int, ObjectHandle<Magic> >::Result position = map.GetAll();
    while (!position.IsAtEnd())
    {
        Magic* magic = position.GetValue().LookUp();
        position.Next();
        if (magic->GetState() != Magic::kReady)
            return false;
    }
    return true;
}
}

// After a magic the weapon goes back to its usual animations a second after all magic is ready again. Then chooses the state for
// standing (5), moving (6) or falling (7).
// FUNCTION: 00970570 ?UpdateReturnToMovement@Biped@sr@@QAEXHM@Z
void Biped::UpdateReturnToMovement(int, float deltaTime)
{
    WeaponAnimStateEngine* weapon = m_weaponAnimations[m_animationSet].LookUp();
    if (weapon && weapon->IsState10_11_24_25() && IsAllReady(m_magic))
    {
        m_unknown488 += deltaTime;
        if (m_unknown488 != 0.0f && m_unknown488 > 1.0f)
            weapon->ReturnToMovement(true);
    }
    else
        m_unknown488 = 0.0f;
    WeaponAnimStateEngine* insideWeapon = m_insideWeaponAnimations[m_animationSet].LookUp();
    if (insideWeapon && insideWeapon->IsState10_11_24_25() && IsAllReady(m_magic))
    {
        m_unknown48C += deltaTime;
        if (m_unknown48C != 0.0f && m_unknown48C > 1.0f)
            insideWeapon->ReturnToMovement(true);
    }
    else
        m_unknown48C = 0.0f;
    if (m_state < 8 && m_state != kStatePaused)
    {
        if (m_isOnGround)
        {
            if (IsUnknownCD0AtStart())
                SetState(5, 0);
            else if (m_state == 5)
            {
                if (m_unknown41C >= g_lowestSpeed && m_unknown44C > 0.01f)
                    SetState(6, 0);
                else
                    SetState(5, 0);
            }
            else
            {
                float dot = m_unknownCC0.Dot(m_unknownC50);
                if (m_unknown418 < g_lowestSpeed)
                    SetState(5, 0);
                else if (m_unknown418 < 4.0f && dot < -0.75f)
                    SetState(5, 0);
                else
                    SetState(6, 0);
            }
        }
        else
            SetState(7, 0);
    }
    else if (m_state == 9)
        SetState(9, 0);
}

// The skeletons are those of the body or of the first person arms, with the weapon in his hand.
// FUNCTION: 00970980 ?LoadAnimations@Biped@sr@@QAEPAVAnimStateEngine@Anim@@UResourceId@@_NPAVErrorList@@@Z
Anim::AnimStateEngine* Biped::LoadAnimations(ResourceId id, bool isFirstPerson, ErrorList* errors)
{
    Weapon* weapon = 0;
    const ObjectHandle<Weapon>* slot = GetWeaponInHand();
    if (slot != 0)
        weapon = slot->Get();
    IO::Resource resource(id, 1, 1);
    Anim::AnimStateEngine* states =
        (Anim::AnimStateEngine*)CreateFromStream(&resource, errors, (HandlePool)4, Anim::AnimStateEngine::s_class);
    if (isFirstPerson)
    {
        if (weapon != 0)
            states->Prepare(&m_unknown7E8, &m_unknown7D8, &weapon->m_redirections);
        else
        {
            FasaAnim::RedirectionEntries partEntries;
            states->Prepare(&m_unknown7E8, &m_unknown7D8, &partEntries);
        }
    }
    else
    {
        if (weapon != 0)
            states->Prepare(&m_rigParts, &m_redirections, &weapon->m_redirections);
        else
        {
            FasaAnim::RedirectionEntries partEntries;
            states->Prepare(&m_rigParts, &m_redirections, &partEntries);
        }
    }
    return states;
}

inline float KeepBetween(float value, float low, float high)
{
    if (value < low)
        value = low;
    else if (value > high)
        value = high;
    return value;
}

// For the names of the joints, each from 0 to 1. The caller has to delete them. Returns their number.
// FUNCTION: 00970af0 ?GetFaceWeights@Biped@sr@@QAEHPAPAMPBVBipedModel@2@@Z
int Biped::GetFaceWeights(float** weights, const BipedModel* model)
{
    const int count = m_joints.GetSize();
    *weights = new float[count];
    for (int i = 0; i < count; ++i)
    {
        float weight = 0.0f;
        BipedModel::ValueMap::const_iterator found = model->m_animationValues.find(FromUtf8(m_jointNames[i]));
        if (found != model->m_animationValues.end())
            weight = found->second;
        weight = KeepBetween(weight, 0.0f, 1.0f);
        (*weights)[i] = weight;
    }
    return count;
}

// The same as for other objects, only that the animation can also move the weapon in his hand.
// FUNCTION: 00970c20 ?PlayAnimation@Biped@sr@@UAE_NABUResourceId@@PBXMMH_N22222@Z
bool Biped::PlayAnimation(const ResourceId& id, const void* line, float startTime, float endTime, int numBlendFrames, bool isLoop, bool isForced,
                          bool unknown8, bool unknown9, bool unknown10, bool)
{
    if (id == g_noResource && line == 0)
        return true;
    m_unknown336 = unknown9;
    if (m_state != kStatePaused)
    {
        Pause();
        m_unknown337 = unknown10;
    }
    if (IsAnimationOver() || isForced)
    {
        ObjectAnimStateEngine* states = GetAnimationStates();
        if (states != 0)
        {
            if (unknown8)
                states->Unknown4AF880();
            const ObjectHandle<Weapon>* slot = GetWeaponInHand();
            Weapon* weapon;
            if (slot != 0 && (weapon = slot->Get()) != 0)
                return states->PlaySingle(id, (const FasaAnim::Clip*)line, &m_rigParts, &m_redirections, &weapon->m_redirections, startTime, endTime,
                                          numBlendFrames, isLoop);
            FasaAnim::RedirectionEntries partEntries;
            return states->PlaySingle(id, (const FasaAnim::Clip*)line, &m_rigParts, &m_redirections, &partEntries, startTime, endTime,
                                      numBlendFrames, isLoop);
        }
    }
    return false;
}

// Whether one of his weapons is of this kind.
__forceinline bool Biped::HasWeaponOfKind(int kind)
{
    for (unsigned char i = 0; i < 4; ++i)
    {
        Weapon* weapon = m_weapons[i].Get();
        if (weapon && weapon->GetKind() == kind)
            return true;
    }
    return false;
}

// Gets the animations for the weapon that is now in his hand: loads what is missing and lets go of the sets that no weapon of
// his needs any more.
// FUNCTION: 00970dd0 ?ChangeWeaponAnimations@Biped@sr@@QAEXPAVErrorList@@PAVWeapon@2@1@Z
void Biped::ChangeWeaponAnimations(ErrorList* errors, Weapon* oldWeapon, Weapon* newWeapon)
{
    BipedModel* model = LookUpModel();
    int presentSet = m_animationSet;
    int oldSet = presentSet;
    if (!oldWeapon)
        oldSet = 0;
    if (!newWeapon)
        m_animationSet = 0;
    else
        m_animationSet = newWeapon->GetWeaponModelByCall()->m_kind;
    if (oldSet || m_animationSet)
        SetWeaponAnimationModels(oldWeapon, true);
    m_unknown848 = false;
    m_isTriggerPulled = false;
    SetHandPlacement(newWeapon);
    if (newWeapon && m_unknown338 && newWeapon->m_usedRigs.GetSize())
    {
        m_unknown7E8.SetSize(2);
        FasaAnim::RigPart& inside = m_unknown7E8[1];
        inside.m_rig = newWeapon->m_insideRig.Get();
        inside.m_callback = &m_insideWeaponCallback;
        if (model->m_unknown9C8)
        {
            m_rigParts.SetSize(2);
            FasaAnim::RigPart& outside = m_rigParts[1];
            outside.m_rig = newWeapon->m_otherRig.Get();
            outside.m_callback = &m_otherWeaponCallback;
        }
        else
        {
            m_rigParts.SetSize(2);
            FasaAnim::RigPart& outside = m_rigParts[1];
            outside.m_rig = newWeapon->m_usedRigs[0].Get();
            outside.m_callback = &m_weaponCallback;
        }
    }

    BipedModel::KindMap::iterator found = model->m_unknown610.find((const BipedKind&)m_animationSet);
    if (!m_bodyAnimations[m_animationSet].LookUp() && found != model->m_unknown610.end())
    {
        ResourceId file = found->second;
        BipedAnimStateEngine* states = (BipedAnimStateEngine*)LoadAnimations(file, false, errors);
        m_bodyAnimations[m_animationSet] = (ObjectAnimStateEngine*)states;
        states->SetCharacter(this);
        states->BindValues(this);
        states->SetStrikeMode(3);
    }
    BipedAnimStateEngine* body = (BipedAnimStateEngine*)m_bodyAnimations[m_animationSet].LookUp();
    if ((oldSet || m_animationSet) && body)
    {
        body->Shutdown();
        if (newWeapon)
            body->Prepare(&m_rigParts, &m_redirections, &newWeapon->m_redirections);
        else
        {
            FasaAnim::RedirectionEntries partEntries;
            body->Prepare(&m_rigParts, &m_redirections, &partEntries);
        }
    }

    found = model->m_unknown61C.find((const BipedKind&)m_animationSet);
    if (!m_weaponAnimations[m_animationSet].LookUp() && found != model->m_unknown61C.end())
    {
        ResourceId file = found->second;
        WeaponAnimStateEngine* states = (WeaponAnimStateEngine*)LoadAnimations(file, false, errors);
        m_weaponAnimations[m_animationSet] = states;
        states->m_isSeenInside = false;
        states->SetCharacterB(this);
        states->BindOverlayValuesB(this);
        states->SetStrikeMode(1);
        states->PrepareStates(this);
    }
    WeaponAnimStateEngine* weapon = m_weaponAnimations[m_animationSet].LookUp();
    if ((oldSet || m_animationSet) && weapon)
    {
        weapon->Shutdown();
        if (newWeapon)
            weapon->Prepare(&m_rigParts, &m_redirections, &newWeapon->m_redirections);
        else
        {
            FasaAnim::RedirectionEntries partEntries;
            weapon->Prepare(&m_rigParts, &m_redirections, &partEntries);
        }
    }

    bool hasArms = m_unknown790.LookUp() != 0;
    BipedModel::KindMap::iterator candidate;
    found = candidate = model->m_unknown650.find((const BipedKind&)m_animationSet);
    if (hasArms && !m_insideWeaponAnimations[m_animationSet].Get() && candidate != model->m_unknown650.end())
    {
        ResourceId file = candidate->second;
        WeaponAnimStateEngine* states = (WeaponAnimStateEngine*)LoadAnimations(file, true, errors);
        m_insideWeaponAnimations[m_animationSet] = states;
        states->m_isSeenInside = true;
        states->SetCharacter(this);
        states->BindAimValues(this);
        states->BindOverlayValues(this);
        states->SetStrikeMode(2);
    }
    WeaponAnimStateEngine* insideWeapon = m_insideWeaponAnimations[m_animationSet].LookUp();
    if ((oldSet || m_animationSet) && insideWeapon)
    {
        insideWeapon->Shutdown();
        if (newWeapon)
            insideWeapon->Prepare(&m_unknown7E8, &m_unknown7D8, &newWeapon->m_redirections);
        else
        {
            FasaAnim::RedirectionEntries partEntries;
            insideWeapon->Prepare(&m_unknown7E8, &m_unknown7D8, &partEntries);
        }
        if (newWeapon && !newWeapon->GetTotalRounds())
        {
            insideWeapon->PlayOverlay(6);
            if (insideWeapon->m_aimStates[8])
            {
                insideWeapon->m_aimStates[8]->SetPosition(1.0f, false);
                insideWeapon->UpdateShotOverlay(0.0f);
            }
        }
    }

    if (!body || !weapon)
    {
        SharedWString text;
        FormatNumber(text, m_animationSet);
        m_animationSet = oldSet;
        return;
    }
    if (m_state == 8 || m_state == 9)
    {
        m_animationSet = presentSet;
        return;
    }
    if (m_animationSet)
    {
        if (m_unknown988 && !oldSet && !m_unknown98A)
        {
            m_unknown98A = true;
            body->PlayMotion(0x33, 1);
            if (insideWeapon)
                insideWeapon->PlayOverlay(14);
            m_nextViewMode = IsSeenInside() ? 2 : 4;
        }
        else
        {
            SetBodyState(-1, m_motionVariant, kAnimationStanding, 1.0f, 1.0f);
            weapon->PlayOverlay(13);
            if (insideWeapon)
                insideWeapon->PlayOverlay(13);
        }
    }
    for (int i = 1; i < 11; ++i)
    {
        if (i == 9 || i == m_animationSet)
            continue;
        ObjectAnimStateEngine* unusedBody = m_bodyAnimations[i].Get();
        WeaponAnimStateEngine* unusedWeapon = m_weaponAnimations[i].Get();
        WeaponAnimStateEngine* unusedInsideWeapon = m_insideWeaponAnimations[i].Get();
        if (!unusedBody && !unusedWeapon && !unusedInsideWeapon)
            continue;
        if (HasWeaponOfKind(i))
            continue;
        if (unusedBody)
            unusedBody->Release();
        if (unusedWeapon)
            unusedWeapon->Release();
        if (unusedInsideWeapon)
            unusedInsideWeapon->Release();
    }
}

// Once in each frame: the values that mix the animations of the body, and what the events of the last frame have left behind.
// FUNCTION: 00964f70 ?UpdateAnimationValues@Biped@sr@@UAEXXZ
void Biped::UpdateAnimationValues()
{
    float deltaTime = g_gameClock->GetFrameTime();
    BipedModel* model = LookUpModel();
    float speed, unknown1, unknown2, right, ahead;
    GetMoveSpeeds(speed, unknown1, unknown2, right, ahead, 0);
    float wantedSpeed = sqrtf(ahead * ahead + right * right) * speed;
    if (wantedSpeed >= g_lowestSpeed)
    {
        m_unknown44C += deltaTime;
        m_unknown450 = 0.0f;
    }
    else
    {
        wantedSpeed = 0.0f;
        ahead = right = 0.0f;
        m_unknown450 += deltaTime;
        m_unknown44C = 0.0f;
    }
    m_unknown418 = wantedSpeed;
    m_unknown40C.x = m_unknown40C.x * 0.5f + m_unknownC6C.m_linear.x * 0.5f;
    m_unknown40C.z = m_unknown40C.z * 0.5f + m_unknownC6C.m_linear.z * 0.5f;
    float z = m_unknownC6C.m_linear.z;
    if (m_isOnGround)
        m_unknown40C.y = 0.0f;
    else
        m_unknown40C.y = m_unknownC6C.m_linear.y * 0.5f + m_unknown40C.y * 0.5f;

    float x = m_unknownC6C.m_linear.x;
    float angle = 1.5707964f;
    float sideways = fabsf(x);
    if (sideways <= g_epsilon)
        angle = 0.0f;
    else
    {
        float forward = fabsf(z);
        if (!(forward <= g_epsilon))
            angle = atan2f(sideways, forward);
    }
    if (x > 0.0f)
        angle *= -1.0f;
    m_unknown420 = angle / 0.7853982f;
    if (model->m_unknown92)
        m_unknown440 = m_unknown438 / 1.0471976f;
    else
        m_unknown440 = m_unknown438 / 1.5707964f;
    m_unknown43C = m_unknown434 / 1.5707964f;

    ObjectAnimStateEngine* body = m_bodyAnimations[m_animationSet].LookUp();
    if (body)
    {
        m_unknown709 = false;
        int state;
        if (body->IsGoingToState())
            state = body->GetTargetState();
        else
            state = body->GetStateId();
        if (state == 1 || state == 8 || state == 0x1c || state == 0x27)
            m_unknown709 = true;
        if ((1 <= state && state <= 0xe) || (state >= 0x1c && state <= 0x20))
            m_unknown708 = true;
        else
            m_unknown708 = false;
    }

    for (int i = 0; i < m_unknown168.GetSize(); ++i)
    {
        Node* node = m_unknown168[i];
        if (node->GetClass()->IsDerivedFrom(Adept::EventSite::s_class))
            ((Adept::EventSite*)node)->m_isRefreshed = false;
    }
    for (int i = 0; i < m_unknown37C.GetSize(); ++i)
    {
        Node* node = m_unknown37C[i];
        if (node->GetClass()->IsDerivedFrom(Adept::EventSite::s_class))
            ((Adept::EventSite*)node)->m_isRefreshed = false;
    }
    m_hasRootMovement = false;
    const Angles& noAngles = Angles::None();
    m_rootAngles = noAngles;
    const Vec3& noMovement = Vec3::Origin();
    m_rootMovement = noMovement;
    m_unknown804 = false;
    m_unknown805 = false;
}
}

// Small functions from the headers. The other files have them in place.
// INLINE: 009598b0 ?GetFlag1@AnimStateEngine@Anim@@QBE_NXZ
// INLINE: 009598c0 ?GetFlag2@AnimStateEngine@Anim@@QBE_NXZ
// INLINE: 009598d0 ?GetFlag4Strength@WeaponAnimStateEngine@sr@@QBEMXZ
// INLINE: 009598e0 ?GetUnknown9CB@BipedModel@sr@@QBEMXZ
// INLINE: 00959960 ?HasJoints@RootJointElement@Adept@@QBE_NXZ
// INLINE: 00959a10 ?IsFalling@Biped@sr@@QBE_NXZ
// INLINE: 0095b830 ?GetFirstPersonMarker@Biped@sr@@QBEHH@Z

// Copies of the containers. Which of the two types has which copy is not known.
// INSTANTIATE: template class ObjectHandle<sr::ObjectAnimStateEngine>;
// INSTANTIATE: template class ObjectHandle<sr::WeaponAnimStateEngine>;
// INSTANTIATE: template class Array<ObjectHandle<sr::ObjectAnimStateEngine> >;
// INSTANTIATE: template class Array<ObjectHandle<sr::WeaponAnimStateEngine> >;
// INLINE: 00959950 ??A?$Array@_N@@QAEAA_NH@Z
// INLINE: 00959d60 ??4?$ObjectHandle@VObjectAnimStateEngine@sr@@@@QAEAAV0@PBVObjectAnimStateEngine@sr@@@Z
// INLINE: 00959d80 ??4?$ObjectHandle@VWeaponAnimStateEngine@sr@@@@QAEAAV0@PBVWeaponAnimStateEngine@sr@@@Z
// INLINE: 00959dc0 ??0?$ObjectHandle@VObjectAnimStateEngine@sr@@@@QAE@XZ
// INLINE: 00959de0 ??0?$ObjectHandle@VWeaponAnimStateEngine@sr@@@@QAE@XZ
// INLINE: 009676a0 ?Resize@?$Array@V?$ObjectHandle@VWeaponAnimStateEngine@sr@@@@@@QAEXH@Z
// INLINE: 00967750 ?Resize@?$Array@V?$ObjectHandle@VObjectAnimStateEngine@sr@@@@@@QAEXH@Z
// INLINE: 00970480 ?find@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABW4BipedKind@sr@@@Z
// INLINE: 009704f0 ?find@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QBE?AVconst_iterator@12@ABVSharedWString@@@Z
