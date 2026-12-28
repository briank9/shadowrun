// Script condition: an effect that a script started under a name is over.
#pragma once

#include "Condition.h"
#include "NamedEffects.h"

namespace sr
{
class Condition_Effect : public gaia::Condition
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_Effect(ClassData* classData);
    virtual ~Condition_Effect();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void PrepareStep();

    static Adept::ReceiverClassData* s_class;                          // 0x01959db0
    static NamedEffects*             s_effects;                        // 0x01959dac  sr::Action_Effect enters them
};
}

// INLINE: 0089acc0 ??$IsA@VCondition_Effect@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Condition_Effect>() const;
