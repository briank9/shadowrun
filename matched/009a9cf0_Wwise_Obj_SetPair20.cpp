// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a9cf0
// STATUS: MATCH
// DOES: [Audio] Copies 8 bytes from the argument to +0x20 of the object and returns 1; used by Wwise_Wrap_CallSetPair20.

struct Pair {
    int a;
    int b;
};

struct Obj {
    unsigned char pad[0x20];
    Pair pair;
    int SetPair(const Pair& r) {
        pair = r;
        return 1;
    }
};

int (Obj::*g_keep)(const Pair&) = &Obj::SetPair;
