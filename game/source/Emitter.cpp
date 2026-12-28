// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Emitter.cpp - the name is ours, the exe does not give the original one away.
// The base class of the parts of an effect that make particles. The functions are at 0x006dfea0-0x006e07ef in the exe.
// Not here: the empty 0x006dfec0.
#include "Emitter.h"
#include "Component.h"
#include "ErrorList.h"
#include "Physics.h"
#include "PhysicsKinds.h"
#include "Renderer.h"
#include "Stream.h"
#include <string.h>

namespace PixelStorm
{
NodeClassData* Emitter::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f41128

// FUNCTION: 006dfea0 ?UnregisterClass@Emitter@PixelStorm@@SAXXZ
void Emitter::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006dfed0 ??0Emitter@PixelStorm@@QAE@PAVClassData@@@Z
Emitter::Emitter(ClassData* classData) : Module(classData)
{
    m_unknown40 = 4;
    m_numMade = 0;
}

// FUNCTION: 006dfef0 ??1Emitter@PixelStorm@@UAE@XZ
Emitter::~Emitter() {}

// Loads the emitter. It has no data of its own.
// FUNCTION: 006dff00 ?Load@Emitter@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Emitter::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Module::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        m_unknown40 = 4;
}

// FUNCTION: 006dff40 ?Save@Emitter@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Emitter::Save(IO::Stream* stream, ErrorList* errors) { Module::Save(stream, errors); }

// FUNCTION: 006dff50 ?RegisterClass@Emitter@PixelStorm@@SAXXZ
void Emitter::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Emitter", Module::s_class, kClassGroupPixelStorm, 5, 0, s_versions, 0);
}

// Makes as many particles as the component still owes: finds a free place in its ring, spreads them evenly over the step, lets the
// physics move each one by the rest of the step and makes the bounds of the component larger.
// FUNCTION: 006e0050 ?Emit@Emitter@PixelStorm@@UAEXPBMPAVComponent@2@PBUComponentStep@2@@Z
void Emitter::Emit(const float* emitterValues, Component* component, const ComponentStep* step)
{
    Renderer* renderer = component->GetRenderer();
    Physics* physics = renderer->GetPhysics();
    float* amount = component->GetParticles();
    unsigned short number = (unsigned short)*amount;
    __declspec(align(16)) float values[kNumParticleValues];
    unsigned short i = 0;
    memcpy_s(values, sizeof(values), emitterValues, sizeof(values));
    while (i < number)
    {
        // The ring is full.
        if (component->GetLast() + 1 == component->GetFirst())
            break;
        if (component->GetFirst() == 0 && component->GetLast() + 1 == component->GetNumParticles())
            break;
        Particle* particle = component->AddParticle();
        float age = (float)(number - i - 1) / number;
        i++;
        StartParticle(emitterValues, values, component, particle, step, age);
        renderer->InitParticle(values, component, component->GetRendererValues(particle), step);
        particle->m_age = age * step->m_time * particle->m_ageStep;
        float clamped = particle->m_age;
        if (clamped < 0.0f)
            clamped = 0.0f;
        else if (clamped > (double)0.999999f)
            clamped = 0.999999f;
        particle->m_age = clamped;
        values[kValueAge] = clamped;
        m_numMade++;
        values[kValueRow] = (float)m_numMade;
        particle->m_size = renderer->GetSize()->Evaluate(values);
        Vec3* position = &particle->m_position;
        Vec3* velocity = &particle->m_velocity;
        if (physics->IsA(Collider::s_class))
        {
            Vec3 target(step->m_colliderTarget);
            physics->MoveParticle(values, component, particle, position, velocity, true, step->m_time, &target);
        }
        else
        {
            physics->MoveParticle(values, component, particle, position, velocity, true, step->m_time, step->m_target);
        }
        if (physics->TurnsToVelocity())
        {
            Vec3 direction(particle->m_velocity);
            particle->m_rotation.PointAxis(direction, 1, 2, 0);
        }
        component->AddToBounds(particle);
    }
    if (i > 0)
        *amount -= number;
}

// Lets the physics set up the particle and gives it the rotation of the component in the world.
// FUNCTION: 006e0470 ?StartParticle@Emitter@PixelStorm@@UAEXPBMPAMPAVComponent@2@PAUParticle@2@PBUComponentStep@2@M@Z
void Emitter::StartParticle(const float* emitterValues, float* values, Component* component, Particle* particle,
                            const ComponentStep* step, float age)
{
    component->GetRenderer()->GetPhysics()->InitParticle(emitterValues, values, component, particle, age);
    const ParticleRotation& place = (const ParticleRotation&)component->GetPlace();
    const ParticleRotation& effectPlace = (const ParticleRotation&)*step->m_place;
    __declspec(align(16)) ParticleRotation rotation;
    rotation.m_numbers[0][0] = place.Get(0, 0) * effectPlace.m_numbers[0][0] + place.Get(0, 1) * effectPlace.m_numbers[1][0] + place.Get(0, 2) * effectPlace.m_numbers[2][0];
    rotation.m_numbers[1][0] = place.Get(1, 0) * effectPlace.m_numbers[0][0] + place.Get(1, 1) * effectPlace.m_numbers[1][0] + place.Get(1, 2) * effectPlace.m_numbers[2][0];
    rotation.m_numbers[2][0] = place.Get(2, 0) * effectPlace.m_numbers[0][0] + place.Get(2, 1) * effectPlace.m_numbers[1][0] + place.Get(2, 2) * effectPlace.m_numbers[2][0];
    rotation.m_numbers[0][1] = place.Get(0, 0) * effectPlace.m_numbers[0][1] + place.Get(0, 1) * effectPlace.m_numbers[1][1] + place.Get(0, 2) * effectPlace.m_numbers[2][1];
    rotation.m_numbers[1][1] = place.Get(1, 0) * effectPlace.m_numbers[0][1] + place.Get(1, 1) * effectPlace.m_numbers[1][1] + place.Get(1, 2) * effectPlace.m_numbers[2][1];
    rotation.m_numbers[2][1] = place.Get(2, 0) * effectPlace.m_numbers[0][1] + place.Get(2, 1) * effectPlace.m_numbers[1][1] + place.Get(2, 2) * effectPlace.m_numbers[2][1];
    rotation.m_numbers[0][2] = place.Get(0, 0) * effectPlace.m_numbers[0][2] + place.Get(0, 1) * effectPlace.m_numbers[1][2] + place.Get(0, 2) * effectPlace.m_numbers[2][2];
    rotation.m_numbers[1][2] = place.Get(1, 0) * effectPlace.m_numbers[0][2] + place.Get(1, 1) * effectPlace.m_numbers[1][2] + place.Get(1, 2) * effectPlace.m_numbers[2][2];
    rotation.m_numbers[2][2] = place.Get(2, 0) * effectPlace.m_numbers[0][2] + place.Get(2, 1) * effectPlace.m_numbers[1][2] + place.Get(2, 2) * effectPlace.m_numbers[2][2];
    particle->m_rotation = rotation;
}
}
