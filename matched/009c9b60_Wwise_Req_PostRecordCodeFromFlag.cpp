// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
