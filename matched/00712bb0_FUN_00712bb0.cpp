// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Rendering] Returns a value of the video settings, times a constant and rounded to a whole number.
// STATUS: 0.0% unfinished
extern void* g_1277b7c;
extern const double g_f432b8;
struct Src { double Get(); };

// FUNCTION: 00712bb0
int FUN_00712bb0() {
    Src* s = (Src*)g_1277b7c;
    return (int)(s->Get() * g_f432b8);
}
