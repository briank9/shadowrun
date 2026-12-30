// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AimConstraint.cpp - the name is ours, the exe does not give the original one away.
// Turns an object or a marker towards a point of another one, as fast as its angles allow, and fades in and out.
// The functions are at 0x0097ae70-0x0097c8ff in the exe. Left out: 0x0097afb0 (nothing calls it) and
// Advance (0x0097b520), see the notes.
#include "AimConstraint.h"
#include "AdeptJointElement.h"
#include "AdeptSite.h"
#include "AngleMath.h"
#include "AnglesCode.h"
#include "ClassData.h"
#include "ElementalElement.h"

static __forceinline Matrix4x3 GetIdentity()
{
    Matrix4x3 place;
    place.SetIdentity();
    return place;
}

// FUNCTION: 0097ae70 ?SetObject@AimConstraint@@QAEXPBVElement@Elemental@@@Z
void AimConstraint::SetObject(const Elemental::Element* object)
{
    m_object.m_kind = AimEnd::kElement;
    m_object.m_element = (const Adept::RootJointElement*)object;
}

// FUNCTION: 0097aea0 ?SetTarget@AimConstraint@@QAEXPBVElement@Elemental@@ABUVec3@@@Z
void AimConstraint::SetTarget(const Elemental::Element* target, const Vec3& place)
{
    m_target.m_kind = AimEnd::kElement;
    m_target.m_element = (const Adept::RootJointElement*)target;
    m_targetPoint = place;
}

// Ends it: at once, or by fading out when a time is set for that.
// FUNCTION: 0097aee0 ?End@AimConstraint@@QAEXXZ
void AimConstraint::End()
{
    if (m_state == kWorks || m_state == kFadesIn)
    {
        if (IsNearZero(m_fade.m_out))
        {
            m_strength = 0.0f;
            m_state = kEnded;
        }
        else
            m_state = kFadesOut;
    }
}

// FUNCTION: 0097af40 ?SetObject@AimConstraint@@QAEXPBVSite@Adept@@@Z
void AimConstraint::SetObject(const Adept::Site* object)
{
    m_object.m_kind = AimEnd::kMarker;
    m_object.m_marker = object;
}

// FUNCTION: 0097af70 ?SetTarget@AimConstraint@@QAEXPBVSite@Adept@@ABUVec3@@@Z
void AimConstraint::SetTarget(const Adept::Site* target, const Vec3& place)
{
    m_target.m_kind = AimEnd::kMarker;
    m_target.m_marker = target;
    m_targetPoint = place;
}

// FUNCTION: 0097b050 ?GetObjectLocalPlace@AimConstraint@@AAEPBUMatrix4x3@@XZ
const Matrix4x3* AimConstraint::GetObjectLocalPlace()
{
    switch (m_object.m_kind)
    {
    case AimEnd::kElement:
        {
            Elemental::Child* element = m_object.m_element.Get();
            return element->IsA(Elemental::Child::s_class) ? &element->GetUsedLocalPlace() : &element->GetWorldPlace();
        }
    case AimEnd::kMarker:
        return &m_object.m_marker.Get()->GetPlace();
    default:
        return 0;
    }
}

// FUNCTION: 0097b0a0 ?GetObjectRestPlace@AimConstraint@@AAE?AUMatrix4x3@@XZ
Matrix4x3 AimConstraint::GetObjectRestPlace()
{
    switch (m_object.m_kind)
    {
    case AimEnd::kElement:
        {
            Elemental::Child* element = m_object.m_element.Get();
            if (element->IsA(Elemental::Child::s_class))
            {
                Matrix4x3 inverse;
                Invert(inverse, element->GetUsedLocalPlace());
                Matrix4x3 place;
                Multiply(place, inverse, element->GetWorldPlace());
                return place;
            }
            return element->GetWorldPlace();
        }
    case AimEnd::kMarker:
        return *m_object.m_marker.Get()->GetJoint()->GetPlacement();
    default:
        return GetIdentity();
    }
}

// FUNCTION: 0097b4c0 ?SetObjectLocalPlace@AimConstraint@@AAEXABUMatrix4x3@@@Z
void AimConstraint::SetObjectLocalPlace(const Matrix4x3& place)
{
    switch (m_object.m_kind)
    {
    case AimEnd::kElement:
        {
            Elemental::Child* element = m_object.m_element.Get();
            if (element->IsA(Elemental::Child::s_class))
                element->SetLocalPlace(place);
            else
                element->SetWorldPlace(place);
            break;
        }
    case AimEnd::kMarker:
        {
            Adept::Site* marker = m_object.m_marker.Get();
            marker->SetPlace(place);
            return;
        }
    }
}

// Begins with the direction in which the object looks now.
// FUNCTION: 0097c240 ?Start@AimConstraint@@AAEXXZ
void AimConstraint::Start()
{
    const Matrix4x3* start = GetObjectLocalPlace();
    Matrix4x3& place = m_place;
    place.CopyFrom(*start);
    Angles& angles = m_angles;
    if (m_state == kEnded)
    {
        Vec3 forward = place.z;
        angles.SetFromDirection(forward);
        angles.pitch = WrapAngle(angles.pitch);
        angles.yaw = WrapAngle(angles.yaw);
        m_state = kFadesIn;
        if (IsNearZero(m_fade.m_in))
        {
            m_strength = 1.0f;
            m_state = kWorks;
        }
    }
    else if (m_state == kFadesOut)
    {
        m_strength = 1.0f;
        m_state = kWorks;
        angles.pitch = WrapAngle(angles.pitch);
        angles.yaw = WrapAngle(angles.yaw);
    }
}

// FUNCTION: 0097c4a0 ?SetUp@AimConstraint@@AAEXABVSharedWString@@UFadeTime@@1ABUAngles@@22@Z
void AimConstraint::SetUp(const SharedWString& name, FadeTime fadeInTime, FadeTime fadeOutTime, const Angles& speed, const Angles& minimum, const Angles& maximum)
{
    m_strength = 0.0f;
    m_fade.m_in = 0.0f;
    m_fade.m_out = 0.0f;
    m_state = kEnded;
    if (!IsNearZero(fadeInTime.m_seconds))
        m_fade.m_in = 1.0 / fadeInTime.m_seconds;
    if (!IsNearZero(fadeOutTime.m_seconds))
        m_fade.m_out = 1.0 / fadeOutTime.m_seconds;
    m_speed = speed;
    m_minimum = minimum;
    m_maximum = maximum;
    m_name = name;
    Start();
}

// An element that looks at an element.
// FUNCTION: 0097c5c0 ??0AimConstraint@@QAE@ABVSharedWString@@PBVElement@Elemental@@1ABUVec3@@UFadeTime@@3ABUAngles@@44@Z
AimConstraint::AimConstraint(const SharedWString& name, const Elemental::Element* object, const Elemental::Element* target, const Vec3& place, FadeTime fadeInTime,
                             FadeTime fadeOutTime, const Angles& speed, const Angles& minimum, const Angles& maximum)
{
    SetObject(object);
    SetTarget(target, place);
    SetUp(name, fadeInTime, fadeOutTime, speed, minimum, maximum);
}

// An element that looks at a marker.
// FUNCTION: 0097c690 ??0AimConstraint@@QAE@ABVSharedWString@@PBVElement@Elemental@@PBVSite@Adept@@ABUVec3@@UFadeTime@@4ABUAngles@@55@Z
AimConstraint::AimConstraint(const SharedWString& name, const Elemental::Element* object, const Adept::Site* target, const Vec3& place, FadeTime fadeInTime,
                             FadeTime fadeOutTime, const Angles& speed, const Angles& minimum, const Angles& maximum)
{
    SetObject(object);
    SetTarget(target, place);
    SetUp(name, fadeInTime, fadeOutTime, speed, minimum, maximum);
}

// A marker that looks at an element.
// FUNCTION: 0097c760 ??0AimConstraint@@QAE@ABVSharedWString@@PBVSite@Adept@@PBVElement@Elemental@@ABUVec3@@UFadeTime@@4ABUAngles@@55@Z
AimConstraint::AimConstraint(const SharedWString& name, const Adept::Site* object, const Elemental::Element* target, const Vec3& place, FadeTime fadeInTime,
                             FadeTime fadeOutTime, const Angles& speed, const Angles& minimum, const Angles& maximum)
{
    SetObject(object);
    SetTarget(target, place);
    SetUp(name, fadeInTime, fadeOutTime, speed, minimum, maximum);
}

// A marker that looks at a marker.
// FUNCTION: 0097c830 ??0AimConstraint@@QAE@ABVSharedWString@@PBVSite@Adept@@1ABUVec3@@UFadeTime@@3ABUAngles@@44@Z
AimConstraint::AimConstraint(const SharedWString& name, const Adept::Site* object, const Adept::Site* target, const Vec3& place, FadeTime fadeInTime,
                             FadeTime fadeOutTime, const Angles& speed, const Angles& minimum, const Angles& maximum)
{
    SetObject(object);
    SetTarget(target, place);
    SetUp(name, fadeInTime, fadeOutTime, speed, minimum, maximum);
}
