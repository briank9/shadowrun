// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a8db0
// STATUS: MATCH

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
