// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Feedback.cpp - the name is ours, the exe does not give the original one away.
// What a hit or an explosion makes a player feel while it goes on. The functions are at 0x006ba9c0-0x006be1e1 in the exe.
// CHECKED ELSEWHERE: 0049f710 00570540 (cl does not write them here)
#include "Feedback.h"
#include "AdeptPlayer.h"
#include "AngleTools.h"
#include "AnglesOfMatrix.h"
#include "DirectionFrame.h"
#include "DirectionalHit.h"
#include "ElementalCamera.h"
#include "ElementalTonemap.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "MathHelpers.h"
#include "MatrixFromAnglesCode.h"
#include "RandomFloat.h"
#include "Stream.h"

extern const float g_nearest;                                          // 0x00f1e414  0.0001
extern const float g_hundredth;                                        // 0x00f1b200  0.01
namespace Elemental { const Matrix4x3& GetIdentityMatrix(); }          // 0x005451f0

namespace sr
{
enum { kMaxPlayers = 4, kNumDirectionalHits = 4 };
static DirectionalHit s_hits[kMaxPlayers][kNumDirectionalHits];        // 0x01941ab0

// FUNCTION: 006ba9c0 ?GetDirectionalHit@sr@@YAPAUDirectionalHit@1@HH@Z
DirectionalHit* GetDirectionalHit(int player, int number) { return &s_hits[player][number]; }
}

namespace PixelStorm
{
NodeClassData* Feedback::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7 }; // 0x00f3f934

// What the last call of UpdateForTest worked out.
bool        g_hasTestRumble;                                     // 0x01941a94
bool        g_hasTestPlace;                                      // 0x01941a95
float       g_testRumbleFirst;                                   // 0x01941a98
float       g_testRumbleSecond;                                  // 0x01941a9c
Matrix4x3*  g_testPlace;                                         // 0x01941aa0

// FUNCTION: 006bac80 ?UnregisterClass@Feedback@PixelStorm@@SAXXZ
void Feedback::UnregisterClass()
{
    if (g_testPlace)
        Mem_FreeOrRelease(g_testPlace, g_gameHeap);
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006ba9f0 ?SetStrength@Feedback@PixelStorm@@QAEXM@Z
void Feedback::SetStrength(float strength)
{
    m_strength = strength;
    m_tonemapDuration *= (0.33f > (double)strength ? 0.33f : strength);
    m_hitHoldTime *= (0.33f > (double)strength ? 0.33f : strength);
    m_shakeDuration *= (0.33f > (double)strength ? 0.33f : strength);
    m_stickDuration *= (0.33f > (double)strength ? 0.33f : strength);
    m_springStrength *= (0.33f > (double)strength ? 0.33f : strength);
}

// FUNCTION: 006bacc0 ?SetShare@Feedback@PixelStorm@@QAEXM@Z
void Feedback::SetShare(float share)
{
    if (share < 0.0f)
        share = 0.0f;
    else if (share > 1.0f)
        share = 1.0f;
    m_share = share;
}

// The place for a new mark: that of the hit that has just come, a free one or the one that ends first.
// FUNCTION: 006bacf0 ?ChooseDirectionalHit@PixelStorm@@YGHH_N@Z
int __stdcall ChooseDirectionalHit(int player, bool usesSecondBitmap)
{
    int best = 0;
    if (!usesSecondBitmap)
    {
        float now = g_gameClock->GetTime();
        for (int i = 0; i < 4; i++)
        {
            if (sr::s_hits[player][i].m_usesSecondBitmap && fabs(sr::s_hits[player][i].m_time - now) <= 0.25f)
                return i;
        }
    }
    for (int i = 0; i < 4; i++)
    {
        if (sr::s_hits[player][i].m_timeLeft <= 0.0f)
            return i;
        if ((double)sr::s_hits[player][i].m_timeLeft < (double)sr::s_hits[player][best].m_timeLeft)
            best = i;
    }
    return best;
}

// FUNCTION: 006bb360 ??0Feedback@PixelStorm@@QAE@PAVClassData@@@Z
Feedback::Feedback(ClassData* classData) : Node(classData)
{
    m_rumbleId = g_noResource;
    m_shakeId = g_noResource;
    m_springId = g_noResource;
    m_stickMoveId = g_noResource;
    m_phase = 0.0f;
    memset(m_randoms, 0, sizeof(m_randoms));
    m_waitsForEnd = false;
    m_usesSecondBitmap = false;
    m_isDirectional = false;
    m_share = 0.0f;
    m_sideFactor = 0.0f;
    m_upFactor = 0.0f;
    m_firstRumbleDuration = 0.1f;
    m_secondRumbleDuration = 0.1f;
    m_firstRumbleStrength = 1.0f;
    m_secondRumbleStrength = 1.0f;
    m_stickDuration = 0.1f;
    m_stickStrength = 1.0f;
    m_shakeDuration = 0.1f;
    m_shakeStrength = 1.0f;
    m_springStrength = 0.0f;
    m_hitHoldTime = 1.0f;
    m_hitFadeTime = 1.0f;
    m_hudHitDuration = 1.0f;
    m_tonemapTime = 1.0f;
    m_tonemapDuration = 1.0f;
    m_tonemapId = g_noResource;
    m_strength = 1.0f;
}

// FUNCTION: 006bb4d0 ?Save@Feedback@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Feedback::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_rumbleId, 8)->WriteBytes(&m_shakeId, 8);
    stream->WriteBytes(&m_springId, 8)->WriteBytes(&m_stickMoveId, 8);
    stream->WriteBytes(&m_waitsForEnd, 1)->WriteBytes(&m_isDirectional, 1);
    stream->WriteBytes(&m_firstRumbleDuration, 4)->WriteBytes(&m_secondRumbleDuration, 4);
    stream->WriteBytes(&m_firstRumbleStrength, 4)->WriteBytes(&m_secondRumbleStrength, 4);
    stream->WriteBytes(&m_stickDuration, 4)->WriteBytes(&m_stickStrength, 4);
    stream->WriteBytes(&m_shakeDuration, 4)->WriteBytes(&m_shakeStrength, 4);
    stream->WriteBytes(&m_springStrength, 4);
    stream->WriteBytes(&m_hitHoldTime, 4);
    stream->WriteBytes(&m_hitFadeTime, 4);
    stream->WriteBytes(&m_hudHitDuration, 4);
    stream->WriteBytes(&m_usesSecondBitmap, 1);
    stream->WriteBytes(&m_hitId, 8);
    stream->WriteBytes(&m_tonemapDuration, 4);
    stream->WriteBytes(&m_tonemapId, 8);
}

// FUNCTION: 006bb650 ?Create@Feedback@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Feedback::Create(HandlePool pool) { return new (pool) Feedback(s_class); }

// FUNCTION: 006bb680 ??1Feedback@PixelStorm@@UAE@XZ
// FUNCTION: 006bc5b0 ??_GFeedback@PixelStorm@@UAEPAXI@Z
Feedback::~Feedback()
{
    CameraSpringTemplate* spring = m_spring.LookUp();
    if (spring)
        spring->Release();
}

// Lets the camera swing back from a push in the direction.
// FUNCTION: 006bb780 ?PushPlace@Feedback@PixelStorm@@QAEXMMM@Z
void Feedback::PushPlace(float x, float y, float z)
{
    CameraSpringTemplate* spring = m_spring.LookUp();
    if (spring)
        spring->m_place.Get()->Push(Vec3(x, y, z));
}

// Turns the view by the three angles; it goes back by itself.
// FUNCTION: 006bb800 ?PushRotation@Feedback@PixelStorm@@QAEXMMM@Z
void Feedback::PushRotation(float x, float y, float z)
{
    CameraSpringTemplate* spring = m_spring.LookUp();
    if (spring)
        spring->m_rotation.Get()->Push(x, y, z);
}

static __forceinline float GetSign(const float& value) { return value / fabsf(value); }
static __forceinline Vec3 Scaled(const Vec3& v, const float& factor) { return Vec3(factor * v.x, factor * v.y, factor * v.z); }
// False for a vector that is too short.
static __forceinline bool TryNormalize(Vec3& v)
{
    float length = v.Length();
    if (fabsf(length) <= g_nearest)
        return false;
    float factor = 1.0f / length;
    v.x = factor * v.x;
    v.y = factor * v.y;
    v.z = factor * v.z;
    return true;
}

// Shows and lets the player feel a hit.
// FUNCTION: 006bb880 ?AddHit@Feedback@PixelStorm@@QAEXHABUVec3@@PBU3@@Z
void Feedback::AddHit(int player, const Vec3& direction, const Vec3* worldDirection)
{
    DirectionalHitTemplate* hit = m_hit.Get();
    if (hit)
    {
        if (-direction.z >= 0.9399999976158142)
            return;
        float up = -direction.y;
        float side = -direction.x;
        // From behind: at one of the two sides.
        if (direction.z >= 0.86)
        {
            if (side == 0.0f)
                side = 1.0f;
            side = GetSign(side);
        }
        Vec3 place;
        place.z = 0.0f;
        place.y = up;
        place.x = side;
        if (!TryNormalize(place))
            return;
        Vec3 scaled;
        scaled = Scaled(place, hit->m_distance);
        AddDirectionalHit(player, scaled, hit, worldDirection, m_usesSecondBitmap);
    }
}

// Lets the colors of the camera change.
// FUNCTION: 006bba60 ?Start@Feedback@PixelStorm@@QAEXPAVCamera@Elemental@@@Z
void Feedback::Start(Elemental::Camera* camera)
{
    IO::Cachable* event = m_tonemap.Get();
    if (event)
    {
        m_tonemapTime = 0.0f;
        camera->Vf2F((sr::TonemapEffect*)this);
    }
}

// FUNCTION: 006bbad0 ?GetRumble@Feedback@PixelStorm@@AAE_NPAMMMAAM1@Z
bool Feedback::GetRumble(float* values, float time, float strength, float& first, float& second)
{
    RumbleTemplate* rumble = m_rumble.Get();
    if (!rumble)
        return false;
    bool isOver = true;
    if (!IsNearZero(m_firstRumbleDuration))
    {
        float age = (float)((double)time / m_firstRumbleDuration);
        if (age <= 1.0f)
        {
            isOver = false;
            if (strength != 0.0f)
            {
                values[kValueAge] = age;
                values[kValueRandom] = RandomFraction();
                first = rumble->m_first->Evaluate(values);
                first = (float)((double)m_strength * m_firstRumbleStrength * strength * first);
                first = Clamp(first, 0.0f, 1.0f);
            }
        }
    }
    if (!IsNearZero(m_secondRumbleDuration))
    {
        float age = (float)((double)time / m_secondRumbleDuration);
        if (age <= 1.0f)
        {
            isOver = false;
            if (strength != 0.0f)
            {
                values[kValueAge] = age;
                values[kValueRandom] = RandomFraction();
                second = rumble->m_second->Evaluate(values);
                second = (float)((double)m_strength * m_secondRumbleStrength * strength * second);
                second = Clamp(second, 0.0f, 1.0f);
            }
        }
    }
    return !isOver;
}

// FUNCTION: 006bbcf0 ?GetStickMoves@Feedback@PixelStorm@@AAE_NPAMMM0000@Z
bool Feedback::GetStickMoves(float* values, float time, float strength, float* moveX, float* moveY, float* lookX, float* lookY)
{
    StickMoveTemplate* moves = m_stickMove.Get();
    if (!moves)
        return false;
    bool isOver = true;
    if (!IsNearZero(m_stickDuration))
    {
        float age = time / m_stickDuration;
        if (age <= 1.0f)
        {
            isOver = false;
            if (strength != 0.0f)
            {
                values[kValueAge] = age;
                float value;
                values[kValueRandom] = RandomFraction();
                value = moves->m_moveX->Evaluate(values);
                *moveX = value;
                *moveX = m_strength * m_stickStrength * strength * value;
                *moveX = Clamp(*moveX, -1.0f, 1.0f);
                values[kValueRandom] = RandomFraction();
                value = moves->m_moveY->Evaluate(values);
                *moveY = value;
                *moveY = m_strength * m_stickStrength * strength * value;
                *moveY = Clamp(*moveY, -1.0f, 1.0f);
                values[kValueRandom] = RandomFraction();
                value = moves->m_lookX->Evaluate(values);
                *lookX = value;
                *lookX = m_strength * m_stickStrength * strength * value;
                *lookX = Clamp(*lookX, -1.0f, 1.0f);
                values[kValueRandom] = RandomFraction();
                value = moves->m_lookY->Evaluate(values);
                *lookY = value;
                *lookY = m_strength * m_stickStrength * strength * value;
                *lookY = Clamp(*lookY, -1.0f, 1.0f);
                if (m_isDirectional)
                {
                    *lookX = m_sideFactor * *lookX;
                    *lookY = m_upFactor * *lookY;
                }
            }
        }
    }
    return !isOver;
}

// FUNCTION: 006bc000 ?GetShake@Feedback@PixelStorm@@AAE_NPAMMMPAUVec3@@PAUAngles@@11@Z
bool Feedback::GetShake(float* values, float time, float strength, Vec3* move, Angles* turn, Vec3* moveFrequency, Vec3* turnFrequency)
{
    ScreenShakeTemplate* shake = m_shake.Get();
    if (!shake)
        return false;
    bool isOver = true;
    if (!IsNearZero(m_shakeDuration))
    {
        float age = time / m_shakeDuration;
        if (age <= 1.0f)
        {
            isOver = false;
            if (strength != 0.0f)
            {
                values[kValueAge] = age;
                Vec3 offset;
                Vec3::NullVectorByCall();
                values[kValuePhase] = m_randoms[0];
                values[kValueRandom] = RandomFraction();
                offset.x = shake->m_moveX->Evaluate(values);
                values[kValuePhase] = m_randoms[1];
                values[kValueRandom] = RandomFraction();
                offset.y = shake->m_moveY->Evaluate(values);
                values[kValuePhase] = m_randoms[2];
                values[kValueRandom] = RandomFraction();
                offset.z = shake->m_moveZ->Evaluate(values);
                Angles angles;
                Angles::Zero();
                values[kValuePhase] = m_randoms[3];
                values[kValueRandom] = RandomFraction();
                angles.pitch = shake->m_turnX->Evaluate(values);
                values[kValuePhase] = m_randoms[4];
                values[kValueRandom] = RandomFraction();
                angles.yaw = shake->m_turnY->Evaluate(values);
                values[kValuePhase] = m_randoms[5];
                values[kValueRandom] = RandomFraction();
                angles.roll = shake->m_turnZ->Evaluate(values);
                float factor = m_strength * m_shakeStrength * strength;
                offset.x = factor * offset.x;
                offset.y = factor * offset.y;
                offset.z = factor * offset.z;
                float turnFactor = m_shakeStrength * strength * 0.017453292f;
                angles.pitch = turnFactor * angles.pitch;
                angles.yaw = turnFactor * angles.yaw;
                angles.roll = turnFactor * angles.roll;
                if (m_isDirectional)
                {
                    offset.z = m_direction.z * offset.z;
                    angles.yaw = m_direction.x * angles.yaw;
                    angles.pitch = -m_direction.y * angles.pitch;
                }
                values[kValuePhase] = m_randoms[6];
                values[kValueRandom] = RandomFraction();
                moveFrequency->x = shake->m_moveFrequencyX->Evaluate(values);
                values[kValuePhase] = m_randoms[7];
                values[kValueRandom] = RandomFraction();
                moveFrequency->y = shake->m_moveFrequencyY->Evaluate(values);
                values[kValuePhase] = m_randoms[8];
                values[kValueRandom] = RandomFraction();
                moveFrequency->z = shake->m_moveFrequencyZ->Evaluate(values);
                values[kValuePhase] = m_randoms[9];
                values[kValueRandom] = RandomFraction();
                turnFrequency->x = shake->m_turnFrequencyX->Evaluate(values);
                values[kValuePhase] = m_randoms[10];
                values[kValueRandom] = RandomFraction();
                turnFrequency->y = shake->m_turnFrequencyY->Evaluate(values);
                values[kValuePhase] = m_randoms[11];
                values[kValueRandom] = RandomFraction();
                turnFrequency->z = shake->m_turnFrequencyZ->Evaluate(values);
                *turn = angles;
                *move = offset;
            }
        }
    }
    return !isOver;
}

// FUNCTION: 006bc4b0 ?RegisterClass@Feedback@PixelStorm@@SAXXZ
void Feedback::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Feedback", Node::s_class, kClassGroupPixelStorm, 101, 7, s_versions, Create);
}

// FUNCTION: 006bc5e0 ?Load@Feedback@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Feedback::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_rumbleId, 8)->ReadBytes(&m_shakeId, 8);
    stream->ReadBytes(&m_springId, 8);
    stream->ReadBytes(&m_stickMoveId, 8);
    stream->ReadBytes(&m_waitsForEnd, 1);
    if (key.IsFromVersion(6))
        stream->ReadBytes(&m_isDirectional, 1);
    stream->ReadBytes(&m_firstRumbleDuration, 4)->ReadBytes(&m_secondRumbleDuration, 4);
    stream->ReadBytes(&m_firstRumbleStrength, 4)->ReadBytes(&m_secondRumbleStrength, 4);
    stream->ReadBytes(&m_stickDuration, 4)->ReadBytes(&m_stickStrength, 4);
    stream->ReadBytes(&m_shakeDuration, 4)->ReadBytes(&m_shakeStrength, 4);
    if (key.IsFromVersion(5))
        stream->ReadBytes(&m_springStrength, 4);
    stream->ReadBytes(&m_hitHoldTime, 4);
    stream->ReadBytes(&m_hitFadeTime, 4);
    if (key.IsFromVersion(7))
    {
        stream->ReadBytes(&m_hudHitDuration, 4);
        stream->ReadBytes(&m_usesSecondBitmap, 1);
    }
    stream->ReadBytes(&m_hitId, 8);
    stream->ReadBytes(&m_tonemapDuration, 4);
    m_tonemapTime = m_tonemapDuration;
    stream->ReadBytes(&m_tonemapId, 8);
    if (m_rumbleId != g_noResource)
        m_rumble = (RumbleTemplate*)IO::GetCachable(m_rumbleId, errors);
    if (m_shakeId != g_noResource)
        m_shake = (ScreenShakeTemplate*)IO::GetCachable(m_shakeId, errors);
    if (m_springId != g_noResource)
        m_spring = (CameraSpringTemplate*)CreateFromFile(m_springId, errors, (HandlePool)4, CameraSpringTemplate::s_class);
    if (m_stickMoveId != g_noResource)
        m_stickMove = (StickMoveTemplate*)IO::GetCachable(m_stickMoveId, errors);
    if (m_hitId != g_noResource)
        m_hit = (DirectionalHitTemplate*)IO::GetCachable(m_hitId, errors);
    if (m_tonemapId != g_noResource)
        m_tonemap = IO::GetCachable(m_tonemapId, errors);
    m_strength = 1.0f;
}

// The same as Vec3::IsNear.
static __forceinline bool AreNear(const Vec3& a, const Vec3& b, const Vec3& tolerance)
{
    return AbsoluteValue(a.x - b.x) <= tolerance.x && AbsoluteValue(a.y - b.y) <= tolerance.y && AbsoluteValue(a.z - b.z) <= tolerance.z;
}

// FUNCTION: 006bc8e0 ?GetSwing@Feedback@PixelStorm@@AAE_NMPAUMatrix4x3@@@Z
bool Feedback::GetSwing(float deltaTime, Matrix4x3* place)
{
    CameraSpringTemplate* spring = m_spring.LookUp();
    if (!spring)
        return false;
    bool isOver = false;
    Vec3 target = Vec3::NullVector();
    Anim::FollowPoint* swing = spring->m_place.Get();
    Vec3 offset = swing->Follow(deltaTime, target, 0.0001f);
    Angles targetAngles = Angles::Zero();
    Anim::FollowRotation* turn = spring->m_rotation.Get();
    Angles angles = turn->Follow(deltaTime, targetAngles, 0.0001f);
    Vec3 tolerance(g_hundredth, g_hundredth, g_hundredth);
    Angles angleTolerance(g_hundredth, g_hundredth, g_hundredth);
    if (AreNear(offset, target, tolerance) && ((MoreAngles&)angles).IsNear(targetAngles, angleTolerance))
    {
        isOver = true;
        place->CopyFrom(Elemental::GetIdentityMatrix());
    }
    else
    {
        Matrix3x3 rotation;
        rotation.SetFromAngles(angles);
        place->x = rotation.x;
        place->y = rotation.y;
        place->z = rotation.z;
        place->position = offset;
    }
    return !isOver;
}

// Left out: UpdateForTest (0x006bcc00) - about the right length, other places on the stack; the game never calls it

inline float SquareRoot(float value) { return (float)sqrt((double)value); }

// A Vec3 with the functions that SetDirection needs.
struct Motion : Vec3
{
    Motion() {}
    Motion(const Motion& v) : Vec3(v) {}
    Motion& operator=(const Motion& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline float GetX() const { return x; }
    __forceinline float GetY() const { return y; }
    __forceinline float GetZ() const { return z; }
    bool IsNear(const Vec3& v, const Vec3& tolerance) const
    {
        return AbsoluteValue(GetX() - v.x) <= tolerance.x && AbsoluteValue(GetY() - v.y) <= tolerance.y
            && AbsoluteValue(GetZ() - v.z) <= tolerance.z;
    }
    float Length() const { return SquareRoot(GetX() * GetX() + GetY() * GetY() + GetZ() * GetZ()); }
    void SetScaled(const Motion& v, float factor) { x = v.GetX() * factor; y = v.GetY() * factor; z = v.GetZ() * factor; }
    void SetNormalized(const Motion& v) { SetScaled(v, 1.0f / v.Length()); }
    Vec3 operator*(float factor) const { Vec3 v; ((Motion&)v).SetScaled(*this, factor); return v; }
};

// FUNCTION: 006bd6e0 ?SetDirection@Feedback@PixelStorm@@QAEXMABUVec3@@@Z
void Feedback::SetDirection(float amount, const Vec3& direction)
{
    if (((const Motion&)direction).IsNear(Vec3::Zero(), Vec3::Epsilon()))
        m_direction = Vec3(0.0f, 1.0f, 0.0f);
    else
        ((Motion&)m_direction).SetNormalized((const Motion&)direction);
    if (m_isDirectional)
    {
        // From behind: to one side by chance.
        if (m_direction.z < -0.998f)
        {
            int sign = RandomNumber() % 2 ? 1 : -1;
            m_sideFactor = m_direction.z * 0.25f * sign;
            m_upFactor = -m_direction.z * 0.5f;
        }
        else if (m_direction.z > 0.0f)
        {
            if (m_direction.x >= 0.0f)
                m_sideFactor = SquareRoot(1.0f - m_direction.y * m_direction.y);
            else
                m_sideFactor = -SquareRoot(1.0f - m_direction.y * m_direction.y);
            m_upFactor = -m_direction.y;
        }
        else
        {
            m_sideFactor = m_direction.x;
            m_upFactor = -m_direction.y;
        }
    }
    m_phase = RandomFloat();
    for (int i = 0; i < 12; ++i)
        m_randoms[i] = RandomFloat();
    if (!(AbsoluteValue(m_springStrength - g_zero) <= g_epsilon))
    {
        Vec3 axis = m_direction;
        struct __declspec(align(16)) { Vec3 m_place; } velocity;
        velocity.m_place = (const Motion&)axis * (m_springStrength * amount);
        CameraSpringTemplate* spring = m_spring.LookUp();
        if (spring)
            spring->m_place.LookUp()->Push(velocity.m_place);
        DirectionFrame frame;
        frame.position = Vec3(g_zero, g_zero, g_zero);
        frame.TurnAxis(axis, 2, 1, 0);
        __declspec(align(16)) Angles angles;
        ((AnglesOfMatrix&)angles).SetFromMatrix(frame);
        spring = m_spring.LookUp();
        if (spring)
            spring->m_rotation.LookUp()->Push(angles);
    }
}

// The same as Vec3 and Matrix4x3 without functions: Update copies them as blocks.
struct VectorBlock { float x, y, z; };
struct __declspec(align(16)) MatrixBlock { float m_numbers[12]; };

// Lets everything go on by one picture. Returns whether something is still to be seen or felt.
// FUNCTION: 006bdcf0 ?Update@Feedback@PixelStorm@@QAE_NMMMPAVPlayer@Adept@@_N@Z
bool Feedback::Update(float deltaTime, float time, float strength, Adept::Player* player, bool mustEnd)
{
    bool isOver = true;
    if (m_tonemapTime < m_tonemapDuration)
    {
        if (!m_waitsForEnd || mustEnd)
            m_tonemapTime = m_tonemapTime + deltaTime;
        if (m_tonemapTime > m_tonemapDuration)
        {
            m_tonemapTime = m_tonemapDuration;
            if (player->GetCameras().GetCount() > 0)
            {
                Elemental::Camera* camera = (Elemental::Camera*)player->GetCameras()[0].Get();
                if (camera)
                    camera->Vf30((sr::TonemapEffect*)this);
            }
        }
        else
        {
            isOver = false;
        }
    }
    float values[kNumParticleValues];
    memset(values, 0, sizeof(values));
    values[4] = m_share;
    values[kValuePhase] = m_phase;
    {
        float first = 0.0f, second = 0.0f;
        if (GetRumble(values, time, strength, first, second))
        {
            isOver = false;
            if (strength != 0.0f)
                player->Rumble(first, second);
        }
    }
    MatrixBlock swing = (const MatrixBlock&)Elemental::GetIdentityMatrix();
    if (GetSwing(deltaTime, (Matrix4x3*)&swing))
    {
        isOver = false;
        player->RotateView((const Matrix4x3&)swing);
    }
    VectorBlock move = (const VectorBlock&)Vec3::Origin();
    VectorBlock turn = (const VectorBlock&)Angles::None();
    VectorBlock moveFrequency = (const VectorBlock&)Vec3::Origin();
    VectorBlock turnFrequency = (const VectorBlock&)Vec3::Origin();
    if (GetShake(values, time, strength, (Vec3*)&move, (Angles*)&turn, (Vec3*)&moveFrequency, (Vec3*)&turnFrequency))
    {
        isOver = false;
        if (strength != 0.0f)
        {
            if (moveFrequency.x < 2.0f)
                player->Vf27(0, move.x, moveFrequency.x, time);
            else
                player->Vf28(0, move.x, moveFrequency.x, time);
            if (moveFrequency.y < 2.0f)
                player->Vf27(1, move.y, moveFrequency.y, time);
            else
                player->Vf28(1, move.y, moveFrequency.y, time);
            if (moveFrequency.z < 2.0f)
                player->Vf27(2, move.z, moveFrequency.z, time);
            else
                player->Vf28(2, move.z, moveFrequency.z, time);
            if (turnFrequency.x < 2.0f)
                player->Vf29(0, turn.x, turnFrequency.x, time);
            else
                player->Vf2A(0, turn.x, turnFrequency.x, time);
            if (turnFrequency.y < 2.0f)
                player->Vf29(1, turn.y, turnFrequency.y, time);
            else
                player->Vf2A(1, turn.y, turnFrequency.y, time);
            if (turnFrequency.z < 2.0f)
                player->Vf29(2, turn.z, turnFrequency.z, time);
            else
                player->Vf2A(2, turn.z, turnFrequency.z, time);
        }
    }
    {
        float moveX, moveY, lookX, lookY;
        if (GetStickMoves(values, time, strength, &moveX, &moveY, &lookX, &lookY))
        {
            isOver = false;
            if (strength != 0.0f)
                player->AddStickInput(moveX, moveY, lookX, lookY);
        }
    }
    return !isOver;
}

// Adds the mark that shows where a hit came from.
// FUNCTION: 006badc0 ?AddDirectionalHit@Feedback@PixelStorm@@AAEXHABUVec3@@PBVDirectionalHitTemplate@2@PBU3@_N@Z
void Feedback::AddDirectionalHit(int player, const Vec3& place, const DirectionalHitTemplate* hit, const Vec3* direction, bool usesSecondBitmap)
{
    int i = ChooseDirectionalHit(player, usesSecondBitmap);
    sr::s_hits[player][i].m_color = hit->m_color;
    sr::s_hits[player][i].m_opacity = hit->m_color.w;
    sr::s_hits[player][i].m_place = place;
    sr::s_hits[player][i].m_unknown20 = hit->m_unknown50;
    sr::s_hits[player][i].m_timeLeft = m_hitFadeTime + m_hitHoldTime;
    sr::s_hits[player][i].m_holdTime = m_hitHoldTime;
    sr::s_hits[player][i].m_fadeTime = m_hitFadeTime;
    sr::s_hits[player][i].m_direction = *direction;
    sr::s_hits[player][i].m_hudColor = hit->m_hudColor;
    sr::s_hits[player][i].m_time = g_gameClock->GetTime();
    sr::s_hits[player][i].m_duration = m_hudHitDuration;
    sr::s_hits[player][i].m_usesSecondBitmap = usesSecondBitmap;
    sr::s_hits[player][i].m_angle = -100.0f;
}
}

// FUNCTION: 006bb330 ?GetView@Player@Adept@@QAEPAVCamera@Elemental@@H@Z
Elemental::Camera* Adept::Player::GetView(int index)
{
    if (m_cameras.GetCount() > index)
        return (Elemental::Camera*)m_cameras[index].Get();
    return 0;
}

// Left out: UpdateHitMarks (0x006ba790) - in matched/ it needs a barrier; cl keeps the time that is left in a register

// The second group of numbers that goes to the shader, a Vec4 for it.
struct __declspec(align(16)) MarkPlace
{
    MarkPlace(Vec3 place, float unknown) : m_place(place), m_unknown0C(unknown) {}

    Vec3  m_place;
    float m_unknown0C;
};

// Draws the marks of the hits for the player.
// FUNCTION: 006baef0 ?AddHitMarks@@YA_NPAVSnapshot@Elemental@@PAVParameterScope@2@@Z
bool AddHitMarks(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope)
{
    int player = snapshot->m_player;
    if (player < 0)
        player = 0;
    float sum = 0.0f;
    for (int i = 0; i < 4; ++i)
    {
        sr::DirectionalHit* hit = &sr::s_hits[player][i];
        MarkPlace place(hit->m_place, hit->m_unknown20);
        sum = hit->m_color.w + sum;
        if (!scope->AddColor(snapshot, (unsigned short)i + 0x25, hit->m_color))
            return false;
        if (!scope->AddVector4(snapshot, (unsigned short)i + 0x29, (const Vec4&)place))
            return false;
    }
    return sum > 0.0f;
}
// INLINE: 006bb000 ?LookUp@?$ObjectHandle@VFollowPoint@Anim@@@@QBEPAVFollowPoint@Anim@@XZ
// INLINE: 006bb070 ?LookUp@?$ObjectHandle@VFollowRotation@Anim@@@@QBEPAVFollowRotation@Anim@@XZ
// INLINE: 006bb0d0 ??4?$ObjectHandle@VCameraSpringTemplate@PixelStorm@@@@QAEAAV0@PBVCameraSpringTemplate@PixelStorm@@@Z
// INLINE: 006bb0f0 ?Get@?$NodeReference@VRumbleTemplate@PixelStorm@@@@QBEPAVRumbleTemplate@PixelStorm@@XZ
// INLINE: 006bb160 ?Get@?$NodeReference@VScreenShakeTemplate@PixelStorm@@@@QBEPAVScreenShakeTemplate@PixelStorm@@XZ
// INLINE: 006bb1d0 ?LookUp@?$ObjectHandle@VCameraSpringTemplate@PixelStorm@@@@QBEPAVCameraSpringTemplate@PixelStorm@@XZ
// INLINE: 006bb230 ??1?$NodeReference@VRumbleTemplate@PixelStorm@@@@QAE@XZ
// INLINE: 006bb240 ?Get@?$NodeReference@VStickMoveTemplate@PixelStorm@@@@QBEPAVStickMoveTemplate@PixelStorm@@XZ
// INLINE: 006bb290 ?Get@?$NodeReference@VDirectionalHitTemplate@PixelStorm@@@@QBEPAVDirectionalHitTemplate@PixelStorm@@XZ
// INLINE: 006bb2e0 ?Get@?$NodeReference@VCachable@IO@@@@QBEPAVCachable@IO@@XZ
// INLINE: 006bc450 ??0?$NodeReference@VRumbleTemplate@PixelStorm@@@@QAE@ABV0@@Z
// INLINE: 006bc470 ??0?$NodeReference@VScreenShakeTemplate@PixelStorm@@@@QAE@ABV0@@Z
// INLINE: 006bc490 ??0?$NodeReference@VStickMoveTemplate@PixelStorm@@@@QAE@ABV0@@Z
