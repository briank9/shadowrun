// The kinds of emitters. Every class has a source file of its own.
#pragma once

#include "Array.h"
#include "Emitter.h"
#include "Function.h"
#include "Particle.h"

namespace PixelStorm
{
// One particle.
class Singleton : public Emitter
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Singleton(ClassData* classData);
    virtual ~Singleton();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void InitAmount(Component* component);
    virtual void AddStartAmount(const float* values, Component* component, const ComponentStep* step);
    virtual void AddStepAmount(const float* values, Component* component, const ComponentStep* step);
    virtual void ClearAmount(Component* component);
    virtual void StartParticle(const float* emitterValues, float* values, Component* component, Particle* particle,
                               const ComponentStep* step, float age);

    static NodeClassData* s_class;                                     // 0x01942198
};

// A trail behind the effect: the number of particles depends on the way that the effect has moved.
class Trail : public Emitter
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Trail(ClassData* classData);
    virtual ~Trail();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void InitAmount(Component* component);
    virtual void AddStartAmount(const float* values, Component* component, const ComponentStep* step);
    virtual void AddStepAmount(const float* values, Component* component, const ComponentStep* step);
    virtual void ClearAmount(Component* component);
    virtual void StartParticle(const float* emitterValues, float* values, Component* component, Particle* particle,
                               const ComponentStep* step, float age);

    static NodeClassData* s_class;                                     // 0x01942194

protected:
    // The place that the effect was given as its target.
    static const Vec3& GetTarget(const float* values) { return *(const Vec3*)&values[kValueTarget]; }

    Function* m_amount;                                                // +0x48  particles for each unit of the way
    Function* m_width;                                                 // +0x4c  the ellipsoid in which the particles start
    Function* m_height;                                                // +0x50
    Function* m_depth;                                                 // +0x54
    Function* m_minimumAngle;                                          // +0x58  in radians, in the x-z plane; 0 is against the z axis
    Function* m_maximumAngle;                                          // +0x5c
    Function* m_speed;                                                 // +0x60
};

// A line between the effect and its target.
class Beam : public Trail
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Beam(ClassData* classData);
    virtual ~Beam();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void AddStartAmount(const float* values, Component* component, const ComponentStep* step);
    virtual void AddStepAmount(const float* values, Component* component, const ComponentStep* step);
    virtual void Emit(const float* values, Component* component, const ComponentStep* step);

    static NodeClassData* s_class;                                     // 0x01942190
};

// Particles that start in a box.
class EmitterCube : public Emitter
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    EmitterCube(ClassData* classData);
    virtual ~EmitterCube();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void InitAmount(Component* component);
    virtual void AddStartAmount(const float* values, Component* component, const ComponentStep* step);
    virtual void AddStepAmount(const float* values, Component* component, const ComponentStep* step);
    virtual void ClearAmount(Component* component);
    virtual void StartParticle(const float* emitterValues, float* values, Component* component, Particle* particle,
                               const ComponentStep* step, float age);

    static NodeClassData* s_class;                                     // 0x0194219c

private:
    Function* m_startAmount;                                           // +0x48  all at once
    Function* m_amount;                                                // +0x4c  particles for each second
    Function* m_width;                                                 // +0x50
    Function* m_height;                                                // +0x54
    Function* m_depth;                                                 // +0x58
    Function* m_minimumAngle;                                          // +0x5c  in radians, 0 is along the y axis
    Function* m_maximumAngle;                                          // +0x60
    Function* m_speed;                                                 // +0x64
};

// Particles that start in an ellipsoid.
class Fountain : public Emitter
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Fountain(ClassData* classData);
    virtual ~Fountain();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void InitAmount(Component* component);
    virtual void AddStartAmount(const float* values, Component* component, const ComponentStep* step);
    virtual void AddStepAmount(const float* values, Component* component, const ComponentStep* step);
    virtual void ClearAmount(Component* component);
    virtual void StartParticle(const float* emitterValues, float* values, Component* component, Particle* particle,
                               const ComponentStep* step, float age);

    static NodeClassData* s_class;                                     // 0x019421a4

protected:
    Function* m_startAmount;                                           // +0x48  all at once
    Function* m_amount;                                                // +0x4c  particles for each second
    Function* m_width;                                                 // +0x50
    Function* m_height;                                                // +0x54
    Function* m_depth;                                                 // +0x58
    Function* m_minimumAngle;                                          // +0x5c  in radians, 0 is along the y axis
    Function* m_maximumAngle;                                          // +0x60
    Function* m_speed;                                                 // +0x64
};

// Particles that start on a ball and fly in all directions.
class Explosion : public Emitter
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Explosion(ClassData* classData);
    virtual ~Explosion();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void InitAmount(Component* component);
    virtual void AddStartAmount(const float* values, Component* component, const ComponentStep* step);
    virtual void AddStepAmount(const float* values, Component* component, const ComponentStep* step);
    virtual void ClearAmount(Component* component);
    virtual void StartParticle(const float* emitterValues, float* values, Component* component, Particle* particle,
                               const ComponentStep* step, float age);

    static NodeClassData* s_class;                                     // 0x019421a8

private:
    Function* m_startAmount;                                           // +0x48  all at once
    Function* m_amount;                                                // +0x4c  particles for each second
    Function* m_radius;                                                // +0x50
    Function* m_speed;                                                 // +0x54
};

// Pieces that start at the points of a list.
class DebrisEmitter : public Fountain
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    DebrisEmitter(ClassData* classData);
    virtual ~DebrisEmitter();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void StartParticle(const float* emitterValues, float* values, Component* component, Particle* particle,
                               const ComponentStep* step, float age);

    static NodeClassData* s_class;                                     // 0x019421a0

private:
    Vec3          m_unknown68;                                         // +0x68  nobody uses it
    Array<Vec3>   m_points;                                            // +0x74
    Array<float>  m_pointValues;                                       // +0x7c  one for each point, only loaded and saved
    // ORIGINAL BUG: the constructor does not set it. Loading puts the number of points here, after which the first point follows.
    int           m_index;                                             // +0x84  the last point that was used
    bool          m_isRandom;                                          // +0x88  any point, or one after the other
};
}
