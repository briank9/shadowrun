// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FollowRotation.cpp - the name is ours, the exe does not give the original one away.
// A rotation that follows another one smoothly, such as the camera after a push.
// The functions are at 0x0049f680-0x004a0499.
#include "FollowRotation.h"
#include "ErrorList.h"
#include "MathHelpers.h"
#include "NodeLite.h"
#include "Stream.h"

// The copies of the inline functions that read and write three angles.
// INLINE: 0049f8a0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUAngles@@@Z
// INLINE: 0049f8c0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUAngles@@@Z
// INLINE: 0049f940 ??$Read@UAngles@@@IO@@YAPAVStream@0@PAV10@AAUAngles@@@Z
// INLINE: 0049f960 ??$Write@UAngles@@@IO@@YAPAVStream@0@PAV10@ABUAngles@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<Angles>(IO::Stream*, Angles&);
// INSTANTIATE: template IO::Stream* IO::Write<Angles>(IO::Stream*, const Angles&);

extern const float g_hundredth;                                        // 0x00f1b200  0.01

namespace Anim
{
NodeClassData* FollowRotation::s_class;

// Version 1 left out two values.
static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f1cdf0

// FUNCTION: 0049f680 ?UnregisterClass@FollowRotation@Anim@@SAXXZ
void FollowRotation::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 0049f6b0 ??1FollowRotation@Anim@@UAE@XZ
// FUNCTION: 0049f8e0 ??_GFollowRotation@Anim@@UAEPAXI@Z
FollowRotation::~FollowRotation() {}

// FUNCTION: 0049f990 ??0FollowRotation@Anim@@QAE@PAVClassData@@@Z
FollowRotation::FollowRotation(ClassData* classData) : Node(classData)
{
    m_isFirstStep = true;
    m_angles = Angles::Zero();
    m_velocity = Angles::Zero();
    m_acceleration = Angles::Zero();
}

// Loads the settings of a rotation that follows another one from a file.
// FUNCTION: 0049fac0 ?Load@FollowRotation@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void FollowRotation::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_maxSpeed);
        if (!key.IsFromVersion(1))
        {
            Angles unused;
            IO::Read(stream, unused);
            IO::Read(stream, unused);
        }
        IO::Read(stream, m_damping);
        IO::Read(stream, m_catchSpeed);
        IO::Read(stream, m_friction);
        IO::Read(stream, m_maxAcceleration);
        IO::Read(stream, m_minAcceleration);
        IO::Read(stream, m_unknown54);
    }
}

// Saves the settings of a rotation that follows another one to a file.
// FUNCTION: 0049fba0 ?Save@FollowRotation@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void FollowRotation::Save(IO::Stream* stream, ErrorList* errors)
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
        IO::Write(stream, m_unknown54);
    }
}

// Lets a rotation follow another one smoothly instead of jumping to it.
// FUNCTION: 0049fc30 ?Follow@FollowRotation@Anim@@QAE?AUAngles@@MABU3@M@Z
Angles FollowRotation::Follow(float time, const Angles& target, float tolerance)
{
    if (m_isFirstStep)
    {
        m_isFirstStep = false;
        m_angles = target;
        m_lastTarget = target;
    }

    Angles targetVelocity = Angles::Zero();
    const Angles& wanted = target;
    Angles& lastTarget = m_lastTarget;
    Angles& angles = m_angles;
    const Angles& minAcceleration = m_minAcceleration;
    const Angles& maxAcceleration = m_maxAcceleration;
    Angles& acceleration = m_acceleration;
    const Angles& damping = m_damping;
    Angles& velocity = m_velocity;
    const Angles& maxSpeed = m_maxSpeed;
    const Angles& friction = m_friction;
    const Angles& catchSpeed = m_catchSpeed;
    for (int i = 0; i < 3; i++)
    {
        targetVelocity[i] = WrapAngle(wanted[i] - lastTarget[i]);
        // ORIGINAL BUG: this looks at the way of the target, FollowPoint looks at the time here.
        if (!(Abs(targetVelocity[i]) <= tolerance))
            targetVelocity[i] = targetVelocity[i] / time;
        lastTarget[i] = wanted[i];

        // The shorter way round.
        angles[i] = WrapAngle(angles[i]);
        float end = WrapAngle(wanted[i]);
        if (end - angles[i] > g_pi)
            end -= kTwoPi;
        else if (end - angles[i] < -g_pi)
            end += kTwoPi;
        float distance = Abs(end - angles[i]);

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
        if (angles[i] - end > g_zero)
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

        float last = angles[i];
        angles[i] += time * velocity[i];

        // It stays on the target when it has just reached it and moves about as fast.
        bool isSameDirection = false;
        if (velocity[i] * targetVelocity[i] > g_zero)
            isSameDirection = true;
        if ((Abs(targetVelocity[i]) <= g_hundredth || isSameDirection)
            && Abs(targetVelocity[i] - velocity[i]) < catchSpeed[i]
            && ((last <= end && angles[i] >= end) || (last >= end && angles[i] <= end)))
        {
            angles[i] = end;
            velocity[i] = targetVelocity[i];
        }
        angles[i] = WrapAngle(angles[i]);
    }
    return m_angles;
}

// Creates an object of its class: gets 148 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 004a0370 ?Create@FollowRotation@Anim@@SAPAXW4HandlePool@@@Z
void* FollowRotation::Create(HandlePool pool) { return new (pool) FollowRotation(s_class); }

// FUNCTION: 004a03a0 ?RegisterClass@FollowRotation@Anim@@SAXXZ
void FollowRotation::RegisterClass()
{
    s_class = new NodeClassData(L"Anim::FollowRotation", Node::s_class, kClassGroupAnimation, 36, 1, s_versions, Create);
}
}
