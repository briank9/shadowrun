// The base class of the parts of an effect that make particles.
#pragma once

#include "Function.h"
#include "Module.h"

namespace PixelStorm
{
class __declspec(novtable) Emitter : public Module
{
public:
    Function* GetPhaseMinimum() const { return m_phaseMinimum; }
    Function* GetPhaseMaximum() const { return m_phaseMaximum; }
    Function* GetLifetime() const { return m_lifetime; }

private:
    char      m_unknown40[0x30];                                       // +0x40
    Function* m_phaseMinimum;                                          // +0x70
    Function* m_phaseMaximum;                                          // +0x74
    Function* m_lifetime;                                              // +0x78  in seconds, for the phase of the particle
};
}
