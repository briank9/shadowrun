// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CameraShot.cpp - the name is ours, the exe does not give the original one away.
// The cameras of the cut scenes. The functions are at 0x00978690-0x00979dcf in the exe.
// Not here: Update (0x00979dd0-0x0097ae48), what the camera does in each frame. It only matches with a filler so far (see matched/).
#include "CameraShot.h"
#include "AnglesOfMatrix.h"
#include "Application.h"
#include "ElementalCamera.h"

namespace sr
{
namespace
{
const double kRadiansPerDegree = 0.01745329238474369;
}

// Turns the way of a camera movement (1 to 4) into the number of its curve (13, 2, 5, 1); gives 0 for all others.
// FUNCTION: 009787d0 ?GetCurve@CameraShot@sr@@AAEHH@Z
int CameraShot::GetCurve(int easing)
{
    switch (easing)
    {
    case kEasingSlowStart:
        return AnimCurve::kSlowStart;
    case kEasingSlowEnd:
        return AnimCurve::kSlowEnd;
    case kEasingSmooth:
        return AnimCurve::kSlowBothEnds;
    case kEasing3:
        return AnimCurve::kSlope2;
    }
    return AnimCurve::kSteady;
}

// FUNCTION: 009795d0 ??0CameraShot@sr@@QAE@XZ
CameraShot::CameraShot()
{
    Reset();
}

// Sets everything back: the camera stands still at the origin, follows and looks at nothing, and no movement is going on.
// FUNCTION: 00979000 ?Reset@CameraShot@sr@@QAEXXZ
void CameraShot::Reset()
{
    m_place.SetIdentity();
    m_placeMode = kStandsStill;
    m_lookMode = kLooksFreely;
    m_followed = 0;
    m_target = 0;
    m_isFollowOffsetLocal = true;
    m_isLookOffsetLocal = true;
    m_followOffset.Start(Vec3::NullVector(), Vec3::NullVector(), 0.0f, AnimCurve::kSteady);
    m_lookOffset.Start(Vec3::NullVector(), Vec3::NullVector(), 0.0f, AnimCurve::kSteady);
    m_movement.Start(Vec3::NullVector(), Vec3::NullVector(), 0.0f, AnimCurve::kSteady);
    m_lookMovement.Start(Vec3::NullVector(), Vec3::NullVector(), 0.0f, AnimCurve::kSteady);
    m_changesPitch = false;
    m_changesYaw = false;
    m_changesRoll = false;
    m_pitch.Start(0.0f, 0.0f, 0.0f, AnimCurve::kSteady);
    m_yaw.Start(0.0f, 0.0f, 0.0f, AnimCurve::kSteady);
    m_roll.Start(0.0f, 0.0f, 0.0f, AnimCurve::kSteady);
    m_fieldOfView.Start(0.0f, 0.0f, 0.0f, AnimCurve::kSteady);
    m_blend.Start(0.0f, 0.0f, 0.0f, AnimCurve::kSteady);
    m_blendKind = 0;
    m_unknown14 = 0;
    m_unknown18 = 0;
    m_unknown1C = 0.0f;
    m_unknown20 = 0.0f;
    m_unknown1A0.Start(Vec3::NullVector(), Vec3::NullVector(), 0.0f, AnimCurve::kSteady);
    m_unknown1E8.Start(Vec3::NullVector(), Vec3::NullVector(), 0.0f, AnimCurve::kSteady);
    m_unknown233 = false;
    m_lookPoint = Vec3::Origin();
    m_position = Vec3::Origin();
    m_isCircling = false;
    m_startAngle = 0.0f;
    float& aspect = m_startAspect;
    aspect = 0.0f;
}

// The view of the player is where the change of the angle of view starts.
// FUNCTION: 00978960 ?Start@CameraShot@sr@@QAEXXZ
void CameraShot::Start()
{
    if (m_isRunning == true)
        return;
    m_isRunning = true;
    Elemental::Camera* camera = g_application->GetCamera(0).Get();
    float nearDistance = 0.0f;
    float farDistance = 0.0f;
    camera->GetProjection(&nearDistance, &farDistance, &m_startAngle, &m_startAspect, 0);
    float end = m_startAngle, angle = m_startAngle;
    m_fieldOfView.Start(angle, end, 0.0f, AnimCurve::kSteady);
}

// Stops the shot, if it is running.
// FUNCTION: 00978780 ?Stop@CameraShot@sr@@QAEXXZ
void CameraShot::Stop()
{
    if (m_isRunning)
        m_isRunning = false;
}

// Ends the control of pitch, yaw and roll by the shot.
// FUNCTION: 009787a0 ?FreeAngles@CameraShot@sr@@QAEXXZ
void CameraShot::FreeAngles()
{
    m_changesRoll = false;
    m_changesYaw = false;
    m_changesPitch = false;
}

// Sets the 32-bit value at offset 4 of the object to zero.
// FUNCTION: 009787c0 ?LookFreely@CameraShot@sr@@QAEXXZ
void CameraShot::LookFreely() { m_lookMode = kLooksFreely; }

// FUNCTION: 00978820 ?GetFieldOfView@CameraShot@sr@@QAEMXZ
float CameraShot::GetFieldOfView() { return m_fieldOfView.Get(); }

// Sets the kind to 1 and stores a reference to an object at offset 8, or none.
// FUNCTION: 00978a30 ?Follow@CameraShot@sr@@QAEXPAVEntity@Adept@@@Z
void CameraShot::Follow(Adept::Entity* object)
{
    m_placeMode = kFollows;
    m_followed = object;
}

// Goes around the object, by these angles per second.
// FUNCTION: 00978a60 ?Circle@CameraShot@sr@@QAEXPAVEntity@Adept@@ABUVec3@@@Z
void CameraShot::Circle(Adept::Entity* object, const Vec3& speed)
{
    m_placeMode = kCircles;
    m_followed = object;
    m_circleSpeed = speed;
    m_isCircling = false;
}

// Lets a camera action follow the given object, or nothing, and sets its mark.
// FUNCTION: 00978aa0 ?LookAt@CameraShot@sr@@QAEXPAVEntity@Adept@@@Z
void CameraShot::LookAt(Adept::Entity* object)
{
    m_lookMode = kLooksAtObject;
    m_target = object;
}

// Changes the angle of view, given in degrees, over time.
// FUNCTION: 00978ad0 ?ChangeFieldOfView@CameraShot@sr@@QAEXMMH@Z
void CameraShot::ChangeFieldOfView(float angle, float duration, int easing)
{
    float radians = angle * kRadiansPerDegree;
    m_fieldOfView.GoTo(radians, duration, GetCurve(easing));
}

// The next four bring the camera in or out over time. What the two kinds (m_blendKind 0 and 1) stand for is not known.
// FUNCTION: 00978bb0 ?BlendIn@CameraShot@sr@@QAEXMH@Z
void CameraShot::BlendIn(float duration, int easing)
{
    m_blendKind = 0;
    m_blend.GoTo(1.0f, duration, GetCurve(easing));
}

// The same as BlendIn for the other kind of blending.
// FUNCTION: 00978c80 ?BlendInOther@CameraShot@sr@@QAEXMH@Z
void CameraShot::BlendInOther(float duration, int easing)
{
    m_blendKind = 1;
    m_blend.GoTo(1.0f, duration, GetCurve(easing));
}

// Takes the camera out over the given time.
// FUNCTION: 00978d50 ?BlendOut@CameraShot@sr@@QAEXMH@Z
void CameraShot::BlendOut(float duration, int easing)
{
    m_blendKind = 0;
    m_blend.GoTo(0.0f, duration, GetCurve(easing));
}

// The same as BlendOut for the other kind of blending.
// FUNCTION: 00978e10 ?BlendOutOther@CameraShot@sr@@QAEXMH@Z
void CameraShot::BlendOutOther(float duration, int easing)
{
    m_blendKind = 1;
    m_blend.GoTo(0.0f, duration, GetCurve(easing));
}

// Follows a path from a file, from its start.
// FUNCTION: 00979770 ?StartPath@CameraShot@sr@@QAEXPAVCameraPath@2@_N1@Z
void CameraShot::StartPath(CameraPath* path, bool isSmooth, bool startsAgain)
{
    m_lookMode = kLooksFreely;
    m_placeMode = kOnPath;
    m_path = path;
    m_isPathSmooth = isSmooth;
    m_startsPathAgain = startsAgain;
    path->SetPosition(0.0f);
}

// Moves the camera to a point over time.
// FUNCTION: 009797b0 ?MoveTo@CameraShot@sr@@QAEXABUVec3@@MH@Z
void CameraShot::MoveTo(const Vec3& point, float duration, int easing)
{
    m_placeMode = kMoves;
    Vec3 start = m_place.position;
    m_movement.Start(start, point, duration, GetCurve(easing));
    m_movement.Update();
}

// Holds the camera where it is.
// FUNCTION: 00979850 ?Stay@CameraShot@sr@@QAEXXZ
void CameraShot::Stay()
{
    m_placeMode = kMoves;
    Vec3 position = m_place.position;
    m_movement.Start(position, position, 0.0f, AnimCurve::kSteady);
}

// Changes where the camera stands, seen from the object that it follows. A local offset turns with the object.
// FUNCTION: 009798a0 ?ChangeFollowOffset@CameraShot@sr@@QAEXABUVec3@@M_NH@Z
void CameraShot::ChangeFollowOffset(const Vec3& offset, float duration, bool isLocal, int easing)
{
    m_followOffset.GoTo(offset, duration, GetCurve(easing));
    m_isFollowOffsetLocal = isLocal;
}

// Moves the point that the camera looks at.
// FUNCTION: 00979930 ?MoveLookPoint@CameraShot@sr@@QAEXABUVec3@@MH@Z
void CameraShot::MoveLookPoint(const Vec3& point, float duration, int easing)
{
    m_lookMode = kLooksAtMovingPoint;
    m_lookMovement.Start(m_lookPoint, point, duration, GetCurve(easing));
    m_lookMovement.Update();
}

// The same with the other mode; Update treats both alike.
// FUNCTION: 009799b0 ?TurnTo@CameraShot@sr@@QAEXABUVec3@@MH@Z
void CameraShot::TurnTo(const Vec3& point, float duration, int easing)
{
    m_lookMode = kLooksAtPoint;
    m_lookMovement.Start(m_lookPoint, point, duration, GetCurve(easing));
    m_lookMovement.Update();
}

// Changes the point that the camera looks at, seen from the object that it looks at.
// At 0x00979a30; the list of functions of the exe does not have it, so nothing checks it.
void CameraShot::ChangeLookOffset(const Vec3& offset, float duration, bool isLocal, int easing)
{
    m_lookOffset.GoTo(offset, duration, GetCurve(easing));
    m_isLookOffsetLocal = isLocal;
}

// Puts the camera at a place at once.
// FUNCTION: 00979ac0 ?SetPlace@CameraShot@sr@@QAEXABUMatrix4x3@@@Z
void CameraShot::SetPlace(const Matrix4x3& place)
{
    Vec3 position = place.position;
    CopyPlace(place);
    m_position = position;
    m_movement.Start(position, position, 0.0f, AnimCurve::kSteady);
}

// The next three turn the camera around one axis over time, to an angle in degrees.
// FUNCTION: 00979b30 ?ChangePitch@CameraShot@sr@@QAEXMMH@Z
void CameraShot::ChangePitch(float angle, float duration, int easing)
{
    m_changesPitch = true;
    AnglesOfMatrix angles;
    angles.SetFromMatrix(m_place);
    float radians = angle * kRadiansPerDegree;
    m_pitch.Start(angles.pitch, radians, duration, GetCurve(easing));
    m_pitch.Update();
}

// Turns the camera of a shot around its second axis over time.
// FUNCTION: 00979cf0 ?ChangeYaw@CameraShot@sr@@QAEXMMH@Z
void CameraShot::ChangeYaw(float angle, float duration, int easing)
{
    m_changesYaw = true;
    AnglesOfMatrix angles;
    angles.SetFromMatrix(m_place);
    float radians = angle * kRadiansPerDegree;
    m_yaw.Start(angles.yaw, radians, duration, GetCurve(easing));
    m_yaw.Update();
}

// Turns the camera of a shot around its third axis over time.
// FUNCTION: 00979c10 ?ChangeRoll@CameraShot@sr@@QAEXMMH@Z
void CameraShot::ChangeRoll(float angle, float duration, int easing)
{
    m_changesRoll = true;
    AnglesOfMatrix angles;
    angles.SetFromMatrix(m_place);
    float radians = angle * kRadiansPerDegree;
    m_roll.Start(angles.roll, radians, duration, GetCurve(easing));
    m_roll.Update();
}

}

// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// Copies of inline functions and of templates that the compiler made for this file.
// INLINE: 00978690 ??0?$Interpolator@M@@QAE@XZ
// INLINE: 009786c0 ?Start@?$Interpolator@M@@QAEXABM0MH@Z
// INLINE: 00978720 ?Get@?$Interpolator@M@@QAEABMXZ
// INLINE: 00978f50 ??0?$Interpolator@UVec3@@@@QAE@XZ
// INLINE: 00978f70 ?Start@?$Interpolator@UVec3@@@@QAEXABUVec3@@0MH@Z
