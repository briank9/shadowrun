// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a8970
// STATUS: MATCH
// DOES: [Audio] Sets +0x98 of the object to 1; used by Wwise::ContinuousPBI_PlayNext.

struct Obj {
    unsigned char pad[0x98];
    int flag;
    void SetFlag() {
        flag = 1;
    }
};

void (Obj::*g_keep)() = &Obj::SetFlag;
