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
    static Adept::ReceiverClassData* s_class;                          // 0x01959700
};
}
