// What a character can carry besides weapons: the base class of magic and tech.
#pragma once

#include "SrComponent.h"

class SharedWString;

namespace sr
{
class EquipmentModel;

class Equipment : public Component
{
public:
    // The numbers of magic and tech, as in the settings and in the scripts. The names come from GetEquipmentName.
    enum Number
    {
        kNoEquipment       = -1,
        kMinionMagic       = 0,
        kTeleportMagic     = 1,
        kTreeOfLifeMagic   = 2,
        kStrangleMagic     = 3,
        kGhostMagic        = 4,
        kGustMagic         = 5,
        kResurrectionMagic = 6,
        kMageBlastMagic    = 7,
        kTransformMagic    = 8,
        kGeckoTech         = 10,
        kGliderTech        = 11,
        kZoomTech          = 12,
        kHologramTech      = 13,
        kVisionTech        = 14,
        kHearingTech       = 15,
        kSmartlinkTech     = 16,
        kGrappleTech       = 17,
        kAntiMagicTech     = 18,
        kReflexesTech      = 19
    };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Equipment(ClassData* classData);
    virtual ~Equipment();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // One of the numbers above, from the settings.
    virtual int GetNumber();
    EquipmentModel* GetEquipmentModel() const { return ((const NodeReference<EquipmentModel>&)m_model).Get(); }

    static Adept::ComponentClassData* s_class;                         // 0x01959d04
};

// Returns false for a number that does not exist.
bool GetEquipmentName(SharedWString& name, int number);
}
