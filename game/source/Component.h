// The part of an effect in the world that holds and draws the particles of one emitter. Only what the physics and the emitters need
// of it.
#pragma once

#include "HandleTable.h"
#include "Particle.h"
#include "GameMath.h"

namespace Elemental { class Element; }

namespace PixelStorm
{
class Renderer;

// The ball around the particles. Everything but the ball stays empty.
struct ParticleBounds
{
    struct Ball
    {
        float x, y, z, radius;
        Ball() {}
        Ball(const Vec3& middle, const float& r) : x(middle.x), y(middle.y), z(middle.z), radius(r) {}
        Ball& operator=(const Ball& ball) { x = ball.x; y = ball.y; z = ball.z; radius = ball.radius; return *this; }
    };
    ParticleBounds() {}
    ParticleBounds& operator=(const ParticleBounds& other)
    {
        for (int i = 0; i < 4; ++i)
            m_rotation[i] = other.m_rotation[i];
        for (int i = 0; i < 3; ++i)
            m_halfSize[i] = other.m_halfSize[i];
        m_ball = other.m_ball;
        return *this;
    }
    // The smallest one around both.
    void SetMerged(const ParticleBounds* a, const Ball* b);            // 0x006ac770

    Ball  m_ball;                                                      // +0x00
    float m_rotation[4];                                               // +0x10
    float m_halfSize[3];                                               // +0x20
    int   m_unknown2C;                                                 // +0x2c
};

// What a component is given for one step of time.
struct ComponentStep
{
    // A Vec3 without functions: Beam::Emit copies it as a block.
    struct Shift { float x, y, z; };
    const Vec3& GetShift() const { return (const Vec3&)m_shift; }

    const Matrix4x3* m_place;                                          // +0x00  of the effect
    int              m_unknown04[2];                                   // +0x04
    Shift            m_shift;                                          // +0x0c  counts as movement of the effect, too
    const float*     m_values;                                         // +0x18
    float            m_time;                                           // +0x1c  in seconds
    const Vec3*      m_target;                                         // +0x20
    Vec3             m_colliderTarget;                                 // +0x24  the one for Collider
    int              m_unknown30;                                      // +0x30
};

// Stands for the part of Component that comes from Elemental::Primitive.
class ComponentShape
{
public:
    virtual ~ComponentShape();
    virtual void Vf01();
    virtual void Vf02();
    virtual void Vf03();
    virtual void Vf04();
    virtual void Vf05();
    virtual void Vf06();
    virtual void Vf07();
    virtual void Vf08();
    virtual void Vf09();
    virtual void Vf0A();
    virtual void Vf0B();
    virtual void Vf0C();
    virtual void Vf0D();
    virtual void Vf0E();
    virtual void Vf0F();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15();
    virtual void Vf16();
    virtual void Vf17();
    virtual void Vf18();

private:
    char m_unknown004[0xdc];                                           // +0x04
};

class Component : public ComponentShape
{
public:
    virtual ~Component();
    virtual void Start(int unknown);                                   // 0x006af200
    virtual bool Update(int unknown);                                  // 0x006af7e0
    virtual void StopEmitting();                                       // 0x006ae1a0  the particles that are there live on
    virtual void KillAll();                                            // 0x006ad930
    virtual void Vf1D();                                               // 0x006adb50  asks whether it is over
    bool AlwaysTrue();                                                 // 0x006ac2e0

    // INLINE: 006dae40 ?GetParticles@Component@PixelStorm@@QBEPAMXZ
    float* GetParticles() const { return m_particles; }
    void SetAmount(float amount) { *m_particles = amount; }
    Elemental::Element* GetEffect() const { return m_effect; }
    __forceinline Renderer* GetRenderer() const { return (Renderer*)FindObject(m_renderer); }
    unsigned short GetNumParticles() const { return m_numParticles; }
    Particle* GetParticle(unsigned short i) const { return (Particle*)(m_particles + m_particleSize * i + m_firstParticle); }
    float GetEmitterAge() const { return m_emitterAge; }
    float GetEmitterPhase() const { return m_emitterPhase; }
    double GetEmitterAgeAfter(float time) const { return m_emitterAgeStep * time + m_emitterAge; }
    // Its particles move with the effect.
    bool IsLocal() const { return (m_flags >> 2) & 1; }
    // The particles stand in a ring.
    unsigned short GetFirst() const { return m_first; }
    unsigned short GetLast() const { return m_last; }
    // Only when there is a free place.
    __forceinline Particle* AddParticle()
    {
        if (m_first == m_numParticles)
        {
            m_first = 0;
            m_last = 0;
        }
        else if (++m_last == m_numParticles)
        {
            m_last = 0;
        }
        m_numAlive++;
        return (Particle*)&m_particles[m_particleSize * m_last + m_firstParticle];
    }
    float* GetRendererValues(Particle* particle) const { return (float*)particle + m_rendererValues; }
    void AddToBounds(const Particle* particle)
    {
        ParticleBounds::Ball ball(particle->m_position, particle->m_size);
        ParticleBounds merged;
        merged.SetMerged(&m_bounds, &ball);
        m_bounds = merged;
    }
    const Matrix4x3& GetPlace() const { return m_place; }
    // Turns the particles and puts them to the middle of the effect.
    __forceinline void SetRotation(const Angles& angles)
    {
        float zero = g_zero;
        Matrix3x3 rotation;
        rotation.SetFromAngles(angles);
        m_place.x = rotation.x;
        m_place.y = rotation.y;
        m_place.z = rotation.z;
        m_place.position = Vec3(zero, zero, zero);
    }
    void SetEffect(Elemental::Element* effect) { m_effect = effect; }
    const ParticleBounds& GetBounds() const { return m_bounds; }
    unsigned IsLooping() const { return (m_flags >> 1) & 1; }
    Matrix4x3& GetLastPlace() { return m_lastPlace; }

private:
    float*           m_particles;                                      // +0xe0  the first number: how many particles are still to be made
    char             m_unknown0E4[0x10];                               // +0xe4
    Elemental::Element* m_effect;                                      // +0xf4
    unsigned         m_renderer;                                       // +0xf8  handle
    unsigned char    m_firstParticle;                                  // +0xfc  in floats
    char             m_unknown0FD[0x43];                               // +0xfd
    unsigned short   m_numParticles;                                   // +0x140  for how many there is room
    unsigned short   m_unknown142;                                     // +0x142
    unsigned short   m_particleSize;                                   // +0x144  in floats
    unsigned short   m_rendererValues;                                 // +0x146  their place in a particle, in floats
    char             m_unknown148[0x18];                               // +0x148
    ParticleBounds   m_bounds;                                         // +0x160
    unsigned         m_flags;                                          // +0x190
    char             m_unknown194[0xc];                                // +0x194
    Matrix4x3        m_place;                                          // +0x1a0  relative to the effect
    Matrix4x3        m_lastPlace;                                      // +0x1d0  of the effect, one step before
    double           m_startTime;                                      // +0x200
    float            m_emitterAge;                                     // +0x208  0 to 1
    float            m_emitterAgeStep;                                 // +0x20c  1 / lifetime
    float            m_emitterPhase;                                   // +0x210
    unsigned short   m_numAlive;                                       // +0x214
    unsigned short   m_first;                                          // +0x216  the particles stand in a ring
    unsigned short   m_last;                                           // +0x218
};
}
