// The state of a character that looks around while it stands: at a given place, to where an enemy may appear, or here and there.
#pragma once

#include "AIPathFollower.h"
#include "AngleRange.h"
#include "FloatRange.h"
#include "ResourceId.h"
#include "TimedChance.h"
#include "State.h"

namespace sr
{
class State_Look : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Look(ClassData* classData);
    virtual ~State_Look();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x0195957c

private:
    bool IsSmallTurn(const Vec3& from, const Vec3& to, const Vec3& turn);   // 0x00804fa0
    void SetLookDirection(const Vec3& direction);                      // 0x00805030
    void StartPause();                                                 // 0x00805170

    float          m_time;                                             // +0x40  since it began to look there, in seconds
    float          m_duration;                                         // +0x44
    float          m_startTime;                                        // +0x48
    float          m_unknown4C;                                        // +0x4c
    Vec3           m_direction;                                        // +0x50  to which it was turned last
    Vec3           m_unknown5C;                                        // +0x5c
    Vec3           m_place;                                            // +0x68  the name is a guess
    bool           m_isActing;                                         // +0x74  plays an animation meanwhile
    bool           m_unknown75;                                        // +0x75
    bool           m_unknown76;                                        // +0x76
    bool           m_unknown77;                                        // +0x77
    ResourceId     m_unknown78;                                        // +0x78
    TimedChance    m_unknown80;                                        // +0x80
    FloatRange     m_durations;                                        // +0x90  in seconds
    AngleRange     m_unknown98;                                        // +0x98
    AngleRange     m_unknownA0;                                        // +0xa0
    float          m_actionChance;                                     // +0xa8
    AIPathFollower m_follower;                                         // +0xac
    int            m_unknownDC;                                        // +0xdc
};
}
