// The state of a character that guards a place: it goes there, stands there for a while or walks from point to point around it.
#pragma once

#include "FloatRange.h"
#include "State.h"

namespace sr
{
class State_Guard : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Guard(ClassData* classData);
    virtual ~State_Guard();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void NotifyOwnPlace();
    virtual void GetDebugText(SharedWString& text, bool showsStates);
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019596c0

private:
    void StartMove();                                                  // 0x00836630

    float                  m_duration;                                 // +0x40  how long it stays there
    Vec3                   m_place;                                    // +0x44
    double                 m_arriveTime;                               // +0x50
    bool                   m_hasArrived;                               // +0x58
    float                  m_farSpeedFactor;                           // +0x5c  the speed on the way unless it is calm
    float                  m_calmSpeedFactor;                          // +0x60
    float                  m_radius;                                   // +0x64  of the circle for the points to go to, or 0 to stay at the place
    FloatRange             m_moveDelay;                                // +0x68  between two ways
    double                 m_nextTime;                                 // +0x70  changes once a second and is not used
    char                   m_unknown78[8];                             // +0x78
    gaia::AreaOfOperation* m_ownArea;                                  // +0x80  the name is a guess
    float                  m_moveTime;                                 // +0x84  when it goes to the next point
};
}
