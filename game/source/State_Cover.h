// The state of a character that watches the place where its opponent has disappeared.
#pragma once

#include "AIPathFollower.h"
#include "AngleRange.h"
#include "FloatRange.h"
#include "TimedChance.h"
#include "State.h"

namespace sr
{
class State_Cover : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Cover(ClassData* classData);
    virtual ~State_Cover();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x01959568

private:
    void TakeTarget();                                                 // 0x008019b0
    void ResetView()
    {
        float& yaw = m_yaw;                                            // one after the other
        yaw = 0.0f;
        float& pitch = m_pitch;
        pitch = 0.0f;
    }

    float          m_speed;                                            // +0x40  a factor
    FloatRange     m_durations;                                        // +0x44  in seconds
    TimedChance    m_viewChance;                                       // +0x4c  for a new direction to look to
    AngleRange     m_yaws;                                             // +0x5c
    AngleRange     m_pitches;                                          // +0x64
    TimedChance    m_moodChance;                                       // +0x6c
    Vec3           m_place;                                            // +0x7c  where the target was seen last
    Vec3           m_goal;                                             // +0x88  GetNowhere: not chosen yet
    float          m_endTime;                                          // +0x94
    bool           m_hasStarted;                                       // +0x98  to walk to the goal
    AIPathFollower m_follower;                                         // +0x9c
    AIPathFollower m_viewFollower;                                     // +0xcc
    unsigned short m_targetId;                                         // +0xfc  0 for none
    double         m_nextTime;                                         // +0x100
    float          m_yaw;                                              // +0x108  added to the direction in which it looks
    float          m_pitch;                                            // +0x10c
};
}
