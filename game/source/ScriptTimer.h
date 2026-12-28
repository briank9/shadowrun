// A timer in a script of a mission.
#pragma once

namespace IO { class Stream; }

namespace gaia
{
class Timer
{
public:
    Timer();                                                           // 0x005cd2e0
    ~Timer();                                                          // 0x005cd310, empty
    void Start();                                                      // 0x005cd380
    void Stop();                                                       // 0x005cd3b0
    double GetTime();                                                  // 0x005cd450  without the pauses
    void Pause(bool isPaused);                                         // 0x005cd3d0  can be nested
    double GetElapsed();                                               // 0x005cd430  the name is a guess
    void Load(IO::Stream* stream);                                     // 0x005cd8b0
    void Save(IO::Stream* stream);                                     // 0x005cd930

private:
    double m_startTime;                                                // +0x00
    double m_totalPause;                                               // +0x08
    double m_unknown10;                                                // +0x10
    double m_pauseTime;                                                // +0x18
    double m_stopTime;                                                 // +0x20
    int    m_pauseDepth;                                               // +0x28
    bool   m_isRunning;                                                // +0x2c
};
}
