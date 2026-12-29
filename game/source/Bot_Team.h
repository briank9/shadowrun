// The state of a bot that holds a place which its squad has given to it.
#pragma once

#include "State.h"

namespace sr
{
class Bot_Team : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Team(ClassData* classData);
    virtual ~Bot_Team();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019595c4

    double& GetLookTime() { return m_lookTime; }

private:
    void StartMove();                                                  // 0x00815480

    int    m_unknown40;                                                // +0x40
    float  m_radius;                                                   // +0x44  how close is close enough
    double m_lookTime;                                                 // +0x48  when it got its place to look at
    double m_placeTime;                                                // +0x50
};
}
