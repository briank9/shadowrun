// Script action: wakes up AI characters, puts them to sleep, creates or removes them. Works on an encounter, a platoon or a squad.
#pragma once

#include "Action.h"

namespace gaia
{
class Action_Encounter : public Action
{
public:
    // The names of 2 and 3 are a guess.
    enum Order { kNone = 0, kCreate = 1, kRemove = 2, kKill = 3, kWakeUp = 4, kSleep = 5 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Encounter(ClassData* classData);
    virtual ~Action_Encounter();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual bool Update();
    virtual void FinishStep();
    // INLINE: 005a8ef0 ?Vf3A@Action_Encounter@gaia@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 005a8f00 ?Vf3B@Action_Encounter@gaia@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01279cec

private:
    void MarkSquads();
    void RemoveMembers();
    void KillMembers();
    bool WakeUpGroup();
    bool PutGroupToSleep();

    Order m_order;                                                     // +0x58
    bool  m_isStarted;                                                 // +0x5c
};
}

// INLINE: 005a8f70 ??$IsA@VAction_Encounter@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::Action_Encounter>() const;

namespace IO
{
// INLINE: 005a8e20 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Order@Action_Encounter@gaia@@@Z
inline Stream* ReadValue(Stream* stream, gaia::Action_Encounter::Order& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 005a8e40 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Order@Action_Encounter@gaia@@@Z
inline Stream* WriteValue(Stream* stream, const gaia::Action_Encounter::Order& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 005a8f30 ??$Read@W4Order@Action_Encounter@gaia@@@IO@@YAPAVStream@0@PAV10@AAW4Order@Action_Encounter@gaia@@@Z
// INLINE: 005a8f50 ??$Write@W4Order@Action_Encounter@gaia@@@IO@@YAPAVStream@0@PAV10@ABW4Order@Action_Encounter@gaia@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<gaia::Action_Encounter::Order>(IO::Stream*, gaia::Action_Encounter::Order&);
// INSTANTIATE: template IO::Stream* IO::Write<gaia::Action_Encounter::Order>(IO::Stream*, const gaia::Action_Encounter::Order&);
}
