// The thread that lets the AI think. The name of the thread comes from the exe ("AI Thread"), as does that of the class,
// gaia::gaiaThread; the names of the members are ours.
#pragma once

#include "ArrayList.h"
#include "TriggeredThread.h"

struct Color;

namespace gaia
{
class AI;

class gaiaThread : public Generic::TriggeredThread
{
public:
    gaiaThread();                                                      // 0x00582640
    virtual ~gaiaThread();                                             // 0x005822c0
    virtual int Run();                                                 // 0x005829a0

    void WakeUp();                                                     // 0x00582070
    // Waits until the step is done. The color is that of the waiting in the pictures of the time that the developers could look at.
    void Wait(int milliseconds, const Color& color);                   // 0x00582080, not in AIThread.cpp yet

private:
    void PrepareStep();                                                // 0x00582740

    void*          m_doneEvent;                                        // +0x20  set when a step is done
    ArrayList<AI*> m_objects;                                          // +0x24  think in this step
};
extern gaiaThread* g_aiThread;                                         // 0x01279c14

// INSTANTIATE: template class ArrayList<gaia::AI*>;

// The parts of a step of the AI.
enum AIPhase
{
    kNoAIStep          = 0,
    kHandlingMessages  = 1,
    kPreparingAIStep   = 2,
    kRunningAIStep     = 3,
    kFinishingAIStep   = 4
};
void SetAIPhase(AIPhase phase);                                        // 0x005cd330
void ResetTurn();                                                      // 0x005cd320
void Unknown005CD340();                                                // 0x005cd340, empty in this version
void CreateWorldAI();                                                  // 0x005cd9b0  unless there is one
void CreateStandingGroups();                                           // 0x005cda60
}
