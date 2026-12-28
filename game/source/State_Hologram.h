// The state of a hologram of a character: it walks to a place and back, or around in a small circle.
#pragma once

#include "FloatRange.h"
#include "State.h"

namespace sr
{
class State_Hologram : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Hologram(ClassData* classData);
    virtual ~State_Hologram();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void SetOwner(const gaia::AI* owner);
    virtual void Enter();
    virtual void Leave();
    virtual void UpdateKnowledge();
    virtual int GetControlMode() const;
    virtual int GetPriority() const;
    virtual double GetDesire();

    enum Mode { kWalking = 0, kStanding = 1 };
    void SetGoal(const Vec3& goal) { m_goal = goal; }

    static Adept::ReceiverClassData* s_class;                          // 0x01959564

private:
    void StartMove();                                                  // 0x00800fc0

    int        m_mode;                                                 // +0x40
    double     m_startTime;                                            // +0x48
    bool       m_unknown50;                                            // +0x50
    Vec3       m_goal;                                                 // +0x54  GetNowhere for none
    Vec3       m_target;                                               // +0x60  where it walks now
    float      m_moveTime;                                             // +0x6c  when it moves again, in seconds
    float      m_elapsedTime;                                          // +0x70
    FloatRange m_moveTimes;                                            // +0x74
};
}
