// Script action: waits for some time or until a condition holds.
#pragma once

#include "Action.h"
#include "Stream.h"

namespace gaia
{
class Condition;

class Action_Delay : public Action
{
public:
    enum Kind { kNothing = 0, kTime = 1, kCondition = 2 };

    static void RegisterClass();
    static void UnregisterClass();
    // INLINE: 005aaef0 ?Create@Action_Delay@gaia@@SAPAXW4HandlePool@@@Z
    static void* Create(HandlePool pool) { return new (pool) Action_Delay(s_class); }

    // INLINE: 005aae90 ??0Action_Delay@gaia@@QAE@PAVClassData@@@Z
    Action_Delay(ClassData* classData) : Action(classData)
    {
        m_time = 0.0f;
        m_beginTime = -1.0f;
        m_kind = kNothing;
        m_condition = 0;
    }
    virtual ~Action_Delay();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual void PrepareStep();
    virtual bool Update();
    virtual void ResolveNames();
    virtual void SetTrigger(Trigger* trigger);
    virtual void SetActive(bool isActive);
    virtual float GetDelay() const;
    // INLINE: 005aaed0 ?Vf3A@Action_Delay@gaia@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 005aaee0 ?Vf3B@Action_Delay@gaia@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01279d1c

private:
    Kind                    m_kind;                                    // +0x58
    float                   m_time;                                    // +0x5c  in seconds
    ObjectHandle<Condition> m_condition;                               // +0x60
    float                   m_beginTime;                               // +0x64  -1 when it does not wait yet
};
}

// INLINE: 005aae00 ??$IsA@VAction_Delay@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::Action_Delay>() const;

namespace IO
{
// INLINE: 005aad50 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Action_Delay@gaia@@@Z
inline Stream* ReadValue(Stream* stream, gaia::Action_Delay::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 005aad70 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Action_Delay@gaia@@@Z
inline Stream* WriteValue(Stream* stream, const gaia::Action_Delay::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 005aade0 ??$Read@W4Kind@Action_Delay@gaia@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Action_Delay@gaia@@@Z
// INLINE: 005aadc0 ??$Write@W4Kind@Action_Delay@gaia@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Action_Delay@gaia@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<gaia::Action_Delay::Kind>(IO::Stream*, gaia::Action_Delay::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<gaia::Action_Delay::Kind>(IO::Stream*, const gaia::Action_Delay::Kind&);
}
