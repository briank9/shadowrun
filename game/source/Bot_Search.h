// The state of a bot that knows of no enemy: it goes to places in the areas of its squad.
#pragma once

#include "AISearch.h"
#include "State.h"

namespace sr
{
class Bot_Search : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Search(ClassData* classData);
    virtual ~Bot_Search();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x01959598

private:
    void StartSearch();                                                // 0x0080ab10

    gaia::Search* m_search;                                            // +0x40  for a place to go to
    int           m_unknown44[3];                                      // +0x44
    bool          m_isSearching;                                       // +0x50
    float         m_nextTime;                                          // +0x54  when it looks for the next place
};
}
