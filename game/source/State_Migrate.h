// The state of a character that walks to the area in which its squad has to stay.
#pragma once

#include "GameMath.h"
#include "State.h"

namespace gaia
{
class State_Migrate : public State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Migrate(ClassData* classData);
    virtual ~State_Migrate();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    // Nothing when the character is in its area already, or fights.
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x01279c54

private:
    // The farther away the area is, the stronger the wish to go there.
    float RateDistance(AreaOfOperation* area, int size, PathFlags flags, Vec3 place);
    void StartMove();
};
}
