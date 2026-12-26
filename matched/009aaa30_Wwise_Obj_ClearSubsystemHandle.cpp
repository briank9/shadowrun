// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009aaa30
// STATUS: MATCH
// DOES: [Audio] Stops and gives up the sounds of the attached bank, frees the bank and forgets it; returns 1.
// NAME: Wwise::Event_StopAndFreeBank_009aaa30

struct Sub {
    void Term();
    void Release(int flag);
};

struct Obj {
    unsigned char pad[0x24];
    Sub* sub;
    int Clear(int unused) {
        if (sub) {
            sub->Term();
            sub->Release(0);
            sub = 0;
        }
        return 1;
    }
};

int (Obj::*g_keep)(int) = &Obj::Clear;
