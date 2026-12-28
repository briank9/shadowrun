// Script condition: the buy screen of a player is open on a certain page, or closed.
#pragma once

#include "Condition.h"

namespace sr
{
class Condition_BuyMenu : public gaia::Condition
{
public:
    enum State { kOpen = 0, kClosed = 1 };
    // The numbers are not those of HUDBuy::Page.
    enum Page { kMain = 0, kWeapons = 1, kTech = 2, kMagic = 3, kUnknown4 = 4 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_BuyMenu(ClassData* classData);
    virtual ~Condition_BuyMenu();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 00899f30 ?IsMet@Condition_BuyMenu@sr@@UBE_NXZ
    virtual bool IsMet() const { return m_isFulfilled; }

    static Adept::ReceiverClassData* s_class;                          // 0x01959d8c

private:
    State m_state;                                                     // +0x68
    int   m_page;                                                      // +0x6c  a Page, while the screen is open
    bool  m_isFulfilled;                                               // +0x70
};
}

// INLINE: 00899f80 ??$IsA@VCondition_BuyMenu@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Condition_BuyMenu>() const;

namespace IO
{
// INLINE: 00899e90 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4State@Condition_BuyMenu@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Condition_BuyMenu::State& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00899eb0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4State@Condition_BuyMenu@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Condition_BuyMenu::State& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00899f40 ??$Read@W4State@Condition_BuyMenu@sr@@@IO@@YAPAVStream@0@PAV10@AAW4State@Condition_BuyMenu@sr@@@Z
// INLINE: 00899f60 ??$Write@W4State@Condition_BuyMenu@sr@@@IO@@YAPAVStream@0@PAV10@ABW4State@Condition_BuyMenu@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Condition_BuyMenu::State>(IO::Stream*, sr::Condition_BuyMenu::State&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Condition_BuyMenu::State>(IO::Stream*, const sr::Condition_BuyMenu::State&);
}
