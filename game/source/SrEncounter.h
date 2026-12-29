// The encounters and platoons of Shadowrun. Only what srAI uses; the classes come when their files are built.
#pragma once

#include "Encounter.h"
#include "Platoon.h"

namespace sr
{
class srEncounter : public gaia::Encounter
{
public:
    static Adept::ReceiverClassData* s_class;                          // 0x019596fc
};

class srPlatoon : public gaia::Platoon
{
public:
    // The names are guesses.
    int GetPhase() const { return m_phase; }

    static Adept::ReceiverClassData* s_class;                          // 0x01959700

private:
    char m_unknown1F8[0x10];                                           // +0x1f8
    int  m_phase;                                                      // +0x208
};
}
