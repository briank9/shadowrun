// Animations that are mixed by the speed of a movement and have special ones for the change from one to another.
#pragma once

#include "AnimSpeedBlender.h"
#include "Array.h"

namespace Anim
{
// The transitions lead from the animation to others.
class LimitedSpeedBlendHolderSlot : public SpeedBlendHolderSlot
{
public:
    static void RegisterClass();                                       // 0x004ad390
    static void UnregisterClass();                                     // 0x004ab430
    static NodeLite* Create();                                         // 0x004acae0

    LimitedSpeedBlendHolderSlot(ClassData* classData);                 // 0x004ac520
    virtual ~LimitedSpeedBlendHolderSlot();                            // 0x004ac580
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x004ac610
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004ac710

    static NodeLiteClassData* s_class;                                 // 0x01277a18

    Array<TransitionSpeedBlendHolderSlot*> m_transitions;              // +0x1c
    int                                    m_chosenTransition;         // +0x24  -1: none
};
}
