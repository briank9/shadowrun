// What draws the particles of one emitter, and how they look. Only what the physics and the emitters need of it.
#pragma once

#include "Function.h"
#include "HandleTable.h"
#include "Module.h"
#include "NodeReference.h"

namespace PixelStorm
{
class Component;
class Physics;
struct ComponentStep;

class __declspec(novtable) Renderer : public Module
{
public:
    virtual int CreateComponent(int unknown);
    // Works out the values of a new particle that only this kind of renderer needs.
    virtual void InitParticle(float* values, Component* component, float* own, const ComponentStep* step);

    Function* GetPhaseMinimum() const { return m_phaseMinimum; }
    Function* GetPhaseMaximum() const { return m_phaseMaximum; }
    Function* GetLifetime() const { return m_lifetime; }
    Function* GetSize() const { return m_size; }
    const NodeReference<Physics>& GetPhysicsReference() const { return (const NodeReference<Physics>&)m_physics; }
    __forceinline Physics* GetPhysics() const { return (Physics*)FindObject(m_physics); }

private:
    char      m_unknown40[0x30];                                       // +0x40
    Function* m_phaseMinimum;                                          // +0x70
    Function* m_phaseMaximum;                                          // +0x74
    Function* m_lifetime;                                              // +0x78  in seconds, for the phase of the particle
    Function* m_size;                                                  // +0x7c
    unsigned  m_physics;                                               // +0x80  handle
};
}
