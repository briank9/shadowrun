// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ScriptTimer.cpp - the name is ours, the exe does not give the original one away.
// The timers of the scripts of a mission. The functions are at 0x005cd2e0-0x005cd9a3 in the exe, with others between them.
#include "GameMemory.h"
#include "ScriptTimer.h"
#include "GameClock.h"
#include "Stream.h"

namespace gaia
{
// FUNCTION: 005cd2e0 ??0Timer@gaia@@QAE@XZ
Timer::Timer()
{
    m_startTime = 0;
    m_totalPause = 0;
    m_pauseDepth = 0;
    m_isRunning = false;
    m_unknown10 = 0;
    m_pauseTime = 0;
    m_stopTime = 0;
}

// FUNCTION: 005cd310 ??1Timer@gaia@@QAE@XZ
Timer::~Timer()
{
}

// Starts a timer of the mission script at the present time.
// FUNCTION: 005cd380 ?Start@Timer@gaia@@QAEXXZ
void Timer::Start()
{
    if (!m_isRunning)
    {
        m_isRunning = true;
        m_pauseDepth = 0;
        m_stopTime = 0;
        m_unknown10 = 0;
        m_pauseTime = 0;
        m_startTime = g_gameClock->GetExactTime();
    }
}

// Stops a timer of the mission script at the present time, if it is running.
// FUNCTION: 005cd3b0 ?Stop@Timer@gaia@@QAEXXZ
void Timer::Stop()
{
    if (m_isRunning)
    {
        m_stopTime = g_gameClock->GetExactTime();
        m_isRunning = false;
    }
}

// Pauses or continues a timer of the mission script and adds up the time of the pauses; pauses can be nested.
// FUNCTION: 005cd3d0 ?Pause@Timer@gaia@@QAEX_N@Z
void Timer::Pause(bool isPaused)
{
    if (!m_isRunning)
        return;
    if (isPaused)
    {
        if (m_pauseDepth == 0)
            m_pauseTime = g_gameClock->GetExactTime();
        ++m_pauseDepth;
    }
    else if (m_pauseDepth != 0 && --m_pauseDepth == 0)
    {
        double pause = g_gameClock->GetExactTime() - m_pauseTime;
        m_unknown10 += pause;
        m_totalPause += pause;
    }
}

// Returns how long a timer of the mission script has run: until now, or until it was stopped.
// FUNCTION: 005cd430 ?GetElapsed@Timer@gaia@@QAENXZ
double Timer::GetElapsed()
{
    if (m_isRunning)
        return g_gameClock->GetExactTime() - m_totalPause;
    return m_stopTime - m_totalPause;
}

// Returns the time since the start without the pauses.
// FUNCTION: 005cd450 ?GetTime@Timer@gaia@@QAENXZ
double Timer::GetTime()
{
    if (m_pauseDepth != 0)
    {
        if (m_isRunning)
        {
            double time = g_gameClock->GetExactTime();
            return ((time - m_startTime) - m_unknown10) - (time - m_pauseTime);
        }
    }
    else
    {
        if (m_isRunning)
            return (g_gameClock->GetExactTime() - m_startTime) - m_unknown10;
    }
    return (m_stopTime - m_startTime) - m_unknown10;
}

// FUNCTION: 005cd8b0 ?Load@Timer@gaia@@QAEXPAVStream@IO@@@Z
void Timer::Load(IO::Stream* stream)
{
    IO::Read(stream, m_startTime);
    IO::Read(stream, m_totalPause);
    IO::Read(stream, m_unknown10);
    IO::Read(stream, m_pauseTime);
    IO::Read(stream, m_stopTime);
    IO::Read(stream, m_pauseDepth);
    IO::Read(stream, m_isRunning);
}

// FUNCTION: 005cd930 ?Save@Timer@gaia@@QAEXPAVStream@IO@@@Z
void Timer::Save(IO::Stream* stream)
{
    IO::Write(stream, m_startTime);
    IO::Write(stream, m_totalPause);
    IO::Write(stream, m_unknown10);
    IO::Write(stream, m_pauseTime);
    IO::Write(stream, m_stopTime);
    IO::Write(stream, m_pauseDepth);
    IO::Write(stream, m_isRunning);
}
}
