// Script condition: a device, such as a door or a lift, is in one of its two end states.
#pragma once

#include "Condition.h"

namespace sr
{
class Condition_Device : public gaia::Condition
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_Device(ClassData* classData);
    virtual ~Condition_Device();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();

    static Adept::ReceiverClassData* s_class;                          // 0x01959da4

private:
    bool m_isOn;                                                       // +0x68
};
}

// INLINE: 0089a9a0 ??$IsA@VCondition_Device@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Condition_Device>() const;
