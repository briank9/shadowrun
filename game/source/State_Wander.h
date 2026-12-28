// The state of a character that walks around near the place where it began.
#pragma once

#include "GameMemory.h"
#include "FloatRange.h"
#include "GameMath.h"
#include "ScriptValue.h"
#include "State.h"

namespace sr
{
class State_Wander : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Wander(ClassData* classData);
    virtual ~State_Wander();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual ObjectHandle<gaia::AreaOfOperation>& GetArea();

    static Adept::ReceiverClassData* s_class;                          // 0x019596f4

private:
    void StartMove();                                                  // 0x008427d0

    float             m_radius;                                        // +0x40
    FloatRange        m_delay;                                         // +0x44  between two walks
    gaia::ScriptValue m_areaName;                                      // +0x4c  the area in which it has to stay
    ObjectHandle<gaia::AreaOfOperation> m_wanderArea;                  // +0x78  the area with that name
    Vec3              m_home;                                          // +0x7c
    float             m_waitTime;                                      // +0x88
    float             m_elapsedTime;                                   // +0x8c
    float             m_nearSpeed;                                     // +0x90  near its home
    float             m_farSpeed;                                      // +0x94
    bool              m_followsPlace;                                  // +0x98  the home moves with a place that the character gets
    bool              m_isAlarmed;                                     // +0x99
};
}
