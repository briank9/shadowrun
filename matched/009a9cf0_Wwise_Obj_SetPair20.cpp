// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a9cf0
// STATUS: MATCH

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
