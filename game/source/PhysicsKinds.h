// The ways in which particles move. Every class has a source file of its own.
#pragma once

#include "Array.h"
#include "Physics.h"

namespace PixelStorm
{
// Along their velocity.
class Drift : public Physics
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Drift(ClassData* classData);
    virtual ~Drift();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                              float timeStep, const Vec3* target);

    static NodeClassData* s_class;                                     // 0x019427bc
};

// The air slows them down until they move with it.
class Drag : public Physics
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Drag(ClassData* classData);
    virtual ~Drag();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                              float timeStep, const Vec3* target);

    static NodeClassData* s_class;                                     // 0x019427b8

private:
    Function* m_airX;                                                  // +0x60  the velocity of the air
    Function* m_airY;                                                  // +0x64
    Function* m_airZ;                                                  // +0x68
    Function* m_drag;                                                  // +0x6c
};

class Accelerated : public Physics
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Accelerated(ClassData* classData);
    virtual ~Accelerated();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                              float timeStep, const Vec3* target);

    static NodeClassData* s_class;                                     // 0x019427b4

private:
    Function* m_accelerationX;                                         // +0x60
    Function* m_accelerationY;                                         // +0x64
    Function* m_accelerationZ;                                         // +0x68
    int       m_unknown6C;                                             // +0x6c  only seen in the size of the class
};

// They stay on a line through their start: the velocity is only the direction, a function gives the distance.
class Offset : public Physics
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Offset(ClassData* classData);
    virtual ~Offset();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                              float timeStep, const Vec3* target);

    static NodeClassData* s_class;                                     // 0x019427b0

private:
    Function* m_distance;                                              // +0x60
};

// They tremble around their start.
class Wiggler : public Physics
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Wiggler(ClassData* classData);
    virtual ~Wiggler();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                              float timeStep, const Vec3* target);

    static NodeClassData* s_class;                                     // 0x019427ac

private:
    Function* m_distance;                                              // +0x60
};

// Speeding up and drag of the air at the same time.
class Ballistic : public Physics
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Ballistic(ClassData* classData);
    virtual ~Ballistic();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                              float timeStep, const Vec3* target);

    static NodeClassData* s_class;                                     // 0x019427c4

private:
    Function* m_airX;                                                  // +0x60  the velocity of the air
    Function* m_airY;                                                  // +0x64
    Function* m_airZ;                                                  // +0x68
    Function* m_accelerationX;                                         // +0x6c
    Function* m_accelerationY;                                         // +0x70
    Function* m_accelerationZ;                                         // +0x74
    Function* m_drag;                                                  // +0x78
};

// Ballistic with walls and objects that the particles hit.
class Collider : public Ballistic
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Collider(ClassData* classData);
    virtual ~Collider();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                              float timeStep, const Vec3* target);
    virtual void InitParticle(const float* emitterValues, float* values, Component* component, Particle* particle, float time);

    static NodeClassData* s_class;                                     // 0x019427c0

private:
    Function* m_restitution;                                           // +0x80  how much of the speed is left after a hit
    Function* m_ageStep;                                               // +0x84  a hit makes the particle older by this
    float     m_sizeScale;                                             // +0x88  distance from the wall for the size of the particle
    ResourceId m_decal;                                                // +0x90  drawn on the wall at the place of the hit, or 0
    int       m_scatter;                                               // +0x98  not 0: only one test in a random direction around the target
    float     m_spread;                                                // +0x9c
    float     m_range;                                                 // +0xa0
};

// They fly to the target and end there.
class Seeker : public Physics
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Seeker(ClassData* classData);
    virtual ~Seeker();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                              float timeStep, const Vec3* target);

    static NodeClassData* s_class;                                     // 0x019427a0

private:
    float m_startAge;                                                  // +0x60  before that they do not seek
    float m_acceleration;                                              // +0x64
    float m_turn;                                                      // +0x68  how fast they turn to the target; 0: they do not
    float m_radius;                                                    // +0x6c  so close to the target they end
};

// The colours of a picture move them; each row of the picture is the path of one particle.
class Image : public Physics
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Image(ClassData* classData);
    virtual ~Image();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                              float timeStep, const Vec3* target);

    static NodeClassData* s_class;                                     // 0x019427a4

private:
    float          m_scale;                                            // +0x60  divided by the width when it is loaded
    int            m_width;                                            // +0x64
    int            m_height;                                           // +0x68
    int            m_rowStart;                                         // +0x6c  of the particle that was made last, in bytes
    float          m_middle;                                           // +0x70  half the width; the colour that stands for no movement
    unsigned char* m_pixels;                                           // +0x74  four bytes each
    unsigned char* m_pixelsCopy;                                       // +0x78  the same pointer, only set
};

// They move like a swarm: push each other away and pull each other near, and fly to a target together.
class Flocking : public Physics
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Flocking(ClassData* classData);
    virtual ~Flocking();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                              float timeStep, const Vec3* target);

    static NodeClassData* s_class;                                     // 0x019427a8

private:
    // How strong one particle pushes and pulls another one, for its distance.
    struct Forces
    {
        Function* m_repulsion;
        Function* m_repulsionRadius;
        Function* m_attraction;
        Function* m_innerRadius;                                       // full attraction up to here
        Function* m_outerRadius;                                       // none from here on
    };

    unsigned    m_numCalls;                                            // +0x60  the forces between particles work in every tenth call
    Array<Vec3> m_targets;                                             // +0x64  never more than one
    Function*   m_delay;                                               // +0x6c  the emitter must be so old before they look for a target
    Function*   m_captureRadius;                                       // +0x70  so close to a target they join its group
    Function*   m_pull;                                                // +0x74  towards the target of the group
    Function*   m_arrivalRadius;                                       // +0x78  so close to it they end
    Function*   m_drag;                                                // +0x7c
    Function*   m_strength;                                            // +0x80  factor for all forces between particles
    Forces      m_free;                                                // +0x84  between two without a group
    Forces      m_group;                                               // +0x98  between two of the same group
};
}
