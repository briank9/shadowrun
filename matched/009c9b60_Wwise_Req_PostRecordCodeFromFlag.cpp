// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Puts an order (kind 0 or 1 by the second value) for a playing instance into the list of the mixer; returns 1, or 2 when it is full.
// NAME: Wwise::LEngine_QueueStop
struct Rec { int a; unsigned b; int c; int d; int e; };
extern int g_val;
struct Pool { int AllocCopy(Rec* r); };
extern Pool g_pool;
// FUNCTION: 009c9b60
int Req_PostRecordCodeFromFlag(int a, bool flag) {
    Rec r; int ret = 2;
    r.b = flag != 0; r.a = a; r.c = g_val; r.d = 0; r.e = 0;
    if (g_pool.AllocCopy(&r)) ret = 1; return ret;
}
