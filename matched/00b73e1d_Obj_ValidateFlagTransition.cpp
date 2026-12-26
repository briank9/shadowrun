// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Changes the style marks of a menu text; creates the font anew when one of the bits 0xe has changed.
// NAME: XuiText_SetStyle_00b73e1d
int __stdcall Acquire(int a, float b, int c, int d, int* e);
void __stdcall Release(int p);
static __declspec(noinline) int __stdcall Replace(int* slot, int a, float b, int c)
{
    int r = Acquire(a, b, c, 0, &c);
    if (r >= 0) { if (*slot != 0) Release(*slot); *slot = c; r = 0; }
    return r;
}
struct Obj { int pad[2]; float f8; int fc; int f10; int f14; int SetFlags(int f); };
// FUNCTION: 00b73e1d
int Obj::SetFlags(int f)
{
    if (f10 != 0 && ((f14 ^ f) & 0xe)) {
        int r = Replace(&f10, fc, f8, f);
        if (r < 0) return r;
    }
    f14 = f;
    return 0;
}
