// STATUS: MATCH (/O1 /Gy)
// FLAGS: /O1 /Gy
struct Src { int a0; int f4; };
// FUNCTION: 00b741af
long __stdcall FUN_00b741af(Src* p, int* out) {
    if (!p) return (long)0x80070057;
    *out = p->f4;
    return 0;
}
