// The base class of the parts of an effect that make particles.
#pragma once

#include "Module.h"

struct Vec3;

namespace PixelStorm
{
class Component;
struct ComponentStep;
struct Particle;

// How many particles are still to be made stands in the component, as a number with a fraction. The names of the virtual functions
// are guesses, made from the places where the component calls them. values: what the functions of the emitter can depend on.
class __declspec(novtable) Emitter : public Module
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Emitter(ClassData* classData);
    virtual ~Emitter();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // For a new component.
    virtual void InitAmount(Component* component) = 0;
    // When the component starts.
    virtual void AddStartAmount(const float* values, Component* component, const ComponentStep* step) = 0;
    // In each step.
    virtual void AddStepAmount(const float* values, Component* component, const ComponentStep* step) = 0;
    // Makes the particles.
    virtual void Emit(const float* values, Component* component, const ComponentStep* step);
    // When the component has stopped.
    virtual void ClearAmount(Component* component) = 0;
    // Gives a new particle its values, its rotation, its position and its velocity.
    // age: how long ago the particle was made, as a part of the step.
    virtual void StartParticle(const float* emitterValues, float* values, Component* component, Particle* particle,
                               const ComponentStep* step, float age);

    static NodeClassData* s_class;                                     // 0x019421ac

private:
    unsigned char m_unknown40;                                         // +0x40  always 4
    unsigned      m_numMade;                                           // +0x44
};
}
