// Script action: tells AI characters whom to fight and whom to leave alone.
#pragma once

#include "Action.h"

namespace sr
{
class Action_Threat : public gaia::Action
{
public:
    enum Command { kIgnore = 1, kSetTarget = 2, kStopIgnoring = 3, kForgetTarget = 4, kForgetAll = 5, kMakeKnown = 6 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Threat(ClassData* classData);
    virtual ~Action_Threat();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    // INLINE: 00825090 ?Vf3A@Action_Threat@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 008250a0 ?Vf3B@Action_Threat@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01959620

private:
    gaia::AI* GetOpponent();

    gaia::ScriptValue m_opponent;                                      // +0x58
    Command           m_command;                                       // +0x84
};
}

// INLINE: 00825170 ??$IsA@VAction_Threat@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_Threat>() const;

namespace IO
{
// INLINE: 00824fd0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Command@Action_Threat@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Threat::Command& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00824ff0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Command@Action_Threat@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Threat::Command& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00825120 ??$Read@W4Command@Action_Threat@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Command@Action_Threat@sr@@@Z
// INLINE: 00825140 ??$Write@W4Command@Action_Threat@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Command@Action_Threat@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Threat::Command>(IO::Stream*, sr::Action_Threat::Command&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Threat::Command>(IO::Stream*, const sr::Action_Threat::Command&);
}

namespace sr
{
// 0 when the value names no character.
inline gaia::AI* Action_Threat::GetOpponent()
{
    gaia::AI* opponent = 0;
    if (!m_opponent.IsBlank())
    {
        Adept::Receiver* object = m_opponent.GetObjectOfKind(GetOwner().Get(), gaia::kValueCharacter);
        if (object)
            opponent = (gaia::AI*)object;
    }
    return opponent;
}
}
