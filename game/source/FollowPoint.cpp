// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FollowPoint.cpp - the name is ours, the exe does not give the original one away.
// A point that follows another one smoothly, such as the camera after a push.
// The functions are at 0x004a04a0-0x004a11c7.
#include "FollowPoint.h"
#include "ErrorList.h"
#include "MathHelpers.h"
#include "NodeLite.h"
#include "Stream.h"

// The copies of the inline functions that read and write a point.
// INLINE: 004a0920 ??$Read@UVec3@@@IO@@YAPAVStream@0@PAV10@AAUVec3@@@Z
// INLINE: 004a0940 ??$Write@UVec3@@@IO@@YAPAVStream@0@PAV10@ABUVec3@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<Vec3>(IO::Stream*, Vec3&);
// INSTANTIATE: template IO::Stream* IO::Write<Vec3>(IO::Stream*, const Vec3&);
// The first file that uses it.
// INLINE: 004a0620 ?NullVector@Vec3@@SAABU1@XZ

extern const float g_hundredth;                                        // 0x00f1b200  0.01

namespace Anim
{
NodeClassData* FollowPoint::s_class;

// Version 1 left out two values.
static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f1ce6c

// FUNCTION: 004a04a0 ?UnregisterClass@FollowPoint@Anim@@SAXXZ
void FollowPoint::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 004a04d0 ??1FollowPoint@Anim@@UAE@XZ
// FUNCTION: 004a08c0 ??_GFollowPoint@Anim@@UAEPAXI@Z
FollowPoint::~FollowPoint() {}

// FUNCTION: 004a0790 ??0FollowPoint@Anim@@QAE@PAVClassData@@@Z
FollowPoint::FollowPoint(ClassData* classData) : Node(classData)
{
    m_isFirstStep = true;
    m_position = Vec3::NullVector();
    m_velocity = Vec3::NullVector();
    m_acceleration = Vec3::NullVector();
}

// Loads the settings of a point that follows another one from a file.
// FUNCTION: 004a0a60 ?Load@FollowPoint@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void FollowPoint::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_maxSpeed);
        if (!key.IsFromVersion(1))
        {
            Vec3 unused;
            IO::Read(stream, unused);
            IO::Read(stream, unused);
        }
        IO::Read(stream, m_damping);
        IO::Read(stream, m_catchSpeed);
        IO::Read(stream, m_friction);
        IO::Read(stream, m_maxAcceleration);
        IO::Read(stream, m_minAcceleration);
        IO::Read(stream, m_maxOffset);
    }
}

// Saves the settings of a point that follows another one to a file.
// FUNCTION: 004a0b40 ?Save@FollowPoint@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void FollowPoint::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_maxSpeed);
        IO::Write(stream, m_damping);
        IO::Write(stream, m_catchSpeed);
        IO::Write(stream, m_friction);
        IO::Write(stream, m_maxAcceleration);
        IO::Write(stream, m_minAcceleration);
        IO::Write(stream, m_maxOffset);
    }
}

// Lets a point follow another one smoothly instead of jumping to it.
// FUNCTION: 004a0bd0 ?Follow@FollowPoint@Anim@@QAE?AUVec3@@MABU3@M@Z
Vec3 FollowPoint::Follow(float time, const Vec3& target, float tolerance)
{
    if (m_isFirstStep)
    {
        m_isFirstStep = false;
        m_position = target;
        m_lastTarget = target;
    }

    Vec3 targetVelocity = target - m_lastTarget;
    if (!(Abs(time) <= tolerance))
        targetVelocity *= 1.0f / time;
    m_lastTarget = target;

    Vec3& position = m_position;
    const Vec3& wanted = target;
    const Vec3& minAcceleration = m_minAcceleration;
    const Vec3& maxAcceleration = m_maxAcceleration;
    Vec3& acceleration = m_acceleration;
    const Vec3& damping = m_damping;
    Vec3& velocity = m_velocity;
    const Vec3& maxSpeed = m_maxSpeed;
    const Vec3& friction = m_friction;
    const Vec3& maxOffset = m_maxOffset;
    const Vec3& catchSpeed = m_catchSpeed;
    for (int i = 0; i < 3; i++)
    {
        float distance = Abs(position[i] - wanted[i]);

        // The acceleration is the distance, within its limits.
        if (distance < g_hundredth)
            acceleration[i] = g_zero;
        else if (distance < minAcceleration[i])
            acceleration[i] = minAcceleration[i];
        else if (distance > maxAcceleration[i])
            acceleration[i] = maxAcceleration[i];
        else if (maxAcceleration[i] <= minAcceleration[i])
            acceleration[i] = maxAcceleration[i];
        else
        {
            float part = Difference(distance, minAcceleration[i]) / Difference(maxAcceleration[i], minAcceleration[i]);
            acceleration[i] = part * Difference(maxAcceleration[i], minAcceleration[i]) + minAcceleration[i];
        }
        if (position[i] - wanted[i] > g_zero)
            acceleration[i] = -acceleration[i];

        if (!(Abs(damping[i] - g_zero) <= g_hundredth))
        {
            float finalSpeed = acceleration[i] / damping[i];
            float decay = expf(-time * damping[i]);
            float offset = velocity[i] - finalSpeed;
            float rest = offset * decay;
            velocity[i] = finalSpeed + rest;
        }
        else
            velocity[i] += time * acceleration[i];
        if (velocity[i] > maxSpeed[i])
            velocity[i] = maxSpeed[i];
        if (velocity[i] < -maxSpeed[i])
            velocity[i] = -maxSpeed[i];

        if (velocity[i] < g_zero)
        {
            velocity[i] += friction[i] * time;
            if (velocity[i] > g_zero)
                velocity[i] = g_zero;
        }
        if (velocity[i] > g_zero)
        {
            velocity[i] -= friction[i] * time;
            if (velocity[i] < g_zero)
                velocity[i] = g_zero;
        }

        float last = position[i];
        position[i] += time * velocity[i];
        if (position[i] > maxOffset[i])
            position[i] = maxOffset[i];
        if (position[i] < -maxOffset[i])
            position[i] = -maxOffset[i];

        // It stays on the target when it has just reached it and moves about as fast.
        bool isSameDirection = false;
        if (velocity[i] * targetVelocity[i] > g_zero)
            isSameDirection = true;
        if ((Abs(targetVelocity[i]) <= g_hundredth || isSameDirection)
            && Abs(targetVelocity[i] - velocity[i]) < catchSpeed[i]
            && ((last <= wanted[i] && position[i] >= wanted[i]) || (last >= wanted[i] && position[i] <= wanted[i])))
        {
            position[i] = wanted[i];
            velocity[i] = targetVelocity[i];
        }
    }
    return m_position;
}

// Creates an object of its class: gets 148 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 004a08f0 ?Create@FollowPoint@Anim@@SAPAXW4HandlePool@@@Z
void* FollowPoint::Create(HandlePool pool) { return new (pool) FollowPoint(s_class); }

// FUNCTION: 004a0960 ?RegisterClass@FollowPoint@Anim@@SAXXZ
void FollowPoint::RegisterClass()
{
    s_class = new NodeClassData(L"Anim::FollowPoint", Node::s_class, kClassGroupAnimation, 34, 1, s_versions, Create);
}
}
