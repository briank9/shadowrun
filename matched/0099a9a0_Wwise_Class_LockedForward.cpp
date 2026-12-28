// STATUS: MATCH
// FUNCTION: 0x0099a9a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes the effect of an environment bus off the list of things that follow a game parameter, under the lock of the mixer.
// NAME: Wwise::Environment_UnsubscribeEffectParams

void __cdecl EnterCS();
void __cdecl LeaveCS();
void* __cdecl LookupEntry(int id);

struct Mgr {
    void RemoveMatching(void* entry, int b, int c, int d);
};

extern Mgr* g_mgr;

void __cdecl LockedRemove(int a, int b, int c) {
    EnterCS();
    void* p = LookupEntry(a);
    if (p) {
        g_mgr->RemoveMatching(p, b, c, 0);
    }
    LeaveCS();
}
