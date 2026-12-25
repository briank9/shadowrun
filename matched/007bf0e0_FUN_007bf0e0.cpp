// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [Map] Draws the sky of the map and returns zero.
struct S_007bf0e0 {
    void __thiscall F_007befd0(int a, int b);
    bool __thiscall FUN_007bf0e0(int a, int b);
};

// FUNCTION: 007bf0e0
bool S_007bf0e0::FUN_007bf0e0(int a, int b)
{
    F_007befd0(a, b);
    return false;
}
