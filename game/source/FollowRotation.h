// A rotation that follows another one smoothly.
#pragma once

#include "AngleMath.h"
#include "Node.h"

namespace Anim
{
class FollowRotation : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    FollowRotation(ClassData* classData);
    virtual ~FollowRotation();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Moves one step of the given time towards the target and returns the new rotation.
    Angles Follow(float time, const Angles& target, float tolerance);
    // Starts again at the target with this speed. The exe has the code in two forms.
    void Push(float pitch, float yaw, float roll)
    {
        m_isFirstStep = true;
        m_velocity = Angles(pitch, yaw, roll);
    }
    void Push(const Angles& velocity)
    {
        float pitch = velocity.pitch;
        m_isFirstStep = true;
        m_velocity.pitch = pitch;
        m_velocity.yaw = velocity.yaw;
        m_velocity.roll = velocity.roll;
    }

    static NodeClassData* s_class;                                     // 0x01277990

private:
    // One value for each axis.
    Angles m_maxSpeed;                                                 // +0x0c
    Angles m_damping;                                                  // +0x18  0 for none
    Angles m_catchSpeed;                                               // +0x24  up to this difference of the speeds it stays on the target
    Angles m_friction;                                                 // +0x30
    Angles m_maxAcceleration;                                          // +0x3c
    Angles m_minAcceleration;                                          // +0x48
    Angles m_unknown54;                                                // +0x54

    bool   m_isFirstStep;                                              // +0x60  the first step jumps to the target
    Angles m_angles;                                                   // +0x64
    Angles m_velocity;                                                 // +0x70
    Angles m_acceleration;                                             // +0x7c
    Angles m_lastTarget;                                               // +0x88
};
}
