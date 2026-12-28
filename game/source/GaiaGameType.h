// The rules of a game as the AI sees them. Only what the files here use so far.
#pragma once

#include "AdeptGameTypeRounds.h"

namespace gaia
{
class gaiaGameType : public Adept::GameTypeRounds
{
public:
    // The names come from the functions in matched/.
    virtual void PrepareMissionStep();                                 // 0x00590e70
    virtual void RunMissionStep();                                     // 0x00590e80
    virtual void FinishMissionStep();                                  // 0x00590e90
    virtual void Vf78();                                               // 0x00590e20
    virtual void Vf79() = 0;
    virtual void Vf7A();                                               // 0x00590e30
    virtual bool Vf7B();                                               // 0x005907e0  whether the AI may think
    virtual void Vf7C(bool unknown);                                   // 0x00590e40
};
}
