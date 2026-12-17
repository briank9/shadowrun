// STATUS: 90.0% callee arg a lands in ecx, original uses edx (arg-form, local-order and x?x:x sinks tried, no change)
void __stdcall G_0048f940(int, int, int);
struct S {
    static void __stdcall FUN_0048faf0(int a, int b);
};

// FUNCTION: 0048faf0
void __stdcall S::FUN_0048faf0(int a, int b)
{
    G_0048f940(a, 4, b);
}
