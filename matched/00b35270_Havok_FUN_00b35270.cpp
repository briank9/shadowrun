// STATUS: 19.4% register-ABI x87 element swap (esi out arg); plain caller shape does not reproduce the register convention
// FLAGS: /O2 /Gy /EHsc
struct P8b35 { float x; float y; };
static __declspec(noinline) void Fn_b35270(P8b35* base, int idx, float* o2, float a, float b, float* o1)
{
    *o1 = base[idx].x;
    *o2 = base[idx].y;
    base[idx].x = a;
    base[idx].y = b;
}
// FUNCTION: 00b35270
void FUN_00b35270(P8b35* base, int idx, float* o2, float a, float b, float* o1)
{
    Fn_b35270(base, idx, o2, a, b, o1);
}
