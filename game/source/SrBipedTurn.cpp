// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedTurn.cpp - the name is ours, the exe does not give the original one away.
// Where a character looks and how his body and his feet follow. The functions are at 0x00959590-0x0096ec97 in the exe, between those of
// the other files of sr::Biped that begin at 0x00959560.
#include "SrBiped.h"
#include "AdeptJointElement.h"
#include "AdeptSite.h"
#include "AngleTools.h"
#include "AngleVector.h"
#include "Application.h"
#include "BipedAimCode.h"
#include "BipedAnimStateEngine.h"
#include "CameraManager.h"
#include "MathHelpers.h"
#include "NoTurn.h"
#include "ObjectAnimStateEngine.h"
#include "PoseMath.h"
#include "SrBipedModel.h"
#include "SrBipedParts.h"
#include "SrPlayer.h"
#include "AdeptScalarSite.h"
#include <float.h>

extern const float g_smallestAngle;                                    // 0x00f1e408  0.0001

namespace sr
{
// How far the body and the feet may be turned against each other.
static const float g_oneDegree = 0.017453292f;                         // 0x00f61488
static float g_firstFootHigh = 0.785398185f;                           // 0x01106aa0
static float g_firstFootLow = -0.392699093f;                           // 0x01106aa4
static float g_secondFootHigh = 0.392699093f;                          // 0x01106aa8
static float g_secondFootLow = -0.785398185f;                          // 0x01106aac

inline float GetShortWay(float to, float from)
{
    float way = to - from;
    if (way > 3.1415927f)
        way -= 6.2831855f;
    else if (way < -3.1415927f)
        way += 6.2831855f;
    return way;
}

// The way becomes a speed. It is mixed with the last speed, so that it does not jump.
inline void EvenOut(float& value, float last, float deltaTime, bool isWanted)
{
    float speed = value / deltaTime;
    value = speed;
    if (isWanted)
        value = (1.0 - deltaTime * 10.0) * last + speed * deltaTime * 10.0;
}

// How fast the look turns to the side and up, evened out unless m_unknownFA8 says otherwise.
// FUNCTION: 00959590 ?UpdateTurnSpeeds@Biped@sr@@QAEXM@Z
void Biped::UpdateTurnSpeeds(float deltaTime)
{
    float side = GetShortWay(m_unknown3B8.yaw, m_unknown3AC.yaw);
    bool isDirect = m_unknownFA8;
    EvenOut(side, m_unknown430, deltaTime, !isDirect);
    m_unknown424 = side;
    // Without the reference cl copies it with movss.
    const float& speed = m_unknown424;
    m_unknown42C = speed;
    m_unknown430 = side;
    float up = GetShortWay(m_unknown3B8.pitch, m_unknown3AC.pitch);
    EvenOut(up, m_unknown428, deltaTime, !isDirect);
    m_unknown428 = up;
}

// Where he looks. In a step that is recorded the angles are kept, in one that is played back the recorded ones count.
// FUNCTION: 00959a60 ?SetLookAngles@Biped@sr@@QAEXPAVBipedModel@2@ABUAngles@@@Z
void Biped::SetLookAngles(BipedModel* model, const Angles& angles)
{
    if (GetUnknown990Part() == 0.0 && !IsInAnimationState51() && IsAlive(model))
    {
        m_unknown3AC = m_unknown3B8;
        m_unknown3B8 = angles;
        if (m_unknownDB0)
        {
            if (m_unknownDAC < m_unknownD90.GetSize())
                m_unknownD90[m_unknownDAC].m_angles = m_unknown3B8;
        }
        else if (m_unknownDAC < m_unknownD90.GetSize())
        {
            if (!((MoreAngles&)m_unknownD90[m_unknownDAC].m_angles).IsNear(Angles::Zero(), Angles::Zero()))
                m_unknown3B8 = m_unknownD90[m_unknownDAC].m_angles;
        }
    }
}

// FUNCTION: 00959ba0 ?SetAnglesIfAlive@Biped@sr@@QAEXPAVBipedModel@2@ABUAngles@@@Z
void Biped::SetAnglesIfAlive(BipedModel* model, const Angles& angles)
{
    if (IsAlive(model))
        m_unknown3D0 = angles;
}

// Turns the body at once.
// FUNCTION: 00959be0 ?SetLook@Biped@sr@@QAEXABUAngles@@@Z
void Biped::SetLook(const Angles& angles)
{
    m_unknown3C4 = angles;
    m_unknown3D0 = angles;
}

// The first foot stands straight under the body again.
// FUNCTION: 00959c20 ?ResetFirstFoot@Biped@sr@@QAEXXZ
void Biped::ResetFirstFoot()
{
    m_unknown670[0] = FasaAnim::PoseRotation::NoRotation();
    m_unknown700[0] = 0.0f;
    m_unknown6F0[0] = 0.0f;
    m_unknown6F8[0] = 0.0f;
}

// The same for the second foot.
// FUNCTION: 00959cc0 ?ResetSecondFoot@Biped@sr@@QAEXXZ
void Biped::ResetSecondFoot()
{
    m_unknown670[1] = FasaAnim::PoseRotation::NoRotation();
    m_unknown700[1] = 0.0f;
    m_unknown6F0[1] = 0.0f;
    m_unknown6F8[1] = 0.0f;
}

// Whether he turns on the spot, and to which side.
// FUNCTION: 00960740 ?GetTurnDirection@Biped@sr@@QAE_NPA_N@Z
bool Biped::GetTurnDirection(bool* isLeft)
{
    ObjectAnimStateEngine* body = m_bodyAnimations[m_animationSet].LookUp();
    if (body && m_state == 5)
    {
        int state;
        if (body->IsGoingToState())
            state = body->GetTargetState();
        else
            state = body->GetStateId();
        if (state == 6 || state == 0x1f || state == 0x28 || state == 0xd)
        {
            *isLeft = true;
            return true;
        }
        if (state == 7 || state == 0x20 || state == 0x29 || state == 0xe)
        {
            *isLeft = false;
            return true;
        }
    }
    return false;
}

// Looks there at once, and so does the camera of a player.
// FUNCTION: 00960810 ?SnapLook@Biped@sr@@QAEXABUAngles@@@Z
void Biped::SnapLook(const Angles& angles)
{
    m_unknown3AC = angles;
    m_unknown3B8 = angles;
    m_unknown3F8 = angles;
    if (IsHumanPlayer())
    {
        srPlayer* player = m_player.Get();
        if (player)
        {
            CameraManager* camera = player->GetCamera().Get();
            if (camera)
                camera->SetAngles(m_unknown3B8);
        }
    }
}

inline bool AreEqual(const Angles& a, const Angles& b) { return a.pitch == b.pitch && a.yaw == b.yaw && a.roll == b.roll; }
// As a function: cl then reads the number again.
inline void AddTo(float& to, float value) { to += value; }
inline float GetSign(float value)
{
    if (value < -g_epsilon)
        return -1.0f;
    if (value > g_epsilon)
        return 1.0f;
    return 0.0f;
}
inline void KeepWithin(float& value, float limit)
{
    if (value < -limit)
        value = -limit;
    else if (value > limit)
        value = limit;
}
inline float GetWithin(float value, float limit)
{
    if (value < -limit)
        value = -limit;
    else if (value > limit)
        value = limit;
    return value;
}
static const float g_lowestLook = -1.56f;                              // 0x00f61498
static const float g_highestLook = 1.56f;                              // 0x00f6149c

// Turns the look towards the place where he shall look, the faster the longer he has turned already.
// FUNCTION: 009608a0 ?TurnLookTowardGoal@Biped@sr@@QAEXPAVBipedModel@2@M@Z
void Biped::TurnLookTowardGoal(BipedModel* model, float deltaTime)
{
    AIControlsManager* controls = model->m_controls.LookUp();
    if (!controls || AreEqual(m_unknown3DC, NoTurn()))
        return;
    Angles::Zero();
    // The operator gives the way from the first angle to the second one, not the other way round.
    Angle side = Angle(m_unknown3B8.yaw) - Angle(m_unknown3DC.yaw);
    Angle up = Angle(m_unknown3B8.pitch) - Angle(m_unknown3DC.pitch);
    float upLimit, sideLimit;
    GetTurnLimits(&upLimit, &sideLimit);
    float sideFactor = g_application->GetFactor(4, GetTeam()) * 4.0f;
    float upFactor = g_application->GetFactor(4, GetTeam()) * 2.0f;
    float upTurn = controls->UpdateTurnAcceleration(up.m_value, &m_unknown3F0, &m_unknown3F4, controls->m_fullFactorUp, controls->m_fullTimeUp, 0.99f, deltaTime);
    Angles wanted;
    wanted.pitch = up.m_value * upFactor * upTurn;
    KeepWithin(wanted.pitch, upLimit);
    float sideTurn = controls->UpdateTurnAcceleration(side.m_value, &m_unknown3E8, &m_unknown3EC, controls->m_fullFactorSide, controls->m_fullTimeSide, 0.99f, deltaTime);
    float sideSpeed = GetWithin(side.m_value * sideFactor * sideTurn, sideLimit);
    float upSpeed = wanted.pitch;
    if (GetSign(m_unknown404) != GetSign(sideSpeed) && !IsNearZero(fabsf(m_unknown404) - 0.0f))
        sideSpeed = 0.0f;
    if (GetSign(m_unknown408) != GetSign(upSpeed) && !IsNearZero(fabsf(m_unknown408) - 0.0f))
        upSpeed = 0.0f;
    if (_finite(upSpeed))
    {
        m_unknown3F8.pitch += upSpeed * deltaTime;
        m_unknown3F8.pitch = m_unknown3F8.pitch > g_lowestLook ? (m_unknown3F8.pitch < g_highestLook ? m_unknown3F8.pitch : g_highestLook) : g_lowestLook;
    }
    if (_finite(sideSpeed))
        m_unknown3F8.yaw += sideSpeed * deltaTime;
    Wrap(m_unknown3F8);
    if (_finite(m_unknown3F8.yaw) && _finite(m_unknown3F8.pitch))
        SetLookAngles(model, m_unknown3F8);
    m_unknown404 = sideSpeed;
    m_unknown408 = upSpeed;
    m_unknownC6C.m_angular.y = sideSpeed;
    AngleVector direction(Angles(m_unknown3F8.pitch, m_unknown3F8.yaw, 1.0f));
    if (_finite(direction.x) && _finite(direction.y) && _finite(direction.z))
    {
        direction.Normalize();
        SetAimDirection(direction);
    }
}

// FindObject of HandleTable.h reads the handle before the copy of the entry is complete. TurnFeet only fits when it is read after that.
__forceinline Adept::IKSite* LookUpFoot(const ObjectHandle<Adept::Site>& foot)
{
    const unsigned& handle = (const unsigned&)foot;
    HandleEntry* place = &g_handleTable[handle & 0xffff];
    void* object = place->m_object;
    unsigned current = place->m_handle;
    HandleEntry entry;
    entry.m_object = object;
    entry.m_handle = current;
    unsigned __int64 both = entry.m_both;
    unsigned __int64 a = both >> 32;
    unsigned __int64 b = handle;
    return a == b ? (Adept::IKSite*)(unsigned)both : 0;
}

// The number of a foot is 1 while it stands. The body has turned while the feet stand: a foot on the ground stays behind and follows with this speed.
// FUNCTION: 00960f90 ?TurnFeet@Biped@sr@@QAEXMM@Z
void Biped::TurnFeet(float speed, float deltaTime)
{
    float yaw = m_unknown3C4.yaw;
    if (m_unknown3D0.yaw - yaw > 3.1415927f)
        yaw += 6.2831855f;
    else if (m_unknown3D0.yaw - yaw < -3.1415927f)
        yaw -= 6.2831855f;
    float turn = m_unknown3D0.yaw - yaw;
    float step = speed * deltaTime;
    Adept::IKSite* first = LookUpFoot(m_unknown620[0]);
    Adept::IKSite* second = LookUpFoot(m_unknown620[1]);
    if (first->m_value == 1.0f)
    {
        m_unknown700[0] += turn;
        if (IsNearZero(m_unknown6F0[0], g_oneDegree) || GetSign(m_unknown6F0[0]) == GetSign(turn))
        {
            m_unknown6F0[0] += turn;
            turn = Clamp(turn, -step, step);
            m_unknown6F8[0] += turn;
        }
    }
    if (second->m_value == 1.0f)
    {
        m_unknown700[1] += turn;
        if (IsNearZero(m_unknown6F0[1], g_oneDegree) || GetSign(m_unknown6F0[1]) == GetSign(turn))
        {
            m_unknown6F0[1] += turn;
            turn = Clamp(turn, -step, step);
            m_unknown6F8[1] += turn;
        }
    }
    m_unknown6F8[0] = Clamp(m_unknown6F8[0], g_firstFootLow, g_firstFootHigh);
    m_unknown6F0[0] = Clamp(m_unknown6F0[0], g_firstFootLow, g_firstFootHigh);
    m_unknown700[0] = Clamp(m_unknown700[0], g_firstFootLow, g_firstFootHigh);
    m_unknown6F8[1] = Clamp(m_unknown6F8[1], g_secondFootLow, g_secondFootHigh);
    m_unknown6F0[1] = Clamp(m_unknown6F0[1], g_secondFootLow, g_secondFootHigh);
    m_unknown700[1] = Clamp(m_unknown700[1], g_secondFootLow, g_secondFootHigh);
}

// FUNCTION: 009678b0 ?IsTurningOnSpot@Biped@sr@@QAE_NXZ
bool Biped::IsTurningOnSpot()
{
    bool isLeft;
    return GetTurnDirection(&isLeft);
}

// Turns the body after the look while he stands.
// FUNCTION: 0096aaa0 ?TurnOnSpot@Biped@sr@@QAEXM_N@Z
void Biped::TurnOnSpot(float deltaTime, bool isLeft)
{
    m_unknown3C4 = m_unknown3D0;
    m_unknown3D0.roll = m_unknown3B8.roll;
    m_unknown434 = m_unknown3B8.pitch;
    m_unknown3D0.pitch = m_unknown3B8.pitch;
    BipedAnimStateEngine* body = (BipedAnimStateEngine*)m_bodyAnimations[m_animationSet].LookUp();
    if (!body)
    {
        m_unknown3D0.yaw = m_unknown3B8.yaw;
        return;
    }
    if (!IsNearZero(m_unknown438, g_smallestAngle))
        m_unknown42C *= 1.5f;
    float speed = m_unknown42C;
    if (speed >= 0.0f)
        speed = Clamp(speed, 0.17453292f, 6.2831855f);
    else
        speed = Clamp(speed, -6.2831855f, -0.17453292f);
    m_unknown42C = speed;
    float step = speed * deltaTime;
    m_unknown3D0.yaw += step;
    float turn = m_unknown3B8.yaw - m_unknown3D0.yaw;
    if (turn > 3.1415927f)
        turn -= 6.2831855f;
    else if (turn <= -3.1415927f)
        turn += 6.2831855f;
    m_unknown438 = turn;
    if (isLeft)
        m_unknown438 = Clamp(m_unknown438, -1.3962634f, 0.0f);
    else
        m_unknown438 = Clamp(m_unknown438, 0.0f, 1.3962634f);
    m_unknown3D0.yaw = m_unknown3B8.yaw - m_unknown438;
    Wrap(m_unknown3D0);
    UpdateTurnSpeeds(deltaTime);
    TurnFeet(body->m_unknown70, deltaTime);
}

// How far the look is turned against the body, 55 degrees at most.
__forceinline void Biped::NoteLookTurn()
{
    float turn = m_unknown3B8.yaw - m_unknown3D0.yaw;
    if (turn > 3.1415927f)
        turn -= 6.2831855f;
    else if (turn < -3.1415927f)
        turn += 6.2831855f;
    m_unknown438 = turn;
    m_unknown438 = Clamp(m_unknown438, -0.9599311f, 0.9599311f);
}

// Turns the body after the look. Without a ragdoll a dead character turns until he stands upright on the ground on which he lies.
// FUNCTION: 0096e560 ?UpdateBodyHeading@Biped@sr@@UAEXM@Z
void Biped::UpdateBodyHeading(float deltaTime)
{
    if (IsDead(LookUpModel()))
    {
        bool hasRagDoll = IsRagDollActive();
        Vec3 up = m_unknownDD4;
        if (!IsNearZero(fabsf(up.y) - 1.0f, 0.05f) && !hasRagDoll)
        {
            up.y = 0.0f;
            float scale = 1.0f / sqrtf(up.x * up.x + up.y * up.y + up.z * up.z);
            up.x *= scale;
            up.y *= scale;
            up.z *= scale;
            if (m_unknownD2C < 1.0f)
            {
                m_unknownD2C += 2.0f * deltaTime;
                m_unknownD2C = Clamp(m_unknownD2C, 0.0f, 1.0f);
            }
            Angles angles(up);
            m_unknown3B8 = Angles(0.0f, (1.0f - m_unknownD2C) * m_unknownDE4 + m_unknownD2C * angles.yaw, 0.0f);
        }
    }
    bool isLeft = false;
    if (GetTurnDirection(&isLeft))
    {
        TurnOnSpot(deltaTime, isLeft);
        return;
    }
    m_unknown448 = 0.0f;
    UpdateTurnSpeeds(deltaTime);
    m_unknown3C4 = m_unknown3D0;
    m_unknown434 = m_unknown3B8.pitch;
    BipedAnimStateEngine* body = (BipedAnimStateEngine*)m_bodyAnimations[m_animationSet].Get();
    if (!body)
    {
        m_unknown3D0.yaw = m_unknown3B8.yaw;
        return;
    }
    if (m_unknown444)
    {
        m_unknown3D0 = m_unknown3B8;
        m_unknown438 = 0.0f;
        m_unknown444 = false;
    }
    else
    {
        m_unknown3D0.pitch = m_unknown3B8.pitch;
        m_unknown3D0.roll = m_unknown3B8.roll;
        bool isChanging = false;
        BipedAnimStateEngine* states = (BipedAnimStateEngine*)m_bodyAnimations[m_animationSet].Get();
        if (states->m_transition && states->m_transition->GetTrigger())
            isChanging = true;
        if (m_state != 5 || isChanging)
        {
            float turn = m_unknown3B8.yaw - m_unknown3D0.yaw;
            if (turn > 3.1415927f)
                turn -= 6.2831855f;
            else if (turn <= -3.1415927f)
                turn += 6.2831855f;
            if (turn > 0.1f || turn < -0.1f)
            {
                float squared = m_unknown424 * m_unknown424;
                float step = squared * turn * deltaTime;
                if (turn < 0.0f)
                    step = Clamp(step, turn, -0.1f);
                else
                    step = Clamp(step, 0.1f, turn);
                m_unknown3D0.yaw += step;
            }
            else
                m_unknown3D0.yaw = m_unknown3B8.yaw;
        }
        if (states->m_flag1 && !IsRagDollActive())
        {
            // The animation turns the body itself.
            float step = 0.0f;
            if (states->m_flag2)
            {
                if (!m_unknown470)
                {
                    m_unknown470 = true;
                    WrappedAngle& rest = (WrappedAngle&)m_unknown474;
                    rest.m_value = m_unknown3D0.yaw - m_unknown3B8.yaw;
                    rest.Wrap();
                }
                float speed = m_unknownC5C;
                if (speed < 1.0f)
                    speed = 1.0f;
                if (m_state == 7)
                    speed = 10.0f;
                if (m_unknown474 > 0.0f)
                {
                    step = -speed * deltaTime;
                    if (step < -m_unknown474)
                        step = -m_unknown474;
                    AddTo(m_unknown474, step);
                }
                else if (m_unknown474 < 0.0f)
                {
                    step = speed * deltaTime;
                    if (step > -m_unknown474)
                        step = -m_unknown474;
                    AddTo(m_unknown474, step);
                }
            }
            m_unknown3D0.yaw = m_unknown458.m_angular.y * deltaTime + m_unknown3C4.yaw + step;
            NoteLookTurn();
            Wrap(m_unknown3D0);
            Wrap(m_unknown3B8);
        }
        else
        {
            m_unknown470 = false;
            NoteLookTurn();
            m_unknown3D0.yaw = m_unknown3B8.yaw - m_unknown438;
            Wrap(m_unknown3D0);
        }
    }
    TurnFeet(body->m_unknown70, deltaTime);
}
}
