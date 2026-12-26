// STATUS: MATCH (/O1 /Gy)
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the number of colour stops of a gradient, with a check for a missing object.
// NAME: XuiGradient_GetNumStops
struct Src { int a0; int f4; };
// FUNCTION: 00b741af
long __stdcall FUN_00b741af(Src* p, int* out) {
    if (!p) return (long)0x80070057;
    *out = p->f4;
    return 0;
}
