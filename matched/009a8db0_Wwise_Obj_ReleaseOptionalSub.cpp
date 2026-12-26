// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a8db0
// STATUS: MATCH
// DOES: [Audio] If the value at +0x10 of the object is not zero, calls Wwise::ContinuationList_Release (009a9b10) on the value at +0x10 and clears +0x10.

struct Sub {
    void Release();
};

struct Obj {
    unsigned char pad[0x10];
    Sub* sub;
    void ReleaseSub() {
        if (sub) {
            sub->Release();
            sub = 0;
        }
    }
};

void (Obj::*g_keep)() = &Obj::ReleaseSub;
