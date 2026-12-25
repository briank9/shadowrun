// STATUS: MATCH
// DOES: [Menus] Gives out the address of an entry of a global table of 1,048-byte records when its number is valid, and marks the message as handled; always returns zero.
// FUNCTION: 00430330 ?Pool_TryAcquireEntry@@YGHPAUPool@@PAH@Z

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
