// The base class of what makes the particles of a HighCapacityRenderer: simple particles, but many of them.
#pragma once

#include "HighCapacity.h"
#include "Module.h"

namespace PixelStorm
{
// The shapes that make the particles are in HighCapacityShapes.h.
class __declspec(novtable) HighCapacityEmitter : public Module
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HighCapacityEmitter(ClassData* classData);
    virtual ~HighCapacityEmitter();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Makes one particle. The object is the one that the effect belongs to.
    virtual void StartParticle(const Matrix4x3* place, float time, const HighCapacityRenderer* renderer, HighCapacityParticle* particle,
                               HighCapacityParticleState* state, ObjectHandle<Adept::Entity> object,
                               NodeReference<HighCapacityComponent> component) = 0;
    // How far the particles get on each axis, for the ball around them.
    virtual void GetReach(Vec3& out, const HighCapacityRenderer* renderer) = 0;

    static NodeClassData* s_class;                                     // 0x019421c8
};
}
