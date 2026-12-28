// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Clock.cpp - the name comes from the class name Generic::Clock.
// The clocks of the game.
#include "Clock.h"
#include "GameMemory.h"
#include "MathHelpers.h"
#include "Stream.h"

namespace Generic
{

// ORIGINAL BUG: the loop never goes on to the next child, so this does not come back for a clock with children. The same is true
// for PauseAt.
// FUNCTION: 00487ba0 ?ResumeAt@Clock@Generic@@IAEXPBN@Z
void Clock::ResumeAt(const double* time)
{
    --m_numPauses;
    if (m_numPauses == 0)
        m_pausedTime += *time - m_pauseStart;
    Clock* child = m_firstChild;
    while (child)
        child->ResumeAt(time);
}

// Stops a clock and all clocks that depend on it: counts the stops and keeps the time of the first one.
// FUNCTION: 00487be0 ?PauseAt@Clock@Generic@@IAEXPBN@Z
void Clock::PauseAt(const double* time)
{
    if (m_numPauses++ == 0)
        m_pauseStart = *time;
    Clock* child = m_firstChild;
    while (child)
        child->PauseAt(time);
}

// Removes a clock and takes it out of the clock that it depends on.
// FUNCTION: 00487c10 ??1Clock@Generic@@UAE@XZ
Clock::~Clock()
{
    if (m_parent)
    {
        Clock* previous = 0;
        for (Clock* child = m_parent->m_firstChild; child != this; child = child->m_nextSibling)
            previous = child;
        if (previous)
            previous->m_nextSibling = m_nextSibling;
        else
            m_parent->m_firstChild = m_nextSibling;
    }
}

// INLINE: 00487cd0 ??_GClock@Generic@@UAEPAXI@Z

// Reads the state of a clock from a stream: the count of its stops and two times.
// FUNCTION: 00487d20 ?Load@Clock@Generic@@UAEXPAVStream@IO@@@Z
void Clock::Load(IO::Stream* stream)
{
    IO::Read(stream, m_numPauses);
    IO::Read(stream, m_pausedTime);
    IO::Read(stream, m_pauseStart);
}

// Writes the state of a clock to a stream: the count of its stops and two times.
// FUNCTION: 00487d60 ?Save@Clock@Generic@@UAEXPAVStream@IO@@@Z
void Clock::Save(IO::Stream* stream)
{
    IO::Write(stream, m_numPauses);
    IO::Write(stream, m_pausedTime);
    IO::Write(stream, m_pauseStart);
}

// Keeps a number between a lower and an upper limit.
// INLINE: 00487c90 ?Clamp@@YANNNN@Z
// INSTANTIATE: double (*useClampDouble)(double, double, double) = Clamp;

// Moves a clock on by the time since the last frame, within limits and at the speed of the game.
// FUNCTION: 00487da0 ?Update@FrameClock@Generic@@QAEXXZ
void FrameClock::Update()
{
    double now = GetTime();
    ReadFrequency();
    m_frameTime = now - m_lastTime;
    double frameTime = Clamp(m_frameTime, m_minFrameTime, m_maxFrameTime);
    m_frameTime = m_speed * frameTime;
    double gameSpeed = g_gameSpeed;
    double time = m_time;
    m_frameTime = m_frameTime * gameSpeed;
    m_time = time + m_frameTime;
    m_lastTime = now;
}

// FUNCTION: 00487e20 ?Load@FrameClock@Generic@@UAEXPAVStream@IO@@@Z
void FrameClock::Load(IO::Stream* stream)
{
    Clock::Load(stream);
    IO::Read(stream, m_lastTime);
    IO::Read(stream, m_time);
    IO::Read(stream, m_speed);
    IO::Read(stream, m_frameTime);
    IO::Read(stream, m_minFrameTime);
    IO::Read(stream, m_maxFrameTime);
}

// FUNCTION: 00487ec0 ?Save@FrameClock@Generic@@UAEXPAVStream@IO@@@Z
void FrameClock::Save(IO::Stream* stream)
{
    Clock::Save(stream);
    IO::Write(stream, m_lastTime);
    IO::Write(stream, m_time);
    IO::Write(stream, m_speed);
    IO::Write(stream, m_frameTime);
    IO::Write(stream, m_minFrameTime);
    IO::Write(stream, m_maxFrameTime);
}

// Sets the start time of a frame clock from a global constant and counts it on once.
// FUNCTION: 0053d580 ?Resume@FrameClock@Generic@@UAEXXZ
void FrameClock::Resume()
{
    m_frameTime = 1.0f / 30.0f;
    Clock::Resume();
}

}
