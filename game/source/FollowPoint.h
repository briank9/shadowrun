// A point that follows another one smoothly.
#pragma once

#include "GameMath.h"
#include "Node.h"

namespace Anim
{
class FollowPoint : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    FollowPoint(ClassData* classData);
    virtual ~FollowPoint();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Moves one step of the given time towards the target and returns the new place.
    Vec3 Follow(float time, const Vec3& target, float tolerance);
    // Starts again at the target with this speed.
    void Push(const Vec3& velocity)
    {
        m_isFirstStep = true;
        m_velocity = velocity;
    }

    static NodeClassData* s_class;                                     // 0x012779a4

private:
    // One value for each axis.
    Vec3   m_maxSpeed;                                                 // +0x0c
    Vec3   m_damping;                                                  // +0x18  0 for none
    Vec3   m_catchSpeed;                                               // +0x24  up to this difference of the speeds it stays on the target
    Vec3   m_friction;                                                 // +0x30
    Vec3   m_maxAcceleration;                                          // +0x3c
    Vec3   m_minAcceleration;                                          // +0x48
    Vec3   m_maxOffset;                                                // +0x54  how far it may be away from the origin

    bool   m_isFirstStep;                                              // +0x60  the first step jumps to the target
    Vec3   m_position;                                                 // +0x64
    Vec3   m_velocity;                                                 // +0x70
    Vec3   m_acceleration;                                             // +0x7c
    Vec3   m_lastTarget;                                               // +0x88
};
}
