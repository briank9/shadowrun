// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
struct S {
    void __thiscall G_0048f940(int, int, int);
    void __thiscall FUN_0048faf0(int a, int b);
};

// FUNCTION: 0048faf0
void S::FUN_0048faf0(int a, int b)
{
    G_0048f940(a, 4, b);
}
