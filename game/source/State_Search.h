// The state of a character that looks for an opponent whom it has lost.
#pragma once

#include "AISearch.h"
#include "State.h"

namespace sr
{
class srAI;

class State_Search : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Search(ClassData* classData);
    virtual ~State_Search();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019596e0

private:
    void StartSearch();                                                // 0x0083e3d0
    void GoToResult(srAI* owner);                                      // picked by chance

    bool          m_isOnlyFrightened;                                  // +0x40  whether it searches only with the mood 4
    float         m_radius;                                            // +0x44
    gaia::Search* m_search;                                            // +0x48  for places to look at
};
}
