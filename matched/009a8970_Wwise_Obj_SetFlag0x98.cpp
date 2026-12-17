// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a8970
// STATUS: MATCH

struct Obj {
    unsigned char pad[0x98];
    int flag;
    void SetFlag() {
        flag = 1;
    }
};

void (Obj::*g_keep)() = &Obj::SetFlag;
