// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0099a8e0
// STATUS: MATCH
// DOES: [Audio] Makes a setting of the effect on the main bus follow a game parameter, under the lock of the mixer.
// NAME: Wwise::Bus_SubscribeMasterEffectParam
extern void w_EnterCriticalSection();
extern void w_LeaveCriticalSection();
extern int Getter_ActiveCueValue();
struct Params {
    int f0, f4, f8, fC, f10, f14, f18;
};
struct AudioMgr {
    void PlayEvent(int cue, int a, int b, int c, int d, int e, int f, int g, int h);
};
extern AudioMgr* g_audioMgr;
void Wrap_ForwardLockedAudioPlay(Params* p) {
    w_EnterCriticalSection();
    int cue = Getter_ActiveCueValue();
    if (cue != 0) {
        g_audioMgr->PlayEvent(cue, p->f4, p->f8, p->fC, p->f18, p->f10, p->f14, 0, 0);
    }
    w_LeaveCriticalSection();
}
