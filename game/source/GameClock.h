// The time of the game.
#pragma once

// Only what the files here use. The names are ours.
class GameClock
{
public:
    double GetExactTime() const { return m_time; }
    float GetTime() const { return (float)m_time; }
    float GetFrameTime() const { return (float)m_frameTime; }
    // Values per picture were chosen for a game with 30 pictures per second. This makes them fit the real speed.
    float GetFrameFactor() const
    {
        float factor = (float)m_frameTime * 30.0f;
        return factor;
    }

private:
    char   m_unknown00[0x30];                                          // +0x00
    double m_time;                                                     // +0x30  in seconds
    char   m_unknown38[8];                                             // +0x38
    double m_frameTime;                                                // +0x40  in seconds
};
extern GameClock* g_gameClock;                                         // 0x0126deec
