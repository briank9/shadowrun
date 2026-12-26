// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009be4c0
// STATUS: MATCH
// DOES: [Audio] Tells the sound monitor what happened to a sound with others behind it; code 9 becomes 10 when the next one was not prepared.
// NAME: Wwise::ContinuousPBI_NotifyMonitor

struct Obj {
    unsigned char pad[0x19c];
    unsigned char flags;
    void Lock();
    void Unlock();
    void SetState(int s);
    void SetStateLocked(int s) {
        Lock();
        if (s == 9 && !(flags & 1)) {
            s = 10;
        }
        SetState(s);
        Unlock();
    }
};

void (Obj::*g_keep)(int) = &Obj::SetStateLocked;
