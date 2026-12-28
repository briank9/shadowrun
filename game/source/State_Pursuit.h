// The state of a character that follows its target when the target is too far away for the weapon.
#pragma once

#include "State.h"

namespace sr
{
class State_Pursuit : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Pursuit(ClassData* classData);
    virtual ~State_Pursuit();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x019596f0

private:
    void StartMove();                                                  // 0x00841f60
};
}
