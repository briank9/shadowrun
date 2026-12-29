// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// CameraManager.cpp - the name is ours, the exe does not give the original one away.
// The camera of a player. The functions are at 0x008f0740-0x008f908f in the exe.
#include "CameraManager.h"
#include "BipedModel.h"
#include "CameraPath.h"
#include "Curve.h"
#include "ElementalCamera.h"
#include "ErrorList.h"
#include "Glue.h"
#include "Havok/hkPhantom.h"
#include "IoResource.h"
#include "ShapeNote.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "Stream.h"
#include <math.h>

// Wraps an angle in radians into [-pi, pi].
// Another function than WrapAngle of AngleMath.h (0x0049f710); the name is ours.
float WrapAngleWithFmod(float angle);                                  // 0x00bc1f70

namespace sr
{
NodeClassData* CameraManager::s_class;                                 // 0x0195a0f8

static const unsigned short s_versions[] = { 0, 1, 3 };                // 0x00f5dfc8

// Starts a linear float ramp from start to end over duration seconds.
// FUNCTION: 008f08c0 ?Start@FloatRamp@sr@@QAEXABM0M@Z
void FloatRamp::Start(const float& start, const float& end, float duration)
{
    m_time = 0.0f;
    m_value = start;
    m_start = start;
    m_end = end;
    m_duration = duration;
    m_isActive = true;
}

// Sets the largest integration step of the spring to the reciprocal of rate.
// FUNCTION: 008f0740 ?SetMaxStepFromRate@AngleSpring@sr@@QAEXM@Z
void AngleSpring::SetMaxStepFromRate(float rate)
{
    m_maxStep = (float)(1.0 / rate);
}

// Sets the stiffness and damping constants of the angular spring.
// FUNCTION: 008f0770 ?SetStiffnessAndDamping@AngleSpring@sr@@QAEXMM@Z
void AngleSpring::SetStiffnessAndDamping(float stiffness, float damping)
{
    m_stiffness = stiffness;
    m_damping = damping;
}

// Initializes the angular spring at zero with a step size of 60.
// FUNCTION: 008f17f0 ??0AngleSpring@sr@@QAE@XZ
AngleSpring::AngleSpring()
    : m_current(Vec3::NoDirection()), m_velocity(Vec3::NoDirection()),
      m_stiffness(0.0f), m_damping(0.0f), m_maxStep(60.0f)
{
}

// Snaps the angular spring directly to the given angles with zero velocity.
// FUNCTION: 008f18b0 ?SetImmediate@AngleSpring@sr@@QAEXABUVec3@@@Z
void AngleSpring::SetImmediate(const Vec3& angles)
{
    m_velocity = Vec3::NoDirection();
    m_current = angles;
    m_target = angles;
}

// Advances the damped angular spring on x and y in sub-steps of at most m_maxStep.
// FUNCTION: 008f0f80 ?Update@AngleSpring@sr@@QAEXM@Z
void AngleSpring::Update(float deltaTime)
{
    Vec3& velocity = m_velocity;
    while (deltaTime > 0.0f)
    {
        float step = m_maxStep;
        if (step > deltaTime)
            step = deltaTime;
        deltaTime -= step;

        Vec3 diff;
        diff.x = m_current.x - m_target.x;
        diff.y = m_current.y - m_target.y;
        diff.x = WrapAngleWithFmod(diff.x);
        diff.y = WrapAngleWithFmod(diff.y);

        Vec3 accel;
        accel.y = -m_stiffness * diff.y - m_damping * velocity.y;
        accel.x = -m_stiffness * diff.x - m_damping * velocity.x;
        velocity.y += accel.y * step;
        velocity.x += accel.x * step;
        m_current.y += velocity.y * step;
        m_current.x += velocity.x * step;

        m_current.x = WrapAngleWithFmod(m_current.x);
        m_current.y = WrapAngleWithFmod(m_current.y);
    }
}

// Destroys the class registration of sr::CameraManager.
// FUNCTION: 008f07c0 ?UnregisterClass@CameraManager@sr@@SAXXZ
void CameraManager::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Evaluates a trapezoid ramp on x: rises over [0, a], holds 1 on [a, b], falls over [b, c], shaped by m_aimCurve if set.
// FUNCTION: 008f07e0 ?EvaluateRamp@CameraManager@sr@@QAEMMMMM@Z
float CameraManager::EvaluateRamp(float x, float a, float b, float c)
{
    float value = 0.0f;
    if (x < a)
    {
        value = x / a;
        if (m_aimCurve)
            value = m_aimCurve->Evaluate(value);
    }
    else if (x <= b)
    {
        value = 1.0f;
    }
    else if (x < c)
    {
        value = 1.0f - (x - b) / (c - b);
        if (m_aimCurve)
            value = m_aimCurve->Evaluate(value);
    }
    return value;
}

// Left out: 008f1930 CameraManager::CameraManager (only matches with volatile on four fields).

// Loads camera settings, optional aim curve, and version 3 spring parameters from a stream.
// FUNCTION: 008f1d20 ?Load@CameraManager@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void CameraManager::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::Read(stream, m_unknown70);
    IO::Read(stream, m_unknown6C);
    IO::Read(stream, m_maxPitch);
    IO::Read(stream, m_minPitch);
    IO::Read(stream, m_thirdPersonOffset);
    IO::Read(stream, m_firstPersonOffset);
    IO::Read(stream, m_zoomTime);

    m_offset = m_firstPersonOffset;
    m_isFirstPerson = true;
    m_angles.pitch = 0.0f;
    m_angles.yaw = 3.1415927f;
    m_angles.roll = 0.0f;
    m_targetAngles.pitch = 0.0f;
    m_targetAngles.yaw = 3.1415927f;
    m_targetAngles.roll = 0.0f;
    m_unknown9C = 0.0f;
    m_unknownA0 = 0.0f;

    bool hasCurve;
    IO::Read(stream, hasCurve);
    if (hasCurve)
        m_aimCurve = (PixelStorm::Curve*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);

    if (key.IsFromVersion(3))
    {
        IO::Read(stream, m_unknown198);
        IO::Read(stream, m_unknown19C);
        IO::Read(stream, m_unknown1A0);
        IO::Read(stream, m_unknown1A4);
        IO::Read(stream, m_unknown1A8);
        IO::Read(stream, m_unknown1AC);
        IO::Read(stream, m_unknown1B0);
        IO::Read(stream, m_unknown1B4);
        IO::Read(stream, m_unknown1B8);
    }
}

// Saves camera settings, optional aim curve, and spring parameters to a stream.
// FUNCTION: 008f1f30 ?Save@CameraManager@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void CameraManager::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_unknown70);
    IO::Write(stream, m_unknown6C);
    IO::Write(stream, m_maxPitch);
    IO::Write(stream, m_minPitch);
    IO::Write(stream, m_thirdPersonOffset);
    IO::Write(stream, m_firstPersonOffset);
    IO::Write(stream, m_zoomTime);

    bool hasCurve = m_aimCurve != 0;
    IO::Write(stream, hasCurve);
    if (hasCurve)
        m_aimCurve->SaveWithLength(stream, errors);

    IO::Write(stream, m_unknown198);
    IO::Write(stream, m_unknown19C);
    IO::Write(stream, m_unknown1A0);
    IO::Write(stream, m_unknown1A4);
    IO::Write(stream, m_unknown1A8);
    IO::Write(stream, m_unknown1AC);
    IO::Write(stream, m_unknown1B0);
    IO::Write(stream, m_unknown1B4);
    IO::Write(stream, m_unknown1B8);
}

// Releases the aim curve, camera paths, and Havok collision phantom and shape.
// FUNCTION: 008f20a0 ??1CameraManager@sr@@UAE@XZ
// FUNCTION: 008f2e70 ??_GCameraManager@sr@@UAEPAXI@Z
CameraManager::~CameraManager()
{
    if (m_aimCurve)
        m_aimCurve->Release();
    if (m_pathA)
        m_pathA->Release();
    if (m_pathB)
        m_pathB->Release();
    if (m_shape)
    {
        Havok_FreeShapeNote(m_shape);
        m_phantom->RemoveReference();
        m_shape->RemoveReference();
    }
}

// Returns whether the given character is the player's own character.
// FUNCTION: 008f21d0 ?IsOwnCharacter@CameraManager@sr@@QAE_NPAVBiped@2@@Z
bool CameraManager::IsOwnCharacter(Biped* character)
{
    srPlayer* player = m_player.LookUp();
    Biped* own = player->GetBiped().LookUp();
    if (character != own)
        return false;
    return true;
}

// Returns whether the player's own character exists, is alive, and is not loose.
// FUNCTION: 008f2270 ?CanTurnCharacter@CameraManager@sr@@QAE_NXZ
bool CameraManager::CanTurnCharacter()
{
    srPlayer* player = m_player.LookUp();
    Biped* character = player->GetBiped().LookUp();
    if (character && character->IsAlive(character->GetModelByCall()) && !character->IsLoose())
        return true;
    return false;
}

// Clears the watched player and resets spawn place selection on the owning player.
// FUNCTION: 008f2330 ?StopWatching@CameraManager@sr@@QAEXXZ
void CameraManager::StopWatching()
{
    m_watchedId.m_value = (unsigned __int64)0x80000000 << 32;
    m_watchedPlayer = 0;
    m_player.LookUp()->ChooseSpawnPlace(0);
}

// Left out: 008f23a0 ClosestPointOnRay (1200/1213 bytes, 46.2%; register/scheduling diff vs spec).

// Binds this camera manager to the given player, or clears the reference if null.
// FUNCTION: 008f2860 ?SetPlayer@CameraManager@sr@@QAEXPBVsrPlayer@2@@Z
void CameraManager::SetPlayer(const srPlayer* player)
{
    m_player = player;
}

// Switches to first-person view, either smoothly via the transition state or immediately.
// FUNCTION: 008f2880 ?SwitchToFirstPerson@CameraManager@sr@@QAEX_NM@Z
void CameraManager::SwitchToFirstPerson(bool isSmooth, float duration)
{
    srPlayer* player = m_player.LookUp();
    Biped* character = player->GetBiped().LookUp();
    if (isSmooth)
    {
        if (m_viewState != 1)
        {
            m_viewState = 1;
            m_viewSubState = 3;
            if (duration > 0.0f)
                m_transitionSpeed = duration;
            else
                m_transitionSpeed = m_unknown1A0;
        }
    }
    else
    {
        m_isFirstPerson = true;
        m_isSecondOutsideView = false;
        if (character)
            character->SetNextViewMode(Biped::kInside);
        m_offset = Vec3(m_firstPersonOffset.x, m_firstPersonOffset.y, m_firstPersonOffset.z);
    }
}

// Allocates a new CameraManager in the given handle pool.
// FUNCTION: 008f2e40 ?Create@CameraManager@sr@@SAPAXW4HandlePool@@@Z
void* CameraManager::Create(HandlePool pool)
{
    return new (pool) CameraManager(s_class);
}

// Sets the camera zoom factor immediately or starts a smooth zoom ramp.
// FUNCTION: 008f2ea0 ?SetZoom@CameraManager@sr@@QAEXM_N@Z
void CameraManager::SetZoom(float zoom, bool isSmooth)
{
    srPlayer* player = m_player.LookUp();
    if (player->GetCameras().GetCount() > 0)
    {
        Elemental::Camera* camera = (Elemental::Camera*)player->GetCameras()[0].Get();
        if (camera)
        {
            m_isZoomed = true;
            m_zoom = zoom;
            if (isSmooth)
            {
                m_zoomRamp.Start(camera->GetZoom(), zoom, m_zoomTime);
                return;
            }
            camera->SetZoom(zoom, 0);
        }
    }
}

// Registers the class sr::CameraManager with the object system.
// FUNCTION: 008f30c0 ?RegisterClass@CameraManager@sr@@SAXXZ
void CameraManager::RegisterClass()
{
    s_class = new NodeClassData(L"sr::CameraManager", Node::s_class, kClassGroupShadowrun, 19, 3, s_versions, Create);
}

// Resets the character's zoom level and restores normal camera zoom.
// FUNCTION: 008f3290 ?ResetZoom@CameraManager@sr@@QAEXXZ
void CameraManager::ResetZoom()
{
    srPlayer* player = m_player.LookUp();
    Biped* character = player->GetBiped().LookUp();
    character->SetZoomLevel(0);
    SetZoom(1.0f, false);
}

// Returns the character currently watched by this camera, falling back to another player if needed.
// FUNCTION: 008f6910 ?GetWatched@CameraManager@sr@@QAEPAVBiped@2@XZ
Biped* CameraManager::GetWatched()
{
    srPlayer* player = m_player.LookUp();
    Biped* character = player->GetBiped().LookUp();
    if (character && CanTurnCharacter())
    {
        StopWatching();
        m_watchedId.SetNumber(player->GetId());
        return character;
    }
    srPlayer* watched = m_watchedPlayer.LookUp();
    if (watched)
        character = watched->GetBiped().Get();
    if (!character)
    {
        NextWatchedPlayer();
        srPlayer* next = m_watchedPlayer.Get();
        if (next)
            character = next->GetBiped().Get();
    }
    return character;
}

// Left out: 008f9080 CameraManager::AlignToTarget (424/424 bytes, 92.0%; minor scheduling diff in Matrix4x3 setup).
}
