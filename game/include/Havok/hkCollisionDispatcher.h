// Finds the code that tests two kinds of shapes against each other.
#pragma once

#include "Havok/hkBool.h"
#include "Havok/hkMonitorStream.h"

class hkCollisionDispatcher
{
public:
    // Whether a kind of shape can also be treated as another, more general one.
    // INLINE: 00617780 ?HasAlternateType@hkCollisionDispatcher@@QBE?AVhkBool@@HH@Z
    hkBool HasAlternateType(int type, int alternateType) const { return (m_alternateTypes[type] & (1 << alternateType)) != 0; }

private:
    char     m_unknown00[0x110];                                       // +0x00
    unsigned m_alternateTypes[32];                                     // +0x110  one bit for each kind; how many there are is a guess
};

// What every collision test gets to know.
struct hkCollisionInput
{
    // That the pointer is in a hkPadSpu is a guess.
    // INLINE: 00617720 ??B?$hkPadSpu@PAVhkCollisionDispatcher@@@@QBEPAVhkCollisionDispatcher@@XZ
    // INSTANTIATE: template class hkPadSpu<hkCollisionDispatcher*>;
    hkPadSpu<hkCollisionDispatcher*> m_dispatcher;                     // +0x00
};
