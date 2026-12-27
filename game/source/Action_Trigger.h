// Script action: switches a trigger on or off.
#pragma once

#include "Action.h"

namespace gaia
{
class Action_Trigger : public Action
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Trigger(ClassData* classData);
    virtual ~Action_Trigger();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    // INLINE: 005aba10 ?Vf3A@Action_Trigger@gaia@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }

    static Adept::ReceiverClassData* s_class;                          // 0x01279d2c

private:
    bool m_isActive;                                                   // +0x58  what the trigger is set to
};
}

// INLINE: 005aba30 ??$IsA@VAction_Trigger@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::Action_Trigger>() const;
