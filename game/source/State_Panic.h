// The state of a character in panic: it runs away from what has frightened it, and hides or cowers when it can go no further.
#pragma once

#include "Threat.h"
#include "AIPathFollower.h"
#include "FloatRange.h"
#include "TimedChance.h"
#include "State.h"

namespace sr
{
class State_Panic : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Panic(ClassData* classData);
    virtual ~State_Panic();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual int GetControlMode() const;
    virtual double GetDesire();
    virtual void GetDebugText(SharedWString& text, bool showsStates);

    static Adept::ReceiverClassData* s_class;                          // 0x019595fc

private:
    void StartMove();                                                  // 0x00821450
    void TurnAround();                                                 // 0x00821290
    gaia::Threat* GetAttackerOfTarget();                               // 0x008210c0

    unsigned       m_causes;                                           // +0x40  what can frighten it, see AIEmotion::m_causes
    double         m_moveTime;                                         // +0x48  when it moved last, or began to hide
    double         m_hideTime;                                         // +0x50  when it began to hide
    FloatRange     m_dodgeRange;                                       // +0x58  the distances of the next point of its path at which it dodges
    TimedChance    m_dodgeChance;                                      // +0x60
    TimedChance    m_chance;                                           // +0x70
    TimedChance    m_actionChance;                                     // +0x80
    int            m_oldMood;                                          // +0x90
    unsigned short m_targetId;                                         // +0x94  from whom it runs away
    bool           m_canAct;                                           // +0x96  uses magic or tech on the way; the name is a guess
    bool           m_isHiding;                                         // +0x97
    bool           m_isDone;                                           // +0x98
    bool           m_comesBack;                                        // +0x99  the panic can end before its time; the name is a guess
    bool           m_isCowering;                                       // +0x9a
    bool           m_hasDodged;                                        // +0x9b
    bool           m_hasNoPath;                                        // +0x9c
    int            m_numHides;                                         // +0xa0
    double         m_minTime;                                          // +0xa8  in seconds
    double         m_hideDuration;                                     // +0xb0  in seconds
    double         m_startTime;                                        // +0xb8
    AIPathFollower m_follower;                                         // +0xc0  where it looks while it hides
};
}
