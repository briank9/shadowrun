// Script condition: the selection wheel of a player is open with a certain choice, or closed.
#pragma once

#include "Condition.h"

namespace sr
{
class Condition_BindingMenu : public gaia::Condition
{
public:
    enum State { kOpen = 0, kClosed = 1 };
    enum Choice { kNothing = 0, kMagic = 1, kOther = 2 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_BindingMenu(ClassData* classData);
    virtual ~Condition_BindingMenu();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 00899a80 ?IsMet@Condition_BindingMenu@sr@@UBE_NXZ
    virtual bool IsMet() const { return m_isFulfilled; }

    static Adept::ReceiverClassData* s_class;                          // 0x01959d84

private:
    State m_state;                                                     // +0x68
    int   m_choice;                                                    // +0x6c  a Choice, while the wheel is open
    bool  m_isFulfilled;                                               // +0x70
};
}

// INLINE: 00899ad0 ??$IsA@VCondition_BindingMenu@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Condition_BindingMenu>() const;

namespace IO
{
// INLINE: 008999e0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4State@Condition_BindingMenu@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Condition_BindingMenu::State& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00899a00 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4State@Condition_BindingMenu@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Condition_BindingMenu::State& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00899a90 ??$Read@W4State@Condition_BindingMenu@sr@@@IO@@YAPAVStream@0@PAV10@AAW4State@Condition_BindingMenu@sr@@@Z
// INLINE: 00899ab0 ??$Write@W4State@Condition_BindingMenu@sr@@@IO@@YAPAVStream@0@PAV10@ABW4State@Condition_BindingMenu@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Condition_BindingMenu::State>(IO::Stream*, sr::Condition_BindingMenu::State&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Condition_BindingMenu::State>(IO::Stream*, const sr::Condition_BindingMenu::State&);
}
