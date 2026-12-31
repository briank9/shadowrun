// The base class of the ways in which particles move.
#pragma once

#include "Function.h"
#include "Module.h"
#include "Particle.h"

namespace PixelStorm
{
class Component;

class __declspec(novtable) Physics : public Module
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Physics(ClassData* classData);
    virtual ~Physics();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Moves a particle by one step. values: what the curves can depend on; the version of this class puts age and phase of the particle there.
    // isNew: the first step of the particle.
    virtual void MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                              float timeStep, const Vec3* target) = 0;
    // Gives a new particle its random number, its phase and its lifetime.
    virtual void InitParticle(const float* emitterValues, float* values, Component* component, Particle* particle, float time);
    // The particle is gone after this step.
    virtual bool KillParticle(Component* component, Particle* particle);

    // Smooth noise: the sum of several layers, each twice as fine as the one before.
    float GetNoise(const float* values, float minimum, float range, float time) const;

    bool TurnsToVelocity() const { return m_turnsToVelocity; }
    Function* GetPitch() const { return m_pitch; }
    Function* GetYaw() const { return m_yaw; }
    Function* GetRoll() const { return m_roll; }

    static NodeClassData* s_class;                                     // 0x01942bc8

private:
    enum { kNoiseSize = 256 };
    static float s_noise[kNoiseSize];                                  // 0x019427c8  random numbers from 0 to 1

    Function* m_pitch;                                                 // +0x40  the rotation of a particle, see Renderer::GetRotation
    Function* m_yaw;                                                   // +0x44
    Function* m_roll;                                                  // +0x48
    float     m_noisePersistence;                                      // +0x4c  how strong each layer is against the one before
    float     m_noiseFrequency;                                        // +0x50
    int       m_noiseLayers;                                           // +0x54
    bool      m_turnsToVelocity;                                       // +0x58  a new particle points to where it flies

protected:
    unsigned char m_particleSize;                                      // +0x59  in floats
};
}
