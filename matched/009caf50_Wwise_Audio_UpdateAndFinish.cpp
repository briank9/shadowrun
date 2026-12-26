// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Does the work of the mixer for one step: handles the orders, tells the monitor when the output ran dry (at most every 8 steps), mixes the needed frames and removes what is finished.
// NAME: Wwise::LEngine_Perform

struct EngineObj {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual bool vf10();
    virtual void vf14();
};

struct ClockObj {
    unsigned char pad00[0x78];
    unsigned int tick;
};

extern EngineObj* g_pEngine;
extern ClockObj* g_pClock;
extern unsigned int g_lastTick;

void __cdecl List_PruneExpired();
void __cdecl Cmd_QueueAndSignal(int code);
void __cdecl Net_DispatchResultCode(int* pVal);
void __cdecl Pool_RemoveFinished();

// FUNCTION: 009caf50
int __cdecl Audio_UpdateAndFinish(int a1) {
    List_PruneExpired();
    if (g_pEngine->vf10() == true) {
        g_pEngine->vf14();
        unsigned int now = g_pClock->tick;
        if (g_lastTick == 0 || (now - g_lastTick) > 8) {
            Cmd_QueueAndSignal(0x3f6);
            g_lastTick = now;
        }
    }
    Net_DispatchResultCode(&a1);
    Pool_RemoveFinished();
    return a1;
}
