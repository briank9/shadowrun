// STATUS: MATCH
// FUNCTION: 00435750 ?Pool_TryAcquireEntry@@YGHPAUPool@@PAH@Z

struct Pool {
    int f0;
    int f4;
    int f8;
    int* fc;
};

extern int g_10c76b0;
extern char g_10ba6e0[];

int __stdcall Pool_TryAcquireEntry(Pool* p, int* out)
{
    if (p->f4 == 0 && p->f0 < g_10c76b0) {
        p->fc = (int*)(g_10ba6e0 + p->f0 * 0x418);
        *out = 1;
    }
    return 0;
}
