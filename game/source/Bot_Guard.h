// The state of a bot that stays at a place or around it: the one of a script, of its platoon or where it stood.
#pragma once

#include "FloatRange.h"
#include "State.h"

namespace sr
{
class Bot_Guard : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Guard(ClassData* classData);
    virtual ~Bot_Guard();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual int GetPriority() const;
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019595a0

private:
    void StartMove();                                                  // 0x0080caa0

    float      m_radius;                                               // +0x40  around the place in which it moves, 0 when it stands still
    FloatRange m_pause;                                                // +0x44  seconds from one spot to the next
    Vec3       m_place;                                                // +0x4c
    int        m_unknown58[2];                                         // +0x58
    float      m_nextTime;                                             // +0x60  for the next spot
    float      m_failTime;                                             // +0x64  when it has found no way
};
}
