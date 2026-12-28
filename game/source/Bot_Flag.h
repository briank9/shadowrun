// The state of a bot that goes for the artifact, or for the base with it, in the game modes Raid and Extraction.
#pragma once

#include "HeapAllocator.h"
#include "TimedChance.h"
#include "State.h"

namespace sr
{
class Bot_Flag : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Flag(ClassData* classData);
    virtual ~Bot_Flag();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual int GetPriority() const;
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019595bc

private:
    void StartMove();                                                  // 0x008139f0

    bool        m_unknown40;                                           // +0x40
    float       m_minDistance;                                         // +0x44  to the artifact, for Smoke against an enemy
    float       m_maxDistance;                                         // +0x48
    TimedChance m_smokeChance;                                         // +0x4c
    float       m_failTime;                                            // +0x5c  when it has found no way to an artifact that nobody carries
};
}
