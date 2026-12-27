// Script action: was meant to run a console command. In this version it does nothing.
#pragma once

#include "Action.h"

namespace gaia
{
class Action_Console : public Action
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Console(ClassData* classData);
    virtual ~Action_Console();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 005aa330 ?Vf3A@Action_Console@gaia@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 005aa340 ?Vf3B@Action_Console@gaia@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01279d04

private:
    SharedWString m_command;                                           // +0x58
};
}

// INLINE: 005aa230 ??$IsA@VAction_Console@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::Action_Console>() const;
