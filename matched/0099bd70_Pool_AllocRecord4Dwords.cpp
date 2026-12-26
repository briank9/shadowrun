// STATUS: MATCH
// Wwise::Pool_AllocRecord4Dwords
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Queues an order for the sound engine that concerns one playing instance.
// NAME: Wwise::CmdQueue_Enqueue

struct Rec {
    int a, b, c, d;
};

struct Pool {
    Rec* Alloc();
};

extern Pool g_pool;

// FUNCTION: 0099bd70
int Pool_AllocRecord4Dwords(int a, int b, int c, int d) {
    Rec* r = g_pool.Alloc();
    if (r) {
        r->a = a;
        r->b = b;
        r->c = c;
        r->d = d;
        return 1;
    }
    return 2;
}
