// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099f3e0
// STATUS: MATCH
// DOES: [Audio] Sets +0x34 of the argument to 6; used by Wwise_Struct_ReleaseFourHandles and 2 more functions.

struct Target {
    unsigned char pad[0x34];
    int state;
};

struct Obj {
    void SetStateCode6(Target* p) {
        p->state = 6;
    }
};

void (Obj::*g_keep)(Target*) = &Obj::SetStateCode6;
