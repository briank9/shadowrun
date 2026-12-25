// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [HUD] Draws a picture of the HUD in full size (1 by 1) with a given texture.
struct Obj913 {
    int __thiscall Callee_789fc0(int a, int b, int c, int d, int e, int f, float g);
    int __thiscall FUN_00913670(int a1, int a2, int a3, int a4, float a5);
};
// FUNCTION: 00913670
int Obj913::FUN_00913670(int a1, int a2, int a3, int a4, float a5)
{
    return Callee_789fc0(a1, a2, a3, 1, 1, a4, a5);
}
