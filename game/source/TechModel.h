// The settings of a tech: what all of them have in common, such as its cost, its effects and how long it recharges.
#pragma once

#include "EquipmentModel.h"
#include "KeyedNumber.h"

namespace sr
{
// The game registers it under the name sr::Tech::Model.
class TechModel : public EquipmentModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    TechModel(ClassData* classData);
    virtual ~TechModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);

    static Adept::ComponentModelClassData* s_class;                    // 0x01957cb4

protected:
    KeyedNumber m_essenceCost;                                         // +0x78
    bool m_unknown7C;                                                  // +0x7c
    ResourceId m_startEffect;                                          // +0x80
    ResourceId m_lastingEffect;                                        // +0x88
    ResourceId m_endEffect;                                            // +0x90
    float m_rechargeTime;                                              // +0x98
    float m_unknown9C;                                                 // +0x9c
    ResourceId m_screenEffect;                                         // +0xa0
    ResourceId m_unknownA8;                                            // +0xa8
    float m_runningEssenceCostOff;                                     // +0xb0  taken all the time; this one while the tech is off, a guess
    float m_runningEssenceCost;                                        // +0xb4  the one while it is on
};
}
