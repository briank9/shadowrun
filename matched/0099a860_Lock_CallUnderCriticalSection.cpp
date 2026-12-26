// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes the effect of the main bus off the list of things that follow a game parameter, under the lock of the mixer.
// NAME: Wwise::Bus_UnsubscribeMasterEffectParams
void Lock();
void* GetObj();
void Unlock();
struct Mgr { void fn(void*, int, int, int); };
extern Mgr* g_mgr;
// FUNCTION: 0099a860
void fn(int a, int b) {
    Lock();
    void* o = GetObj();
    if (o) g_mgr->fn(o, a, b, 0);
    Unlock();
}
