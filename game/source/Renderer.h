// What draws the particles of one emitter, and how they look: the base class of all kinds. The names of the classes come from the exe,
// most of the others are ours.
#pragma once

#include "EffectAllocator.h"                                           // has to come before <list>, it switches the checked iterators off
#include "Function.h"
#include "GameMath.h"
#include "HandleTable.h"
#include "Module.h"
#include "NodeReference.h"
#include "ResourceId.h"
#include <list>

namespace PixelStorm
{
class ColorFunction;
class Component;
class Emitter;
class Physics;
class Renderer;
struct ComponentStep;
struct Particle;

// An effect inside an effect: particles that belong to those of another emitter.
class SubEffect : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    SubEffect(ClassData* classData) : Node(classData), m_function(0) {}
    virtual ~SubEffect();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x0194218c

    NodeReference<Renderer> m_renderer;                                // +0x0c
    float     m_key;                                                   // +0x10  the list of the renderer is sorted by it; perhaps a time
    int       m_unknown14;                                             // +0x14
    int       m_unknown18;                                             // +0x18
    Matrix4x3 m_place;                                                 // +0x20
    Function* m_function;                                              // +0x50
};

class Renderer : public Module
{
public:
    friend class Component;                                            // takes many of the settings

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Renderer(ClassData* classData);
    virtual ~Renderer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // "physics" or "emitter".
    virtual int  GetReferenceByName(SharedWString name);
    // The part of an effect in the world that uses this renderer.
    virtual Component* CreateComponent(int unknown);
    // Works out the values of a new particle that only this kind of renderer needs.
    virtual void InitParticle(float* values, Component* component, float* own, const ComponentStep* step);
    // In each step. The names of this one and of most of the next are guesses.
    virtual void UpdateParticle(const float* values, Component* component, Particle* particle, int unknown, const Matrix4x3* place, int unknown2);
    virtual Angles GetRotation(const float* values);
    // Writes the corner points of a particle and moves the place behind them.
    virtual void DrawParticle(Component* component, const float* values, const Vec3& eye, const Vec3& up, Particle* particle, char** place);
    virtual void WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix);

    // The same as DrawParticle. effectPlace: 0 or the place of the whole effect.
    void DrawParticleInPlace(Component* component, const float* values, const Vec3& eye, const Vec3& up, Particle* particle, char** place,
                             const Matrix4x3* effectPlace);            // 0x006d8f70
    void AddSubEffect(SubEffect* subEffect);                           // 0x006da930
    // Not more than one drawing step has room for.
    void SetMaxParticles(unsigned short count);

    Function* GetPhaseMinimum() const { return m_phaseMinimum; }
    Function* GetPhaseMaximum() const { return m_phaseMaximum; }
    Function* GetLifetime() const { return m_lifetime; }
    Function* GetSize() const { return m_size; }
    const NodeReference<Physics>& GetPhysicsReference() const { return m_physics; }
    __forceinline Physics* GetPhysics() const { return (Physics*)FindObject(m_physics.m_value); }
    __forceinline Emitter* GetEmitter() const { return (Emitter*)FindObject(m_emitter.m_value); }

    static NodeClassData* s_class;                                     // 0x01942188

protected:
    typedef std::list<SubEffect*, EffectAllocator<SubEffect*> > SubEffects;

    SubEffects     m_subEffects;                                       // +0x40
    int            m_primitiveType;                                    // +0x4c  as Direct3D knows it
    unsigned char  m_vertexSize;                                       // +0x50  this name and the next two are guesses
    unsigned char  m_verticesPerPart;                                  // +0x51
    unsigned char  m_numParts;                                         // +0x52
    bool           m_facesCamera;                                      // +0x53  when both are set, it turns only around the axis up
    bool           m_facesCameraUpright;                               // +0x54
    bool           m_turnsWithEffect;                                  // +0x55
    bool           m_staysInFrontOfEffect;                             // +0x56  two units behind its place
    bool           m_unknown57;                                        // +0x57
    bool           m_unknown58;                                        // +0x58
    IO::Cachable*  m_shaderBall;                                       // +0x5c
    ResourceId     m_shaderBallId;                                     // +0x60
    ColorFunction* m_color;                                            // +0x68
    Function*      m_unknown6C;                                        // +0x6c
    Function*      m_phaseMinimum;                                     // +0x70
    Function*      m_phaseMaximum;                                     // +0x74
    Function*      m_lifetime;                                         // +0x78  in seconds, for the phase of the particle
    Function*      m_size;                                             // +0x7c
    NodeReference<Physics> m_physics;                                  // +0x80
    NodeReference<Emitter> m_emitter;                                  // +0x84
    unsigned short m_maxParticles;                                     // +0x88
    unsigned char  m_numOwnValues;                                     // +0x8a  how many floats a particle has for the renderer, in bytes
};
}
