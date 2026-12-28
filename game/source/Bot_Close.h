// The state of a bot that runs up to its target.
#pragma once

#include "TimedChance.h"
#include "State.h"

namespace sr
{
class Bot_Close : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Close(ClassData* classData);
    virtual ~Bot_Close();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x0195959c

private:
    void StartMove();                                                  // 0x0080bb90

    TimedChance m_chance;                                              // +0x40  for Teleport
    float       m_failTime;                                            // +0x50  when it has found no way or one much too long
};
}
