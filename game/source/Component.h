// The part of an effect in the world that holds and draws the particles of one emitter. Only what the physics needs of it.
#pragma once

#include "HandleTable.h"
#include "Particle.h"

namespace PixelStorm
{
class Emitter;

class Component
{
public:
    __forceinline Emitter* GetEmitter() const { return (Emitter*)FindObject(m_emitter); }
    unsigned short GetNumParticles() const { return m_numParticles; }
    Particle* GetParticle(unsigned short i) const { return (Particle*)(m_particles + m_particleSize * i + m_firstParticle); }
    float GetEmitterAge() const { return m_emitterAge; }
    float GetEmitterPhase() const { return m_emitterPhase; }

private:
    char           m_unknown000[0xe0];
    float*         m_particles;                                        // +0xe0
    char           m_unknown0E4[0x14];                                 // +0xe4
    unsigned       m_emitter;                                          // +0xf8  handle
    unsigned char  m_firstParticle;                                    // +0xfc  in floats
    char           m_unknown0FD[0x43];                                 // +0xfd
    unsigned short m_numParticles;                                     // +0x140
    unsigned short m_unknown142;                                       // +0x142
    unsigned short m_particleSize;                                     // +0x144  in floats
    char           m_unknown146[0xc2];                                 // +0x146
    float          m_emitterAge;                                       // +0x208
    int            m_unknown20C;                                       // +0x20c
    float          m_emitterPhase;                                     // +0x210
};
}
