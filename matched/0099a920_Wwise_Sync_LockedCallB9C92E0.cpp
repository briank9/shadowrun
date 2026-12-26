// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes a setting of the effect on a bus, under the lock of the mixer.
// NAME: Wwise::Bus_SetEffectParam
void EnterLock();
void LeaveLock();
struct Target {
    virtual void Call(int a, int b, int c);
};
Target* __cdecl LookupTarget(int id);
// FUNCTION: 0099a920
void __cdecl Sync_LockedCall(int id, int a, int b, int c) {
    EnterLock();
    Target* t = LookupTarget(id);
    if (t != 0) {
        t->Call(a, b, c);
    }
    LeaveLock();
}
