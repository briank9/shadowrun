// The settings of a magic: what all of them have in common, such as its cost, its effects and how long it takes.
#pragma once

#include "EquipmentModel.h"
#include "KeyedFloat.h"
#include "KeyedNumber.h"

namespace sr
{
// The game registers it under the name sr::Magic::Model.
class MagicModel : public EquipmentModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    MagicModel(ClassData* classData);
    virtual ~MagicModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);

    static Adept::ComponentModelClassData* s_class;                    // 0x01957cb0

public:
    KeyedNumber m_essenceCost;                                         // +0x78
    KeyedFloat m_runningEssenceCost;                                   // +0x7c
    float m_quickSlotCost;                                             // +0x80
    KeyedNumber m_essenceHold;                                         // +0x84  held back as long as the objects of the magic exist
    float m_castTime;                                                  // +0x88
    float m_rechargeTime;                                              // +0x8c
    KeyedFloat m_unknown90;                                            // +0x90
    bool m_unknown94;                                                  // +0x94
    float m_recoil;                                                    // +0x98
    float m_recoilInAir;                                               // +0x9c
    int m_castAnimation1;                                              // +0xa0
    int m_castAnimation2;                                              // +0xa4
    ResourceId m_castEffect;                                           // +0xa8
    ResourceId m_activeEffect;                                         // +0xb0
    ResourceId m_failedEffect;                                         // +0xb8
    ResourceId m_endEffect;                                            // +0xc0
    ResourceId m_lastingEffect1;                                       // +0xc8
    ResourceId m_lastingEffect2;                                       // +0xd0
    ResourceId m_objectGoneEffect;                                     // +0xd8
    ResourceId m_projectile;                                           // +0xe0
    ResourceId m_unknownE8;                                            // +0xe8
    ResourceId m_screenEffect;                                         // +0xf0
};
}
