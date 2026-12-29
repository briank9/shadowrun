// The state of a character that runs at its target and strikes it when it is near.
#pragma once

#include "FloatRange.h"
#include "Threat.h"
#include "TimedChance.h"
#include "State.h"

namespace sr
{
class srAI;

class State_Charge : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Charge(ClassData* classData);
    virtual ~State_Charge();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019596e8

private:
    // Where to run to: ahead of the target, or to its place when nobody can stand there.
    static void GetInterceptPoint(srAI* owner, gaia::Threat* target, Vec3* point);   // 0x0083fb80
    void StartMove();                                                  // 0x00840290

    float       m_desire;                                              // +0x40  the name is a guess
    float       m_maxDistance;                                         // +0x44  to the target
    FloatRange  m_jumpRange;                                           // +0x48  the distances for a jump
    TimedChance m_jumpChance;                                          // +0x50
    TimedChance m_actChance;                                           // +0x60  for magic or tech
    float       m_unknown70;                                           // +0x70
    float       m_jumpDistance;                                        // +0x74  of the last jump that was looked for
    float       m_jumpRise;                                            // +0x78
    float       m_unknown7C;                                           // +0x7c
    float       m_unknown80;                                           // +0x80
    float       m_actDistance;                                         // +0x84
    float       m_delay;                                               // +0x88  until it shouts at the target
    Vec3        m_target;                                              // +0x8c
    bool        m_hasShouted;                                          // +0x98  the name is a guess
};
}
