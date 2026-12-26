// FLAGS: /O1 /Oy- /Gy
// STATUS: MATCH
// DOES: [UI] Finds the point of a figure near a position given by two numbers.
// NAME: XuiFigure_HitTestPoint
// FUNCTION: 00b92210
struct Pair { float a; float b; };
void __stdcall Pair_Notify(Pair* p);
void __stdcall Wrap_NotifyPair(float a, float b) {
    Pair p;
    p.a = a;
    p.b = b;
    Pair_Notify(&p);
}
