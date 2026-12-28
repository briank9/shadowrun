// The state of a bot that turns to its target, along its way, or to where an enemy may appear.
#pragma once

#include "AIPathFollower.h"
#include "AISearch.h"
#include "FloatRange.h"
#include "State.h"

namespace sr
{
class Bot_Aim : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Aim(ClassData* classData);
    virtual ~Bot_Aim();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019595b0

private:
    void Turn(const Vec3& direction);                                  // 0x00810ab0
    void SearchLookPoint();                                            // 0x00810cc0

    char           m_unknown40[8];                                     // +0x40
    AIPathFollower m_follower;                                         // +0x48
    Vec3           m_direction;                                        // +0x78  to which it was turned last
    bool           m_looksAtTarget;                                    // +0x84  the name is a guess
    Vec3           m_lookPlace;                                        // +0x88
    double         m_lookTime;                                         // +0x98  when it looks somewhere else
    gaia::Search*  m_search;                                           // +0xa0
    FloatRange     m_lookDelay;                                        // +0xa4
};
}
