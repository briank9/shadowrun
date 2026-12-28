// The state of a character whose opponent is hidden: it goes to a spot from which it could see the opponent.
#pragma once

#include "AISearch.h"
#include "TimedChance.h"
#include "State.h"

namespace sr
{
class State_MoveToUncover : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_MoveToUncover(ClassData* classData);
    virtual ~State_MoveToUncover();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x019596cc

private:
    void CheckOwner();                                                 // 0x00837da0

    short         m_unknown40;                                         // +0x40
    float         m_speedFactor;                                       // +0x44
    TimedChance   m_chance;                                            // +0x48  to look for a danger on the way
    gaia::Search* m_search;                                            // +0x58  not used
    bool          m_hasLooked;                                         // +0x5c
    Vec3          m_dangerPlace;                                       // +0x60  the point of the path from which the opponent can be seen
    double        m_nextTime;                                          // +0x70
};
}
