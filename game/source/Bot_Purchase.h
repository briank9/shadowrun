// The state of a bot that buys what its load-out preference wants, in the time for buying.
#pragma once

#include "State.h"

namespace sr
{
class LoadOutPref;
class srPlayer;

class Bot_Purchase : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Purchase(ClassData* classData);
    virtual ~Bot_Purchase();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual void FinishStep();                                         // 0x00812600
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x019595b8

private:
    // Buys rounds for one of the two weapons when it has fewer than that number of magazines. False when it has bought nothing.
    bool BuyAmmo(int weapon, int numClips, srPlayer* player);          // 0x00812040
    // Buys rounds for one of its weapons that its preference wants.
    bool BuyWantedAmmo(LoadOutPref* pref);                             // 0x008122c0

    double m_buyTime;                                                  // +0x40  when it bought the last thing
    bool   m_isIdle;                                                   // +0x48  the last step has bought nothing; the name is a guess
    bool   m_isDone;                                                   // +0x49
    float  m_startTime;                                                // +0x4c  it buys nothing before
    bool   m_unknown50;                                                // +0x50  true: it does not want to buy
    bool   m_waitsLonger;                                              // +0x51  three seconds to the next purchase and not half a second
};
}
