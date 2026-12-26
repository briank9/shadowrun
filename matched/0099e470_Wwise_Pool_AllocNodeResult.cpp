// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099e470
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a pair of values to a list; returns 31 for an empty first value and 2 when there is no memory.
// NAME: Wwise::AkPairList_Add

struct Pair {
    int a;
    int b;
};

struct Pool {
    Pair* AddLast(const Pair& r);
};

struct Obj {
    int pad[4];
    Pool m_pool;

    int Add(int a, int b);
};

int Obj::Add(int a, int b) {
    int res = 1;
    if (a != 0) {
        Pair pair;
        pair.a = a;
        pair.b = b;
        if (m_pool.AddLast(pair) == 0)
            res = 2;
    } else {
        res = 0x1f;
    }
    return res;
}
