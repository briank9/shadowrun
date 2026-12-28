// The emitters for very many simple particles. Every class has a source file of its own.
#pragma once

#include "Array.h"
#include "HighCapacityEmitter.h"
#include "SharedString.h"

namespace PixelStorm
{
struct EmitterBox
{
    EmitterBox() {}
    EmitterBox(const Vec3& a, const Vec3& b) { max = b; min = a; }

    Vec3 min, max;
};

// Particles that start in a box.
class HighCapacityEmitterCube : public HighCapacityEmitter
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    HighCapacityEmitterCube(ClassData* classData);
    virtual ~HighCapacityEmitterCube();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void StartParticle(const Matrix4x3* place, float time, const HighCapacityRenderer* renderer, HighCapacityParticle* particle,
                               HighCapacityParticleState* state, ObjectHandle<Adept::Entity> object,
                               NodeReference<HighCapacityComponent> component);
    virtual void GetReach(Vec3& out, const HighCapacityRenderer* renderer);

    static NodeClassData* s_class;                                     // 0x019421c4

private:
    Vec3        m_middle;                                              // +0x40  the constructor does not set it
    Vec3        m_size;                                                // +0x4c
    Vec3        m_unknown58;                                           // +0x58  nobody uses it
    EffectRange m_speedX;                                              // +0x64
    EffectRange m_speedY;                                              // +0x6c
    EffectRange m_speedZ;                                              // +0x74
};

// Particles that start between two balls around a point.
class HighCapacityEmitterSphere : public HighCapacityEmitter
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    HighCapacityEmitterSphere(ClassData* classData);
    virtual ~HighCapacityEmitterSphere();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void StartParticle(const Matrix4x3* place, float time, const HighCapacityRenderer* renderer, HighCapacityParticle* particle,
                               HighCapacityParticleState* state, ObjectHandle<Adept::Entity> object,
                               NodeReference<HighCapacityComponent> component);
    virtual void GetReach(Vec3& out, const HighCapacityRenderer* renderer);

    static NodeClassData* s_class;                                     // 0x019421c0

private:
    bool        m_isTurned;                                            // +0x40  the shape turns with the effect
    Vec3        m_middle;                                              // +0x44
    EffectRange m_radius;                                              // +0x50
    EffectRange m_pitch;                                               // +0x58  in radians
    EffectRange m_unknown60;                                           // +0x60  nobody sets or uses it
    EffectRange m_speed;                                               // +0x68  away from the middle; when it is 0, the three speeds below count
    EffectRange m_speedX;                                              // +0x70
    EffectRange m_speedY;                                              // +0x78
    EffectRange m_speedZ;                                              // +0x80
};

// Particles that start at the points of a list.
class HighCapacityEmitterPointList : public HighCapacityEmitter
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    HighCapacityEmitterPointList(ClassData* classData);
    virtual ~HighCapacityEmitterPointList();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void StartParticle(const Matrix4x3* place, float time, const HighCapacityRenderer* renderer, HighCapacityParticle* particle,
                               HighCapacityParticleState* state, ObjectHandle<Adept::Entity> object,
                               NodeReference<HighCapacityComponent> component);
    virtual void GetReach(Vec3& out, const HighCapacityRenderer* renderer);

    static NodeClassData* s_class;                                     // 0x019421b8

private:
    Vec3* GetPoint(int i) { return &m_points[i]; }
    // The code of Load and Save depends on it.
    float* GetPointY(int i) { return &m_points[i].y; }

    Vec3        m_middle;                                              // +0x40  the constructor does not set it
    int         m_isInOrder;                                           // +0x4c  one point after the other, or any; the constructor does not set it
    int         m_numPoints;                                           // +0x50
    Vec3*       m_points;                                              // +0x54
    Vec3        m_scale;                                               // +0x58
    Vec3        m_unknown64;                                           // +0x64  nobody uses it
    EffectRange m_speedX;                                              // +0x70
    EffectRange m_speedY;                                              // +0x78
    EffectRange m_speedZ;                                              // +0x80
    EffectRange m_offsetX;                                             // +0x88  from the point; the constructor does not set the three
    EffectRange m_offsetY;                                             // +0x90
    EffectRange m_offsetZ;                                             // +0x98
};

// Particles that start along the bones of a character.
class HighCapacityEmitterBone : public HighCapacityEmitter
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    HighCapacityEmitterBone(ClassData* classData);
    virtual ~HighCapacityEmitterBone();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void StartParticle(const Matrix4x3* place, float time, const HighCapacityRenderer* renderer, HighCapacityParticle* particle,
                               HighCapacityParticleState* state, ObjectHandle<Adept::Entity> object,
                               NodeReference<HighCapacityComponent> component);
    virtual void GetReach(Vec3& out, const HighCapacityRenderer* renderer);

    static NodeClassData* s_class;                                     // 0x019421bc

private:
    Array<SharedString>m_firstJoints;                                  // +0x40  each bone goes from one joint to another
    Array<SharedString>m_secondJoints;                                 // +0x48
    Vec3        m_middle;                                              // +0x50  the constructor does not set it
    Vec3        m_size;                                                // +0x5c  of the box around the bone
    Vec3        m_unknown68;                                           // +0x68  nobody uses it
    EffectRange m_speedX;                                              // +0x74
    EffectRange m_speedY;                                              // +0x7c
    EffectRange m_speedZ;                                              // +0x84
};

// Particles that start at the place of the effect, for a ribbon.
class HighCapacityEmitterRibbon : public HighCapacityEmitter
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    HighCapacityEmitterRibbon(ClassData* classData);
    virtual ~HighCapacityEmitterRibbon();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void StartParticle(const Matrix4x3* place, float time, const HighCapacityRenderer* renderer, HighCapacityParticle* particle,
                               HighCapacityParticleState* state, ObjectHandle<Adept::Entity> object,
                               NodeReference<HighCapacityComponent> component);
    virtual void GetReach(Vec3& out, const HighCapacityRenderer* renderer);

    static NodeClassData* s_class;                                     // 0x019421b4

private:
    EmitterBox  m_box;                                                // +0x40  only loaded and saved
    char        m_unknown58[0x40];                                     // +0x58  nobody uses it
};

// Particles that start at one joint of a character, for a ribbon that ends at another joint.
class HighCapacityEmitterRibbonBone : public HighCapacityEmitter
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    HighCapacityEmitterRibbonBone(ClassData* classData);
    virtual ~HighCapacityEmitterRibbonBone();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void StartParticle(const Matrix4x3* place, float time, const HighCapacityRenderer* renderer, HighCapacityParticle* particle,
                               HighCapacityParticleState* state, ObjectHandle<Adept::Entity> object,
                               NodeReference<HighCapacityComponent> component);
    virtual void GetReach(Vec3& out, const HighCapacityRenderer* renderer);

    static NodeClassData* s_class;                                     // 0x019421b0

private:
    EmitterBox  m_box;                                                // +0x40  only loaded and saved
    Array<SharedString>m_firstJoints;                                  // +0x58  only the first entry is used
    Array<SharedString>m_secondJoints;                                 // +0x60
};
}
