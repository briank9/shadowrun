// FLAGS: /O2 /Gy
struct Fl { void* a; void* b; Fl(void* o, const char* n); short& As(int i); };
// FUNCTION: 00a98dc0
void F(void* a, void* b) { Fl x(b, "flags"); Fl y(a, "flags"); x.As(0) = y.As(0); }
