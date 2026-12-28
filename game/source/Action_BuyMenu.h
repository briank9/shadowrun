// Script action: opens or closes the buy screen of a player, or allows and forbids goods on it.
#pragma once

#include "Action.h"

namespace sr
{
class Action_BuyMenu : public gaia::Action
{
public:
    // The numbers are not those of HUDBuy::Page.
    enum Page { kWeapons = 1, kTech = 2, kMagic = 3 };
    enum Command { kAllow = 0, kForbid = 1, kOpen = 2, kClose = 3 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_BuyMenu(ClassData* classData);
    virtual ~Action_BuyMenu();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();

    static Adept::ReceiverClassData* s_class;                          // 0x01959614

private:
    Page    m_page;                                                    // +0x58
    Command m_command;                                                 // +0x5c
    int     m_index;                                                   // +0x60  the entry on the page
};
}

// INLINE: 00824200 ??$IsA@VAction_BuyMenu@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_BuyMenu>() const;

namespace IO
{
// INLINE: 008240a0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Page@Action_BuyMenu@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_BuyMenu::Page& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 008240c0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Page@Action_BuyMenu@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_BuyMenu::Page& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 008240e0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Command@Action_BuyMenu@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_BuyMenu::Command& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00824100 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Command@Action_BuyMenu@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_BuyMenu::Command& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00824180 ??$Read@W4Page@Action_BuyMenu@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Page@Action_BuyMenu@sr@@@Z
// INLINE: 008241c0 ??$Write@W4Page@Action_BuyMenu@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Page@Action_BuyMenu@sr@@@Z
// INLINE: 008241a0 ??$Read@W4Command@Action_BuyMenu@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Command@Action_BuyMenu@sr@@@Z
// INLINE: 008241e0 ??$Write@W4Command@Action_BuyMenu@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Command@Action_BuyMenu@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_BuyMenu::Page>(IO::Stream*, sr::Action_BuyMenu::Page&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_BuyMenu::Page>(IO::Stream*, const sr::Action_BuyMenu::Page&);
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_BuyMenu::Command>(IO::Stream*, sr::Action_BuyMenu::Command&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_BuyMenu::Command>(IO::Stream*, const sr::Action_BuyMenu::Command&);
}
