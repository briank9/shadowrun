// Collects what a character touches.
#pragma once

#include "Havok/hkCdPointCollector.h"

namespace Havok
{
// INLINE: 006104a0 ??_GCharacterPhantomCollector@Havok@@UAEPAXI@Z
class CharacterPhantomCollector : public hkAllCdPointCollector
{
public:
    // INLINE: 006100c0 ??0CharacterPhantomCollector@Havok@@QAE@XZ
    CharacterPhantomCollector() {}
    // INLINE: 006100f0 ??1CharacterPhantomCollector@Havok@@UAE@XZ
    virtual void AddCdPoint(const hkCdPoint& point);               // 0x0062c3c0, see CharacterPhantomGlue.cpp
};
}
