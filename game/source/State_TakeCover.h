// The state of a character that takes cover from its target when it is losing health.
#pragma once

#include "FloatRange.h"
#include "TimedChance.h"
#include "State.h"

namespace sr
{
class State_TakeCover : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_TakeCover(ClassData* classData);
    virtual ~State_TakeCover();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019596ec

private:
    void StartMove();                                                  // 0x00841400

    float       m_minHealthShare;                                      // +0x40  below it the character takes cover
    float       m_maxLoss;                                             // +0x44  so does it when it loses more than this share of its health in a second
    float       m_duration;                                            // +0x48  after one of these
    float       m_unknown4C;                                           // +0x4c  the time for m_unknown88
    float       m_speedFactor;                                         // +0x50
    bool        m_hidesWithoutRounds;                                  // +0x54  also takes cover when it has no rounds left
    bool        m_rolls;                                               // +0x55  the name is a guess
    bool        m_acts;                                                // +0x56  the name is a guess
    TimedChance m_chance;                                              // +0x58  to use the other distance
    FloatRange  m_dodgeDistances;                                      // +0x68
    float       m_unknown70;                                           // +0x70
    float       m_otherDistance;                                       // +0x74
    float       m_hurtTime;                                            // +0x78  it takes cover when it was hurt within that time
    float       m_health;                                              // +0x7c  a second ago
    double      m_startTime;                                           // +0x80  when it was last in danger
    double      m_unknown88;                                           // +0x88
    double      m_healthTime;                                          // +0x90  when it noted m_health
    bool        m_hasDodged;                                           // +0x98
    bool        m_isDodging;                                           // +0x99
    bool        m_unknown9A;                                           // +0x9a
    bool        m_isUrgent;                                            // +0x9b
    short       m_unknown9C;                                           // +0x9c
};
}
