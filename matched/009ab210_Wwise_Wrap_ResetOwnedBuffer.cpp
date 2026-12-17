// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009ab210
// STATUS: MATCH

struct Sub {
    void Call(__int64 a, int b, int c);
};

struct Obj {
    unsigned char pad[0xac];
    Sub sub;
    void Wrap(__int64 a, int b, int c) {
        sub.Call(a, b, c);
    }
};

void (Obj::*g_keep)(__int64, int, int) = &Obj::Wrap;
