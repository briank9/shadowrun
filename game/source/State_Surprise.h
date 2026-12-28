// The state of a character that is surprised by something: it stands still for a moment and shows it.
#pragma once

#include "AIEmotion.h"
#include "FloatRange.h"
#include "State.h"

namespace sr
{
class State_Surprise : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Surprise(ClassData* classData);
    virtual ~State_Surprise();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x01959600

private:
    gaia::MoodCause m_minCause;                                        // +0x40
    unsigned short  m_unknown44;                                       // +0x44
    float           m_duration;                                        // +0x48  in seconds
    float           m_startTime;                                       // +0x4c
    double          m_lastTime;                                        // +0x50
    FloatRange      m_unknown58;                                       // +0x58
};
}
namespace IO
{
// INLINE: 00822120 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4MoodCause@gaia@@@Z
inline Stream* ReadValue(Stream* stream, gaia::MoodCause& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00822140 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4MoodCause@gaia@@@Z
inline Stream* WriteValue(Stream* stream, const gaia::MoodCause& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00822210 ??$Read@W4MoodCause@gaia@@@IO@@YAPAVStream@0@PAV10@AAW4MoodCause@gaia@@@Z
// INLINE: 00822230 ??$Write@W4MoodCause@gaia@@@IO@@YAPAVStream@0@PAV10@ABW4MoodCause@gaia@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<gaia::MoodCause>(IO::Stream*, gaia::MoodCause&);
// INSTANTIATE: template IO::Stream* IO::Write<gaia::MoodCause>(IO::Stream*, const gaia::MoodCause&);
}
