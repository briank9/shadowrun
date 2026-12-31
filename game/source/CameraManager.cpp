// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// CameraManager.cpp - the name is ours, the exe does not give the original one away.
// The camera of a player. The functions are at 0x008f0740-0x008f908f in the exe.
#include "CameraManager.h"
#include "BipedModel.h"
#include "CameraPath.h"
#include "CharacterPhantomGlue.h"
#include "Curve.h"
#include "AdeptEntityManager.h"
#include "AngleTools.h"
#include "ControlsManager.h"
#include "ElementalCamera.h"
#include "ErrorList.h"
#include "FPStateSaver.h"
#include "Glue.h"
#include "Havok.h"
#include "Havok/hkCapsuleShape.h"
#include "Havok/hkCharacterProxy.h"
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

// -1, 0 or 1 for a number that is negative, nearly 0 or positive.
float GetSign(float value, float tolerance);                           // 0x004885f0

extern bool g_limitsMouseTurns;                                        // 0x0195792e  the name is a guess
static const unsigned kShapeCapsule = 7;                               // see hkShape::Type
static const float s_mouseTime = 0.0333f;                              // the mouse is read as if each frame took this time

#define ATLEAST(a, b) ((a) > (b) ? (a) : (b))
#define ATMOST(a, b) ((a) < (b) ? (a) : (b))

static __forceinline float GetSign(float value) { return value < -g_epsilon ? -1.0f : value > g_epsilon ? 1.0f : 0.0f; }
static __forceinline float GetAmount(float value) { return (float)fabs(value); }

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
    m_isOld = true;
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

// Left out: 008f1930 CameraManager::CameraManager (only matches with volatile on four fields), 008f4c90 FindTargets (matched/ needs
// filler) and 008f7160 Update (97.7 percent in matched/).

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

static __forceinline void Subtract(Vec3& out, const Vec3& a, const Vec3& b)
{
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
}
static __forceinline float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline void Cross(Vec3& out, const Vec3& a, const Vec3& b)
{
    out.x = a.y * b.z - a.z * b.y;
    out.y = a.z * b.x - a.x * b.z;
    out.z = a.x * b.y - a.y * b.x;
}

// Finds the point of a line from first to second that is nearest to a ray, and the point reached from there by moving towards the
// ray by at most a radius.
// FUNCTION: 008f23a0 ?GetNearestPointToRay@sr@@YAXABUVec3@@0000MAAU2@1@Z
void GetNearestPointToRay(const Vec3& origin, const Vec3& direction, const Vec3&, const Vec3& first, const Vec3& second, float radius,
                          Vec3& point, Vec3& axisPoint)
{
    struct { Vec3 toRay, line, normal; } work;
    Vec3 start(first);
    Subtract(work.line, second, first);
    Cross(work.normal, work.line, direction);
    float lengthSquared = work.normal.LengthSquared();
    if (lengthSquared > 0.0f)
    {
        Subtract(work.toRay, origin, start);
        Vec3 across;
        across.x = direction.z * work.toRay.y - direction.y * work.toRay.z;
        across.y = direction.x * work.toRay.z - direction.z * work.toRay.x;
        across.z = direction.y * work.toRay.x - direction.x * work.toRay.y;
        float t = work.normal.Dot(across) / lengthSquared;
        if (t < 0.0f)
            t = 0.0f;
        else if (t > 1.0f)
            t = 1.0f;
        axisPoint.x = work.line.x * t;
        axisPoint.y = work.line.y * t;
        axisPoint.z = work.line.z * t;
        axisPoint += first;
    }
    else
        axisPoint = first;
    Vec3 way = GetDifference(axisPoint, origin);
    const Vec3& ray = direction;
    float along = -Dot(ray, way);
    way.x += ray.x * along;
    way.y += ray.y * along;
    way.z += ray.z * along;
    float length = way.Length();
    if (length > radius)
    {
        radius = radius / length;
        way *= radius;
    }
    Vec3 from = axisPoint;
    Subtract(point, from, way);
}

// Works out a ball around the body of a character, from the capsule that moves through the world for it. False when it has none.
// Nobody calls it.
// FUNCTION: 008f29b0 ?GetBodyBall@sr@@YA_NPAVBiped@1@AAUVec3@@AAM@Z
bool GetBodyBall(Biped* character, Vec3& center, float& radius)
{
    Havok::CharacterPhantomGlue* glue = (Havok::CharacterPhantomGlue*)character->GetGlueHandle().LookUp();
    if (glue)
    {
        hkCharacterProxy* proxy = glue->GetProxy();
        hkShapePhantom* phantom = proxy->GetShapePhantom();
        hkCollidable& collidable = phantom->GetCollidable();
        const hkShape* shape = collidable.GetShape();
        if (shape->GetType() == kShapeCapsule)
        {
            static Vec4 unused(0.0f, 0.0f, 0.0f, 0.12f);               // 0x0195a110
            const hkCapsuleShape* capsule = (const hkCapsuleShape*)shape;
            hkVector4 first = capsule->GetVertex(0);
            hkVector4 second = capsule->GetVertex(1);
            float capsuleRadius = capsule->GetRadius();
            Vec3 from, to;
            Convert(from, first);
            Convert(to, second);
            Vec3 half = GetDifference(to, from) * 0.5f;
            center.x = half.x + from.x;
            center.y = from.y + half.y;
            center.z = from.z + half.z;
            // ORIGINAL BUG: half of the half length, so the ball is too small.
            radius = half.Length() * 0.5f + capsuleRadius;
            return true;
        }
    }
    return false;
}

// Binds this camera manager to the given player, or clears the reference if null.
// FUNCTION: 008f2860 ?SetPlayer@CameraManager@sr@@QAEXPBVsrPlayer@2@@Z
void CameraManager::SetPlayer(const srPlayer* player)
{
    m_player = (const humanPlayer*)player;                             // only the player at this computer has a camera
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

// Left out: CreateCollisionBody (0x008f33c0) - 99.6 percent: two loads change places in the first of the eight cuts of a line with a plane.

// Loads the ways of the camera that belong to the model and the state of the watched character, and makes the body of the camera if
// there is none.
// FUNCTION: 008f44a0 ?LoadCameraPaths@CameraManager@sr@@QAEXPAVBiped@2@@Z
void CameraManager::LoadCameraPaths(Biped* character)
{
    if (!character)
        return;
    BipedModel* model = character->GetBipedModel();
    if (character->IsDead(model))
    {
        // ORIGINAL BUG: the number of the first path is not remembered here, so it is loaded again each time.
        const ResourceId& first = model->m_unknown890;
        if (first != g_noResource && m_pathAId != first)
        {
            if (m_pathA)
                m_pathA->Release();
            ErrorList errors;
            IO::Resource file(first, 1, 1);
            m_pathA = (CameraPath*)CreateFromStream(&file, &errors, (HandlePool)4, CameraPath::s_class);
        }
        const ResourceId& second = model->m_unknown898;
        if (second != g_noResource && m_pathBId != second)
        {
            if (m_pathB)
                m_pathB->Release();
            ErrorList errors;
            IO::Resource file(second, 1, 1);
            m_pathB = (CameraPath*)CreateFromStream(&file, &errors, (HandlePool)4, CameraPath::s_class);
            m_pathBId = second;
        }
    }
    else
    {
        const ResourceId& first = model->m_unknown880;
        if (first != g_noResource && m_pathAId != first)
        {
            if (m_pathA)
                m_pathA->Release();
            ErrorList errors;
            IO::Resource file(first, 1, 1);
            m_pathA = (CameraPath*)CreateFromStream(&file, &errors, (HandlePool)4, CameraPath::s_class);
            m_pathAId = first;
        }
        const ResourceId& second = model->m_unknown888;
        if (second != g_noResource && m_pathBId != second)
        {
            if (m_pathB)
                m_pathB->Release();
            ErrorList errors;
            IO::Resource file(second, 1, 1);
            m_pathB = (CameraPath*)CreateFromStream(&file, &errors, (HandlePool)4, CameraPath::s_class);
            m_pathBId = second;
        }
    }
    if (!m_phantom)
    {
        srPlayer* player = m_player.Get();
        if (player && player->GetCameras().GetCount() > 0)
        {
            Elemental::Camera* camera = (Elemental::Camera*)player->GetCameras()[0].Get();
            if (camera)
            {
                Vec3 eye;
                character->GetEyePosition(eye);
                Matrix4x3 place;
                place.SetIdentity();
                place.position = eye;
                Havok::Glue* glue = character->GetGlueHandle().Get();
                if (glue)
                    CreateCollisionBody(place, camera, glue->GetFilterGroup());
            }
        }
    }
}

// Switches to the next player that can be watched. Team mates of the player come first.
// FUNCTION: 008f4950 ?NextWatchedPlayer@CameraManager@sr@@QAEXXZ
void CameraManager::NextWatchedPlayer()
{
    srPlayer* player = m_player.LookUp();
    srPlayer* best = 0;
    bool isFound = false;
    bool hasOther = false;
    if (m_watchedId.IsUnset())
        isFound = true;
    m_unknown1BC = m_unknown1B8 + 1.0;
    m_unknown158 = 1.0f;
    Biped* character;
    srPlayer* next;
    ObjectList<Adept::Player>::Iterator i(g_entityManager->GetPlayers());
    next = (srPlayer*)i.Get();
    if (next)
    {
        do
        {
            ++i;
            if (!isFound)
            {
                if (next->GetId() == m_watchedId)
                    isFound = true;
            }
            else
            {
                character = next->GetBiped().LookUp();
                if (character)
                {
                    if (!best)
                        best = next;
                    if (character->GetTeam().m_value == player->GetTeam().m_value)
                    {
                        m_watchedId.SetNumber(next->GetId());
                        m_watchedPlayer = next;
                        player->ChooseSpawnPlace((int)character);
                        LoadCameraPaths(character);
                        AlignToTarget();
                        return;
                    }
                    if (!hasOther)
                    {
                        hasOther = true;
                        best = next;
                    }
                }
            }
            next = (srPlayer*)i.Get();
        } while (next);
    }
    i.First();
    while ((next = (srPlayer*)i.Get()) != 0)
    {
        ++i;
        character = next->GetBiped().LookUp();
        if (character)
        {
            if (!best)
                best = next;
            if (character->GetTeam().m_value == player->GetTeam().m_value)
            {
                m_watchedId.CopyNumber(&next->GetId());
                m_watchedPlayer = next;
                player->ChooseSpawnPlace((int)character);
                LoadCameraPaths(character);
                AlignToTarget();
                return;
            }
            if (!hasOther)
            {
                hasOther = true;
                best = next;
            }
        }
        if (next->GetId() == m_watchedId)
            break;
    }
    if (best)
        m_watchedId.CopyNumber(&best->GetId());
    else
        m_watchedId.m_value = (unsigned __int64)0x80000000 << 32;
    m_watchedPlayer = best;
    player->ChooseSpawnPlace((int)(best ? best->GetBiped().Get() : 0));
    if (!m_watchedPlayer.Get())
        return;
    LoadCameraPaths(best->GetBiped().Get());
    AlignToTarget();
}

// FUNCTION: 008f1140 ??4AimTarget@sr@@QAEAAU01@ABU01@@Z
AimTarget& AimTarget::operator=(const AimTarget& other)
{
    m_character = other.m_character;
    m_body = other.m_body;
    m_point = other.m_point;
    m_axisPoint = other.m_axisPoint;
    m_cosine = other.m_cosine;
    m_way = other.m_way;
    m_direction = other.m_direction;
    m_distance = other.m_distance;
    m_linePoint = other.m_linePoint;
    m_sideways = other.m_sideways;
    m_sideDistance = other.m_sideDistance;
    m_isAlive = other.m_isAlive;
    m_isSmoke = other.m_isSmoke;
    return *this;
}

// Finds the target that is nearest to the line of sight. Looks for enemies first, then for team mates.
// FUNCTION: 008f5450 ?FindBestTarget@CameraManager@sr@@QAE_NABUVec3@@0MPAUAimTarget@2@@Z
bool CameraManager::FindBestTarget(const Vec3& eye, const Vec3& direction, float range, AimTarget* target)
{
    bool isFound = false;
    AimTargetList targets;
    FindTargets(eye, direction, range, 1, &targets);
    if (targets.size() == 0)
        FindTargets(eye, direction, range, 2, &targets);
    const AimTarget* best = 0;
    if (targets.size() != 0)
    {
        AimTargetList::iterator i = targets.begin();
        while (i != targets.end())
        {
            const AimTarget* item = &*i;
            if (!best || item->m_sideDistance < best->m_sideDistance
                || (fabsf(item->m_sideDistance) <= g_epsilon && item->m_distance < best->m_distance))
                best = item;
            ++i;
        }
        if (best)
        {
            *target = *best;
            isFound = true;
        }
    }
    return isFound;
}

// Left out: HelpAiming (0x008f55a0) - the length is 3 bytes off and some registers differ from the second handle look-up on.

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

// Turns the view by the movement of the stick or the mouse, within the limits of the character. The change may only grow and
// shrink as fast as the model of the character allows.
// FUNCTION: 008f6a50 ?TurnView@CameraManager@sr@@QAEXABUAngles@@MMM@Z
void CameraManager::TurnView(const Angles& change, float duration, float, float idleTime)
{
    FPStateSaver state(true, true);
    m_unknown88 = change.yaw;
    m_unknown8C = change.pitch;
    float roll = change.roll;
    bool isMouse = m_player.LookUp()->GetControls().LookUp()->IsMouseAndKeyboard();
    Biped* character = GetWatched();
    if (character)
    {
        BipedModel* model = character->GetBipedModel();
        float yawSign = GetSign(m_unknown9C);
        float yawAmount = GetAmount(m_unknown9C);
        float pitchSign = GetSign(m_unknownA0);
        float pitchAmount = GetAmount(m_unknownA0);
        if (!isMouse)
        {
            if (yawSign != GetSign(m_unknown88) || GetAmount(m_unknown88) < yawAmount)
            {
                float drop = yawAmount - m_unknown88 * yawSign;
                if (drop > model->m_unknown5B8)
                    m_unknown88 = (yawAmount - model->m_unknown5B8) * yawSign;
                else if (drop < -model->m_unknown5B8)
                    m_unknown88 = (yawAmount + model->m_unknown5B8) * yawSign;
            }
            if (pitchSign != GetSign(m_unknown8C) || GetAmount(m_unknown8C) < pitchAmount)
            {
                float drop = pitchAmount - m_unknown8C * pitchSign;
                if (drop > model->m_unknown5BC)
                    m_unknown8C = (pitchAmount - model->m_unknown5BC) * pitchSign;
                else if (drop < -model->m_unknown5BC)
                    m_unknown8C = (pitchAmount + model->m_unknown5BC) * pitchSign;
            }
        }
        else if (g_limitsMouseTurns)
        {
            float yaw = m_unknown88, mostYaw = model->m_unknown5B8;
            if (GetAmount(yaw) * s_mouseTime > mostYaw * duration)
                m_unknown88 = GetSign(yaw, g_epsilon) * mostYaw * duration / s_mouseTime;
            float pitch = m_unknown8C, mostPitch = model->m_unknown5BC;
            if (GetAmount(pitch) * s_mouseTime > mostPitch * duration)
                m_unknown8C = GetSign(pitch, g_epsilon) * mostPitch * duration / s_mouseTime;
        }
    }
    if (!isMouse)
    {
        m_targetAngles.pitch = m_angles.pitch + m_unknown8C * duration;
        m_targetAngles.pitch = ATMOST(ATLEAST(m_targetAngles.pitch, m_minPitch), m_maxPitch);
        m_targetAngles.yaw = m_angles.yaw + m_unknown88 * duration;
        double turn = roll * duration;
        m_targetAngles.roll = m_angles.roll + turn;
    }
    else
    {
        m_targetAngles.pitch = m_angles.pitch + m_unknown8C * s_mouseTime;
        m_targetAngles.pitch = ATMOST(ATLEAST(m_targetAngles.pitch, m_minPitch), m_maxPitch);
        m_targetAngles.yaw = m_angles.yaw + m_unknown88 * s_mouseTime;
        double turn = roll * s_mouseTime;
        m_targetAngles.roll = m_angles.roll + turn;
    }
    Wrap(m_targetAngles);
    m_isStill = GetAmount(m_unknown8C) <= g_epsilon && GetAmount(m_unknown88) <= g_epsilon;
    if (CanTurnCharacter())
        character->SetLookAngles(character->GetBipedModel(), m_targetAngles);
    m_unknownA0 = m_unknown8C;
    m_unknown9C = m_unknown88;
    if (character)
        character->m_unknownC6C.m_angular.y = m_unknown88;
    m_unknown1BC = idleTime;
}

// Turns the camera at once so that it looks the way the watched character looks, and puts its body into his group of collisions.
// FUNCTION: 008f9080 ?AlignToTarget@CameraManager@sr@@QAEXXZ
void CameraManager::AlignToTarget()
{
    Biped* character = GetWatched();
    if (!character)
        return;
    character->GetModelByCall();
    Vec3 v;
    if (IsOwnCharacter(character))
    {
        v.z = 0.0f;
        v.y = m_angles.yaw;
        v.x = m_angles.pitch;
        m_spring.SetImmediate(v);
    }
    else
    {
        v = character->GetAimDirectionReference();
        Angles angles(v);
        m_spring.SetImmediate((const Vec3&)angles);
    }
    srPlayer* player = m_player.Get();
    if (!player || player->GetCameras().GetCount() <= 0)
        return;
    Elemental::Camera* camera = (Elemental::Camera*)player->GetCameras()[0].Get();
    if (!camera)
        return;
    if (!m_phantom)
    {
        character->GetEyePosition(v);
        Matrix4x3 place;
        place.SetIdentity();
        place.position = v;
        Havok::Glue* glue = character->GetGlueHandle().Get();
        if (glue)
            CreateCollisionBody(place, camera, glue->GetFilterGroup());
    }
    else
    {
        Havok::Glue* glue = character->GetGlueHandle().Get();
        if (glue)
            m_phantom->GetCollidable().SetCollisionFilterInfo((glue->GetFilterGroup() << 16) | 5);
    }
}
}

// INSTANTIATE: template void sr::AimTargetList::clear();
// INSTANTIATE: template void sr::AimTargetList::push_back(const sr::AimTarget&);
// INSTANTIATE: template class ShadowrunAllocator<sr::AimTarget>;
// INLINE: 008f0950 ?_Nextnode@?$list@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@2@PAU342@@Z
// INLINE: 008f09d0 ?_Prevnode@?$list@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@2@PAU342@@Z
// INLINE: 008f0a40 ??E?$_Const_iterator@$0A@@?$list@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 008f12c0 ??D?$_Const_iterator@$0A@@?$list@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@std@@QBEABUAimTarget@sr@@XZ
// INLINE: 008f2c50 ?clear@?$list@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@std@@QAEXXZ
// INLINE: 008f2c90 ?_Incsize@?$list@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@std@@IAEXI@Z
// INLINE: 008f2d30 ?allocate@?$ShadowrunAllocator@U_Node@?$_List_nod@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@std@@I@Z
// INLINE: 008f2f90 ?_Buynode@?$list@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@std@@IAEPAU_Node@?$_List_nod@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@2@XZ
// INLINE: 008f2fe0 ?_Tidy@?$list@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@std@@IAEXXZ
// INLINE: 008f3340 ??0?$list@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@std@@QAE@XZ
// INLINE: 008f3360 ??1?$list@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@std@@QAE@XZ
// INLINE: 008f3380 ?_Insert@?$list@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABUAimTarget@sr@@@Z
// INLINE: 008f4910 ?push_back@?$list@UAimTarget@sr@@V?$ShadowrunAllocator@UAimTarget@sr@@@@@std@@QAEXABUAimTarget@sr@@@Z
