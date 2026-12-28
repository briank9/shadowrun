// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedSparks.cpp - the name is ours, the exe does not give the original one away.
// The sparks that jump over a character and from him to things nearby, and the light that they give. The functions are at
// 0x007d1b70-0x007d352a in the exe.
#include "SrBiped.h"
#include "AdeptJointElement.h"
#include "AnimTransition.h"
#include "BlendedRotation.h"
#include "ClassData.h"
#include "DirectionFrame.h"
#include "ElementalElement.h"
#include "ElementalLight.h"
#include "ElementalLightManager.h"
#include "FloatRange.h"
#include "MathHelpers.h"
#include "ObjectAnimStateEngine.h"
#include "OrderFormSrEvent.h"
#include "RandomDirection.h"
#include "RandomFloat.h"
#include "SrBipedModel.h"
#include "SrWorld.h"
#include "Upwards.h"
#include "Vec4.h"
#include "World.h"

extern const float g_fullTurn;                                         // 0x00f1b14c  2 pi

namespace
{

inline float RandomPart(RandomSource* random) { return (float)(int)(random->Next() & 0x7ffffff) * 7.450580596923828e-09; }
inline float RandomBetween(RandomSource* random, float low, float high) { return RandomPart(random) * (high - low) + low; }
inline int RandomIndex(int count) { return RandomNumber() % count; }

inline float KeepBetween(const float& input, float low, float high)
{
    float value = input;
    if (value < low)
        value = low;
    else if (value > high)
        value = high;
    return value;
}
inline float GetDistance(const Vec3& a, const Vec3& b)
{
    float square = GetDifference(a, b).LengthSquared();
    return sqrtf(square);
}
inline Vec4 Scale(const Vec4& v, float factor) { return Vec4(v.x * factor, v.y * factor, v.z * factor, v.w * factor); }
inline void SetPointOnRay(Vec3& point, const Vec3& start, const Vec3& direction, const float& distance)
{
    point.x = direction.x * distance + start.x;
    point.y = direction.y * distance + start.y;
    point.z = direction.z * distance + start.z;
}
inline float GetDot(
const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline Vec3 Add(
const Vec3& a, const Vec3& b) { return Vec3(b.x + a.x, a.y + b.y, a.z + b.z); }

// How far a light reaches, until the class Elemental::Light is there completely.
struct LightWithReach : Elemental::Child
{
    char  m_unknown150[0x4c];                                          // +0x150
    float m_reach;                                                     // +0x19c
    char  m_unknown1A0[0xc];                                           // +0x1a0
    float m_otherReach;                                                // +0x1ac  of the second of its two states
};

__forceinline void ClearPlace(Matrix4x3& place)
{
    float zero = g_zero, one = g_one;
    place.x.x = one;
    place.x.y = zero;
    place.x.z = zero;
    place.y.x = zero;
    place.y.y = one;
    place.y.z = zero;
    place.z.x = zero;
    place.z.y = zero;
    place.z.z = one;
    place.position = Vec3(zero, zero, zero);
}

// The three axes as one row of numbers.
struct __declspec(align(16)) ConeFrame : DirectionFrame
{
    ConeFrame() : DirectionFrame(Vec3(g_zero, g_zero, g_zero)) {}
    float Turn(int i, float a, float b, float c) const { return y[i] * b + x[i] * a + z[i] * c; }
};
}

// A random direction that is at most the angle away from the given one and has the same length.
// FUNCTION: 007d1b70 ?SetInCone@RandomDirection@@QAEAAU1@PAVRandomSource@@ABUVec3@@M@Z
RandomDirection& RandomDirection::SetInCone(RandomSource* random, const Vec3& direction, float angle)
{
    if (angle == 0.0f)
    {
        x = direction.x;
        y = direction.y;
        z = direction.z;
        return *this;
    }
    float length = sqrtf(direction.x * direction.x + direction.y * direction.y + direction.z * direction.z);
    float smallest = cosf(angle);
    float forward = RandomBetween(random, smallest, g_one);
    float around = RandomBetween(random, g_zero, g_fullTurn);
    float away = asinf(forward);
    struct { float x, y, z; } local;
    local.x = cosf(around) * cosf(away);
    local.y = sinf(around) * cosf(away);
    ConeFrame frame;
    frame.TurnAxis(direction, 2, 1, 0);
    x = frame.Turn(0, local.x, local.y, forward) * length;
    y = frame.Turn(1, local.x, local.y, forward) * length;
    z = frame.Turn(2, local.x, local.y, forward) * length;
    return *this;
}

// Turns from a to b on the short way, t from 0 to 1. Nearly equal rotations are mixed in a straight line.
// FUNCTION: 007d1eb0 ?SetBlend@BlendedRotation@@QAEAAU1@ABUQuaternion@@0M@Z
BlendedRotation& BlendedRotation::SetBlend(const Quaternion& a, const Quaternion& b, float t)
{
    Quaternion near_;
    const Quaternion* pa = &a;
    const Quaternion* pb = &b;
    double sum = (double)b.x * a.x;
    sum += b.y * pa->y;
    sum += pb->z * pa->z;
    sum += pa->w * b.w;
    float dot = sum;

    if (dot < g_zero)
    {
        dot = -dot;
        near_.x = -b.x;
        near_.y = -b.y;
        near_.z = -b.z;
        near_.w = -b.w;
    }
    else
    {
        near_.x = b.x;
        near_.y = b.y;
        near_.z = b.z;
        near_.w = b.w;
    }
    if (dot < 0.949999988079071)
    {
        float one = g_one;
        float angle = acosf(dot);
        float scale = one / sinf(angle);
        float shareB = sinf(t * angle);
        float shareA = sinf((one - t) * angle);
        x = (near_.x * shareB + a.x * shareA) * scale;
        y = (near_.y * shareB + a.y * shareA) * scale;
        z = (near_.z * shareB + a.z * shareA) * scale;
        w = (near_.w * shareB + a.w * shareA) * scale;
    }
    else
    {
        x = (near_.x - a.x) * t + a.x;
        y = (near_.y - a.y) * t + a.y;
        z = (near_.z - a.z) * t + a.z;
        w = (near_.w - a.w) * t + a.w;
    }
    float length = sqrtf(x * x + y * y + z * z + w * w);
    float zero = g_zero;
    float one = g_one;
    if (AbsoluteValue(length - zero) <= g_epsilon)
    {
        w = one;
        x = zero;
        z = zero;
        y = zero;
    }
    else
    {
        float scale = one / length;
        x *= scale;
        y *= scale;
        z *= scale;
        w *= scale;
    }
    return *this;
}

namespace sr
{
// A joint not far below the middle or close to it, more often one that the settings name. False when three tries were not enough.
// FUNCTION: 007d22d0 ?PickSparkJoint@Biped@sr@@QAE_NPAVBipedModel@2@PAPAVJointElement@Adept@@PAHPAUVec3@@@Z
bool Biped::PickSparkJoint(BipedModel* model, Adept::JointElement** joint, int* index, Vec3* position)
{
    int numJoints = m_joints.GetSize();
    Vec3 middle = m_element.LookUp()->GetWorldPlace().position;
    int i, tries = 3;
    Adept::JointElement* found;
    Vec3 place;
    do
    {
        if (GetRandomFloat(0.0f, 100.0f) <= model->m_unknown7E4)
            i = m_unknown600[RandomIndex(m_unknown600.GetSize())];
        else
            i = RandomIndex(numJoints - 1) + 1;
        if (i >= 0 && (found = m_joints[i]))
        {
            place = found->GetWorldPlace().position;
            if (place.y >= middle.y + 0.5f || GetDistance(middle, place) < 3.0f)
                break;
        }
        i = 0;
    } while (--tries > 0);
    if (!i)
        return false;
    *joint = found;
    *index = i;
    *position = place;
    return true;
}

// It goes over a point beside the middle between the two joints.
// FUNCTION: 007d2500 ?SparkBetweenJoints@Biped@sr@@QAEXPAVBipedModel@2@_N@Z
void Biped::SparkBetweenJoints(BipedModel* model, bool)
{
    int first = 0;
    Vec3 from, to;
    Adept::JointElement* firstJoint;
    if (!PickSparkJoint(model, &firstJoint, &first, &from))
        return;
    int second = 0;
    Adept::JointElement* secondJoint;
    if (!PickSparkJoint(model, &secondJoint, &second, &to))
        return;
    if (first == second)
        return;
    ResourceId effect = model->m_unknown770;
    float size = (float)(RandomBetween(model->m_unknown7A0.m_unknown08) * 0.5);
    Vec3 middle = Add(to, from) * 0.5;
    Vec3 aside(GetRandomFloat(-0.2f, 0.2f), GetRandomFloat(-0.2f, 0.2f), GetRandomFloat(-0.2f, 0.2f));
    middle.x = aside.x + middle.x;
    middle.y = middle.y + aside.y;
    middle.z = middle.z + aside.z;
    ((srWorld*)g_physicsWorld)->AddSegment(effect, this, first, from, 0, 0, middle, size);
    ((srWorld*)g_physicsWorld)->AddSegment(effect, 0, 0, middle, this, second, to, size);
    float strength = model->m_unknown7A0.m_unknown1C.x * 0.5 + m_unknown91C;
    m_unknown91C = strength;
    if (strength > model->m_unknown7A0.m_unknown1C.y)
        strength = model->m_unknown7A0.m_unknown1C.y;
    m_unknown91C = strength;
}

// Half of the time straight down, and always when it has to. A place that it has hit before attracts the next one.
// FUNCTION: 007d2750 ?SparkToSurroundings@Biped@sr@@QAEXPAVBipedModel@2@_N@Z
void Biped::SparkToSurroundings(BipedModel* model, bool isDown)
{
    ResourceId effect = model->m_unknown770;
    float size = FloatRange(model->m_unknown7A0.m_unknown08).GetRandom();

    float length = model->m_unknown7A0.m_unknown10;
    int index = 0;
    Adept::JointElement* joint = 0;
    Vec3 start;
    if (!PickSparkJoint(model, &joint, &index, &start))
        return;
    RandomDirection direction;
    Vec3 normal;
    float angle;
    if (m_unknown918 && RandomNumber() % 100 < 80)
    {
        (Vec3&)direction = m_unknown90C;
        angle = model->m_unknown7A0.m_unknown18;
    }
    else
    {
        Vec3 middle;
        BipedModel* own = GetBipedModel();
        GetBodyCapsule(own, &middle, 0, 0);
        middle.y *= 0.9f;
        float height = middle.y;
        if (start.y < height)
            height = start.y;
        Vec3 from(middle.x, height, middle.z);
        (Vec3&)direction = start - from;
        direction.Normalize();
        angle = own->m_unknown7A0.m_unknown14;
    }
    direction.SetInCone(g_randomSource, direction, angle);
    if (GetDot(Upwards(), direction) >= 0.0f && (isDown || RandomNumber() % 10 < 5))
        direction.y *= -1.0;

    Vec3 end;
    SetPointOnRay(end, start, direction, length);
    int part = -1;
    Havok::Collidable* hitObject;
    normal = Upwards();
    MaterialId material(14);
    if (g_physicsWorld->CastRayClosest(2, GetHandleIndex(), start, end, &end, &hitObject, &normal, &part, &material))
    {
        Vec3 way(end.x - start.x, end.y - start.y, end.z - start.z);

        if (way.LengthSquared() > 0.25f && !end.IsNear(Vec3::Zero(), Vec3::Epsilon()))
        {
            m_unknown918 = true;
            m_unknown90C = direction;
            Object* object = 0;
            if (hitObject && hitObject->IsA<Object>())
                object = (Object*)hitObject;
            if (object && (part < 0 || part >= ((Biped*)object)->m_joints.GetSize()))
                return;
            ((srWorld*)g_physicsWorld)->AddSegment(effect, this, index, start, object, part, end, size);
            float strength = model->m_unknown7A0.m_unknown1C.x + m_unknown91C;
            m_unknown91C = strength;
            if (strength > model->m_unknown7A0.m_unknown1C.y)
                strength = model->m_unknown7A0.m_unknown1C.y;
            m_unknown91C = strength;
            const ResourceId& hitEffect = model->m_unknown798;
            if (hitEffect != g_noResource)
            {
                Node* hitJoint = 0;
                if (part != -1 && object)
                    hitJoint = ((Biped*)object)->m_joints[part];
                Matrix4x3 place;
                ClearPlace(place);
                place.position = end;
                ((DirectionFrame&)place).TurnAxis(normal, 1, 2, 0);
                OrderFormsrEvent* order = new OrderFormsrEvent(hitEffect, material, (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
                Matrix4x3 none, local;
                ClearPlace(none);
                local = none;
                const Node* owner = hitJoint;
                order->SetAttachments((Node*)GetCell(), object, this, 0, (Node*)owner, 0, 0, true, hitJoint ? &local : 0);
                order->m_team = GetTeam();
                order->SetDirection(direction);
                order->Submit();
                {
                    MaterialId body(11);
                    Matrix4x3 startPlace;
                    ClearPlace(startPlace);
                    startPlace.position = start;
                    ((DirectionFrame&)startPlace).TurnAxis(direction, 1, 2, 0);

                    OrderFormsrEvent* second = new OrderFormsrEvent(hitEffect, body, (HandlePool)3, 0, &startPlace, 0, 0, CreateSrEvent);
                    Node* socket = joint;
                    second->SetAttachments((Node*)GetCell(), this, this, 0, socket, 0, 0, true, 0);

                    second->m_team = GetTeam();
                    second->SetDirection(direction);
                    second->Submit();
                }
            }
        }
    }
    else
    {
        m_unknown918 = false;
    }
}

// Now and then a spark, twice as often in the animation 51; their light fades in between.
// FUNCTION: 007d3160 ?UpdateSparks@Biped@sr@@QAEXPAVBipedModel@2@M@Z
void Biped::UpdateSparks(BipedModel* model, float time)
{
    if (!m_unknown989 || model->m_unknown770 == g_noResource)
        return;
    const float& loss = model->m_unknown7A0.m_unknown1C.z;
    float strength = m_unknown91C - loss * time;
    m_unknown91C = strength;
    if (strength < 0.0f)
        strength = 0.0f;
    m_unknown91C = strength;
    m_unknown908 -= time;
    if (m_unknown908 <= 0.0f)
    {
        Anim::AnimTransition* change = GetAnimationStates()->GetTransition();
        float interval = RandomBetween(model->m_unknown7A0.m_unknown00);
        bool isDown = false;
        if (change && change->GetTrigger() == 51)
        {
            isDown = true;
            interval *= 0.5f;
        }
        if (isDown || RandomNumber() % 10 < 5)
            SparkToSurroundings(model, isDown);
        else
            SparkBetweenJoints(model, false);
        m_unknown908 = interval;
    }
    Elemental::Light* light = m_unknown920.Get();
    if (light)
    {
        if (m_unknown91C > 0.0f)
        {
            const float& share = KeepBetween(m_unknown91C, 0.0f, 1.0f);
            Vec4 color = Scale(model->m_unknown7A0.m_unknown30, share);
            light->SetColor(color);
            light->SetFlags(Elemental::Light::kFlagOn);
        }
        else
        {
            light->ClearFlags(Elemental::Light::kFlagOn);
        }
    }
}

// Makes it when there is none yet and moves it along, a little lower than the eyes.
// FUNCTION: 007d3390 ?UpdateSparkLight@Biped@sr@@QAEXXZ
void Biped::UpdateSparkLight()
{
    if (m_unknown91C > 0.0f)
    {
        BipedModel* model = GetBipedModel();
        if (model->m_unknown7E0 > 0.0f)
        {
            const Vec4& none = Vec4::LastOne();
            const Vec4& color = model->m_unknown7A0.m_unknown30;
            if (color.x != none.x || color.y != none.y || color.z != none.z || color.w != none.w)
            {
                Elemental::Light* light = m_unknown920.Get();
                if (!light)
                {
                    light = g_lightManager->CreateLightOfKind(6);
                    light->SetColor(Vec4::LastOne());
                    float radius = model->m_unknown7E0;
                    ((LightWithReach*)light)->m_reach = radius;
                    ((LightWithReach*)light)->m_otherReach = radius;
                    light->UpdateFactors();
                    light->UpdateLocalBounds(true);
                    (ObjectHandle<Elemental::Child>&)m_unknown920 = ObjectHandle<Elemental::Child>(*(Elemental::Child*)light);

                }
                Matrix4x3 place;
                GetThrowTransform(place);
                place.position.y = place.position.y - 1.0;
                ((Elemental::Child*)light)->SetLocalPlace(place);
                ((Elemental::Child*)light)->UpdatePlaces(~0u);
            }
        }
    }
}
}
