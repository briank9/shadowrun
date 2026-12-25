// STATUS: MATCH
// DOES: [HUD] Gives all three colours of the icons of the HUD the same value.
void __stdcall F_008ff990(int a, int b, int c, int d);

// FUNCTION: 009028c0
void __stdcall FUN_009028c0(int a, int b)
{
    F_008ff990(a, b, b, b);
}
