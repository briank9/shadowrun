// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c9b60
// STATUS: 14.5%
struct Rec {
    int a;
    unsigned int b;
    int c;
    int d;
    int e;
};
extern int g_val;
struct Pool {
    int AllocCopy(Rec* r);
};
extern Pool g_pool;
int Req_PostRecordCodeFromFlag(int a, char flag) {
    Rec r;
    r.a = a;
    r.b = (flag != 0) ? 1 : 0;
    r.c = g_val;
    r.d = 0;
    r.e = 0;
    int ret = 2;
    if (g_pool.AllocCopy(&r) != 0) {
        ret = 1;
    }
    return ret;
}
