// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
void EnterLock();
void LeaveLock();
struct Target {
    virtual void Call(int a, int b, int c);
};
Target* __cdecl LookupTarget2(int id);
// FUNCTION: 0099aa30
void __cdecl Sync_LockedCall2(int id, int a, int b, int c) {
    EnterLock();
    Target* t = LookupTarget2(id);
    if (t != 0) {
        t->Call(a, b, c);
    }
    LeaveLock();
}
