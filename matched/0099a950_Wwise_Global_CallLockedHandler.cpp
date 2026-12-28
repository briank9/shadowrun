// STATUS: MATCH
// FUNCTION: 0x0099a950
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes a setting of the effect on the main bus, under the lock of the mixer.
// NAME: Wwise::Bus_SetMasterEffectParam

struct Handler {
    virtual void Call(int a, int b, int c);
};
void EnterLock();
Handler* GetHandler();
void LeaveLock();

void CallLocked(int a, int b, int c) {
    EnterLock();
    Handler* h = GetHandler();
    if (h) h->Call(a, b, c);
    LeaveLock();
}
