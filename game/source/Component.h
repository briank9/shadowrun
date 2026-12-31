// The part of an effect in the world that holds and draws the particles of one emitter. Only what the physics and the emitters need
// of it.
#pragma once

#include "ElementalSortedPrimitive.h"
#include "HandleTable.h"
#include "NodeReference.h"
#include "ObjectHandle.h"
#include "Particle.h"
#include "Array.h"
#include "ArrayList.h"
#include "GameMath.h"

namespace Adept { class Entity; }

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

    // INLINE: 006c1ba0 ?Set@ComponentStep@PixelStorm@@QAEAAU12@PBUMatrix4x3@@PAV?$Array@UVec3@@@@ABUVec3@@0PBMM@Z
    ComponentStep& Set(const Matrix4x3* place, Array<Vec3>* eyes, const Vec3& shift, const Matrix4x3* localPlace, const float* values, float time)
    {
        m_place = place;
        m_localPlace = localPlace;
        m_eyes = eyes;
        m_values = values;
        m_time = time;
        m_object = 0;
        (Vec3&)m_shift = shift;
        return *this;
    }

    const Vec3& GetShift() const { return (const Vec3&)m_shift; }

    const Matrix4x3* m_place;                                          // +0x00  of the effect
    const Matrix4x3* m_localPlace;                                     // +0x04
    Array<Vec3>*     m_eyes;                                           // +0x08  of all viewers; only the glows use them
    Shift            m_shift;                                          // +0x0c  counts as movement of the effect, too
    const float*     m_values;                                         // +0x18
    float            m_time;                                           // +0x1c  in seconds
    const Vec3*      m_target;                                         // +0x20
    Vec3             m_colliderTarget;                                 // +0x24  the one for Collider
    ObjectHandle<Adept::Entity> m_object;                              // +0x30  that the effect belongs to
};

class Component : public Elemental::SortedPrimitive
{
public:
    static void RegisterClass();                                       // 0x006af0a0
    static void UnregisterClass();                                     // 0x006ae700
    static Component* Create(HandlePool pool);                         // 0x006ae780

    static NodeClassData* s_class;                                     // 0x01941a30

    Component(ClassData* classData);                                   // 0x006ae3f0
    virtual ~Component();                                              // 0x006adce0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x006ac280
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x006ac290
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);   // 0x006ace80
    virtual void DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket);   // 0x006ad0f0
    virtual void Start(int unknown);                                   // 0x006af200
    virtual bool Update(int unknown);                                  // 0x006af7e0
    virtual void StopEmitting();                                       // 0x006ae1a0  the particles that are there live on
    virtual void KillAll();                                            // 0x006ad930
    virtual bool IsFinished();                                         // 0x006adb50
    // For the memory of one particle, before its first use and when it is not needed any more.
    virtual void ClearParticle(Particle* particle);                    // 0x006ac2a0
    virtual void FinishParticle(Particle* particle);                   // 0x006ac2c0
    void Init(Renderer* renderer, int unknown);                        // 0x006add80
    // Makes the parts of the effect whose time has come.
    void AddSubEffects(const ComponentStep& step);                     // 0x006ae9b0
    bool AlwaysTrue();                                                 // 0x006ac2e0
    float* GetParticleByCall(int i);                                   // 0x006acdc0
    // Where the numbers of the particles stand in the snapshot, see Elemental::ParameterNumber.
    enum { kFirstNumber = 0x37, kNumDrawnParticles = 0x38 };

    // INLINE: 006dae40 ?GetParticles@Component@PixelStorm@@QBEPAMXZ
    float* GetParticles() const { return Particles(); }
    void SetAmount(float amount) { *Particles() = amount; }
    Elemental::Element* GetEffect() const { return m_effect; }
    __forceinline Renderer* GetRenderer() const { return (Renderer*)FindObject(m_renderer.m_value); }
    unsigned short GetNumParticles() const { return m_numParticles; }
    Particle* GetParticle(unsigned short i) const { return (Particle*)(Particles() + m_particleSize * i + m_firstParticle); }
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
        return (Particle*)&Particles()[m_particleSize * m_last + m_firstParticle];
    }
    // The particle that this component belongs to, when it is one inside another.
    void SetOuterParticle(const Particle* particle)
    {
        m_values[kValueAge] = particle->m_age;
        m_values[kValuePhase] = particle->m_phase;
    }
    float* GetRendererValues(Particle* particle) const { return (float*)particle + m_rendererValues; }
    // The same number without the particle: WriteParticle has the particle as a list of floats.
    unsigned short GetRendererValuesPlace() const { return m_rendererValues; }
    unsigned GetRendererValuesPlaceAsInt() const { return m_rendererValues; }
    unsigned short GetNumVertices() const { return m_numVertices; }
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
    const NodeReference<Renderer>& GetRendererReference() const { return m_renderer; }
    const ParticleBounds& GetBounds() const { return m_bounds; }
    bool IsLooping() const { return (m_flags >> 1) & 1; }
    Matrix4x3& GetLastPlace() { return m_lastPlace; }

protected:
    // The memory of the base class. The first number: how many particles are still to be made.
    __forceinline float* Particles() const { return (float*)&m_vertices[0]; }

    void*            m_nextSubEffect;                                  // +0xf0  a place in the list of the renderer: the next one to be made
    Elemental::Element* m_effect;                                      // +0xf4
    NodeReference<Renderer> m_renderer;                                // +0xf8
    unsigned char    m_firstParticle;                                  // +0xfc  in floats
    unsigned char    m_numParts;                                       // +0xfd  of each particle, see Renderer
    float            m_values[16];                                     // +0x100 for the shader, see ParticleValue; the first and the third change from
                                                                       // particle to particle
    unsigned short   m_numParticles;                                   // +0x140  for how many there is room
    unsigned short   m_numVertices;                                    // +0x142  that the renderer writes for one particle
    unsigned short   m_particleSize;                                   // +0x144  in floats
    unsigned short   m_rendererValues;                                 // +0x146  their place in a particle, in floats
    ArrayList<NodeReference<Component> > m_children;                   // +0x148  the effects inside this one
    char             m_unknown158[8];                                  // +0x158
    ParticleBounds   m_bounds;                                         // +0x160
    // Bits of m_flags.
    enum { kIsRunning = 1, kIsLooping = 2, kIsLocal = 4 };
    bool HasFlag(unsigned i) const { return (m_flags >> i) & 1; }      // i: the number of the bit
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
