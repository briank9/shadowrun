// The state of a character that gets out of a danger zone, such as that of a grenade.
#pragma once

#include "AISearch.h"
#include "FloatRange.h"
#include "TimedChance.h"
#include "State.h"

namespace sr
{
class State_Evade : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Evade(ClassData* classData);
    virtual ~State_Evade();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019595f8

private:
    Vec3 GetWayOut(gaia::AI* owner, float radius, int level, bool unknown); // 0x0081ff10  only the number of the parameters is known
    void FindWayOut();                                                 // 0x00820480

    TimedChance   m_chance;                                            // +0x40  not used
    bool          m_rolls;                                             // +0x50  the name is a guess
    gaia::Search* m_search;                                            // +0x54  not used
    bool          m_isDone;                                            // +0x58
    Vec3          m_goal;                                              // +0x5c
    Vec3          m_dodgePlace;                                        // +0x68
    float         m_startTime;                                         // +0x74
    FloatRange    m_distances;                                         // +0x78  at which it rolls to the goal
    bool          m_acts;                                              // +0x80  the name is a guess
    bool          m_isInZone;                                          // +0x81  the name is a guess
};
}
