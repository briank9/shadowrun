// The thread that lets the AI think. Only what the files here use so far.
#pragma once

struct Color;

namespace gaia
{
class AIThread
{
public:
    // The names are ours.
    void WakeUp();                                                     // 0x00582070
    // The color is that of the waiting in the pictures of the time that the developers could look at.
    void Wait(int milliseconds, const Color& color);                   // 0x00582080
};
extern AIThread* g_aiThread;                                           // 0x01279c14

// The parts of a step of the AI. What 2 and 3 are is not known yet.
enum AIPhase
{
    kNoAIStep          = 0,
    kHandlingMessages  = 1,
    kFinishingAIStep   = 4
};
void SetAIPhase(AIPhase phase);                                        // 0x005cd330
void ResetTurn();                                                      // 0x005cd320
void Unknown005CD340();                                                // 0x005cd340, empty in this version
void CreateWorldAI();                                                  // 0x005cd9b0  unless there is one
void CreateStandingGroups();                                           // 0x005cda60
}
