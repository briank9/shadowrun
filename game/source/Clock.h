// The clocks of the game. A clock can depend on another one and stops together with it. The names of the classes come from the exe.
#pragma once

#include "ElementalHeap.h"

namespace IO { class Stream; }

namespace Generic
{
class Clock
{
public:
    Clock(Clock* parent) throw();                                      // 0x00671b50
    virtual ~Clock();
    virtual void Resume();                                             // 0x00671dc0  has to run once for each Pause
    virtual void Load(IO::Stream* stream);
    virtual void Save(IO::Stream* stream);

    void   Pause();                                                    // 0x00671ea0
    bool   IsPaused() const { return m_numPauses > 0; }
    double GetTime();                                                  // 0x00671f90  in seconds, without the time that it was stopped

    static void ReadFrequency();                                       // 0x00671ab0  of the counter of Windows

protected:
    void PauseAt(const double* time);
    void ResumeAt(const double* time);

    // The class starts with 4 free bytes after the pointer to the virtual functions, because of the numbers of double precision.
    Clock* m_parent;                                                   // +0x08  0 or the clock that this one depends on
    Clock* m_nextSibling;                                              // +0x0c
    Clock* m_firstChild;                                               // +0x10
    unsigned m_numPauses;                                              // +0x14
    double m_pausedTime;                                               // +0x18  how long it was stopped so far
    double m_pauseStart;                                               // +0x20
};

// Moves on once for each picture. The global one is g_gameClock, see GameClock.h.
class FrameClock : public Clock
{
public:
    // INLINE: 0053d520 ??0FrameClock@Generic@@QAE@PAVClock@1@MM@Z
    FrameClock(Clock* parent, float minFrameTime, float maxFrameTime)
        : Clock(parent), m_lastTime(0.0), m_time(0.0), m_speed(1.0), m_frameTime(0.0), m_minFrameTime(minFrameTime), m_maxFrameTime(maxFrameTime)
    {
    }
    virtual void Resume();                                             // 0x0053d580
    virtual void Load(IO::Stream* stream);
    virtual void Save(IO::Stream* stream);

    void Update();
    double GetPictureTime() const { return m_time; }
    double GetFrameTime() const { return m_frameTime; }
    // 1 for the usual speed.
    // INLINE: 0074be50 ?SetSpeed@FrameClock@Generic@@QAEXN@Z
    void SetSpeed(double speed) { m_speed = speed; }

    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_elementalHeapReference.m_heap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

private:
    double m_lastTime;                                                 // +0x28  the time of the clock at the last picture
    double m_time;                                                     // +0x30
    double m_speed;                                                    // +0x38
    double m_frameTime;                                                // +0x40
    double m_minFrameTime;                                             // +0x48
    double m_maxFrameTime;                                             // +0x50
};
extern Clock* g_mainClock;                                             // 0x0126dee8
}
extern double g_gameSpeed;                                             // 0x010f1000
