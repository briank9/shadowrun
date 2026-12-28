// The state of a character that turns to its target in a fight, or looks around when it does not see it.
#pragma once

#include "AIPathFollower.h"
#include "AISearch.h"
#include "FloatRange.h"
#include "State.h"

namespace sr
{
class State_Aim : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Aim(ClassData* classData);
    virtual ~State_Aim();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x0195956c

private:
    void Turn(const Vec3& direction);                                  // 0x00802770

    char           m_unknown40[8];                                     // +0x40
    AIPathFollower m_follower;                                         // +0x48
    Vec3           m_direction;                                        // +0x78  to which it was turned last
    bool           m_looksAtTarget;                                    // +0x84  the name is a guess
    Vec3           m_lookPlace;                                        // +0x88
    double         m_lookTime;                                         // +0x98  when it looks somewhere else
    FloatRange     m_lookDelay;                                        // +0xa0
};
}
