// The state of a bot whose enemy is out of sight: it looks for a place from which it can see it, and goes there.
#pragma once

#include "AISearch.h"
#include "State.h"

namespace sr
{
class Bot_MoveToUncover : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_MoveToUncover(ClassData* classData);
    virtual ~Bot_MoveToUncover();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019595a8

private:
    void StartSearch();                                                // 0x0080e630

    gaia::Search* m_search;                                            // +0x40
};
}
