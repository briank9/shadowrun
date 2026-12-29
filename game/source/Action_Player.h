// Script action: gives players and characters tech, magic and weapons or takes them, and changes a few settings.
#pragma once

#include "Action.h"

namespace sr
{
class Action_Player : public gaia::Action
{
public:
    // The last four change settings of the player himself.
    enum Kind { kNone = 0, kAddTech = 1, kRemoveTech = 2, kAddMagic = 3, kRemoveMagic = 4, kSwitchCharacter = 5, kGiveWeapon =
        6, kTakeWeapon = 7, kNextWeapon = 8, kSetUnknown349 = 9, kClearUnknown = 10, kBuyWeapon = 11, kSetUnknown348 = 12,
        kTurnStickUpDownInOtherView = 13, kTurnStickUpDown = 14, kTurnStickLeftRightInOtherView = 15, kTurnStickLeftRight = 16 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Player(ClassData* classData);
    virtual ~Action_Player();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 00825ae0 ?Vf3A@Action_Player@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 00825af0 ?Vf3B@Action_Player@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01959628

private:
    Kind              m_kind;                                          // +0x58
    ResourceId        m_weapon;                                        // +0x60
    int               m_magic;                                         // +0x68
    int               m_tech;                                          // +0x6c
    gaia::ScriptValue m_character;                                     // +0x70  for kSwitchCharacter
};
}

// INLINE: 00825b60 ??$IsA@VAction_Player@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_Player>() const;

namespace IO
{
// INLINE: 00825a20 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Action_Player@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Player::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00825a40 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Action_Player@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Player::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00825b00 ??$Read@W4Kind@Action_Player@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Action_Player@sr@@@Z
// INLINE: 00825b20 ??$Write@W4Kind@Action_Player@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Action_Player@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Player::Kind>(IO::Stream*, sr::Action_Player::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Player::Kind>(IO::Stream*, const sr::Action_Player::Kind&);
}
