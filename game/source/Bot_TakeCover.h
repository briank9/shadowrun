// The state of a bot that takes cover: it goes to a place where its enemy cannot see it, or away to another area of the map.
#pragma once

#include "TimedChance.h"
#include "State.h"

namespace sr
{
class srAI;

class Bot_TakeCover : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_TakeCover(ClassData* classData);
    virtual ~Bot_TakeCover();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019595ac

private:
    void MoveToCover();                                                // 0x0080faa0
    void Retreat();                                                    // 0x0080fd50

    float       m_minHealthShare;                                      // +0x40  with less it takes cover when it was hurt
    float       m_maxLoss;                                             // +0x44  the share of its health that it may lose in five seconds
    float       m_unknown48;                                           // +0x48
    TimedChance m_dangerChance;                                        // +0x4c  whether it runs from danger
    TimedChance m_teleportChance;                                      // +0x5c
    TimedChance m_smokeChance;                                         // +0x6c
    TimedChance m_unknown7C;                                           // +0x7c
    float       m_maxTime;                                             // +0x8c  it stays longer only when it is still hurt
    float       m_minTime;                                             // +0x90
    float       m_pause;                                               // +0x94  until it takes cover again
    float       m_unknown98;                                           // +0x98
    float       m_failTime;                                            // +0x9c  when it has found no way
    double      m_startTime;                                           // +0xa0
    double      m_endTime;                                             // +0xa8
    bool        m_isRetreating;                                        // +0xb0  goes to another area
    bool        m_hasNewGoal;                                          // +0xb1  its goal was in danger, so it looked for another one
};
}
