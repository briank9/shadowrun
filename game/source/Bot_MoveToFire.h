// The state of a bot that looks for a place from which it can shoot at its target.
#pragma once

#include "State.h"

namespace sr
{
class Bot_MoveToFire : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_MoveToFire(ClassData* classData);
    virtual ~Bot_MoveToFire();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019595a4

private:
    void StartMove();                                                  // 0x0080d8a0

    Vec3  m_aimLimits;                                                 // +0x40  how far it may aim beside the target, up, to the side and the factor for both, the name is a guess
    float m_maxTime;                                                   // +0x4c  without aiming at the target
    float m_time;                                                      // +0x50  since it aimed at the target, or -1 while it waits for a way
    float m_distanceFactor;                                            // +0x54
    bool  m_isOnWay;                                                   // +0x58
};
}
