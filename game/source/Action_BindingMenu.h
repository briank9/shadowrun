// Script action: allows or forbids the selection wheel, with which a player chooses magic and tech.
#pragma once

#include "Action.h"

namespace sr
{
class Action_BindingMenu : public gaia::Action
{
public:
    // Nothing uses it any more.
    enum Kind { kNone = 0 };
    enum Command { kForbid = 0, kAllow = 1 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_BindingMenu(ClassData* classData);
    virtual ~Action_BindingMenu();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();

    static Adept::ReceiverClassData* s_class;                          // 0x0195960c

private:
    Kind    m_kind;                                                    // +0x58
    Command m_command;                                                 // +0x5c
};
}

// INLINE: 00823d20 ??$IsA@VAction_BindingMenu@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_BindingMenu>() const;

namespace IO
{
// INLINE: 00823bc0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Action_BindingMenu@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_BindingMenu::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00823be0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Action_BindingMenu@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_BindingMenu::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00823c00 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Command@Action_BindingMenu@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_BindingMenu::Command& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00823c20 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Command@Action_BindingMenu@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_BindingMenu::Command& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00823ca0 ??$Read@W4Kind@Action_BindingMenu@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Action_BindingMenu@sr@@@Z
// INLINE: 00823ce0 ??$Write@W4Kind@Action_BindingMenu@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Action_BindingMenu@sr@@@Z
// INLINE: 00823cc0 ??$Read@W4Command@Action_BindingMenu@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Command@Action_BindingMenu@sr@@@Z
// INLINE: 00823d00 ??$Write@W4Command@Action_BindingMenu@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Command@Action_BindingMenu@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_BindingMenu::Kind>(IO::Stream*, sr::Action_BindingMenu::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_BindingMenu::Kind>(IO::Stream*, const sr::Action_BindingMenu::Kind&);
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_BindingMenu::Command>(IO::Stream*, sr::Action_BindingMenu::Command&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_BindingMenu::Command>(IO::Stream*, const sr::Action_BindingMenu::Command&);
}
