// The state of a platoon of bots that defends an area or the artifact.
#pragma once

#include "teamp_State.h"

namespace sr
{
class teamp_defend : public teamp_State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    teamp_defend(ClassData* classData);
    virtual ~teamp_defend();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual double GetDesire();
    virtual bool Update();
    virtual void Enter();

    static Adept::ReceiverClassData* s_class;                          // 0x01959724

private:
    void AddPlacesOfAreas();
    void AddPlaces();
};
}
