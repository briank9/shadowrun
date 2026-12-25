// STATUS: MATCH
// DOES: [Audio] Wwise: prepares the queue of orders and two lists with a reserve of 32 entries each.
// Wwise::Obj_ResetCountersAndRetry
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern int g_poolId;

struct PoolA {
    int pad[7];
    int Init();
};

struct PoolB {
    int pad[8];
    int Init(int a, int b, int c);
};

struct Obj {
    unsigned char pad0[0x1c];
    PoolA a;
    PoolB b1;
    PoolB b2;
    int pad3;
    int f7c;
    int f80;

    void Reset();
};

// FUNCTION: 0098ffe0
void Obj::Reset() {
    f7c = 0;
    f80 = 0;
    if (a.Init() == 1) {
        if (b1.Init(0x20, -1, g_poolId) == 1) {
            b2.Init(0x20, -1, g_poolId);
        }
    }
}
