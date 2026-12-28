// Script action: brings a device, such as a door or a lift, into one of its two end states.
#pragma once

#include "Action.h"

namespace sr
{
class Action_Device : public gaia::Action
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Device(ClassData* classData);
    virtual ~Action_Device();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 0082c880 ?Vf3A@Action_Device@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 0082c890 ?Vf3B@Action_Device@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01959658

private:
    bool m_isOn;                                                       // +0x58
};
}

// INLINE: 0082c8c0 ??$IsA@VAction_Device@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_Device>() const;
