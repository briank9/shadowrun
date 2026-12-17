// STATUS: 91.5% partial: the float field store order against the WS addref block
// STATUS: MATCH
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
};
struct Pair { WS w; float x; };
struct Obj {
    int a, b, c;
    WS w;
    float d;
    char e, f;
    Obj* Init(int a1, int a2, int a3, const Pair* p, char ch);
};
// FUNCTION: 007ec930
Obj* Obj::Init(int a1, int a2, int a3, const Pair* p, char ch) {
    a = a1;
    b = a2;
    c = a3;
    w.s = p->w.s;
    if (w.s) InterlockedIncrement(w.Rc());
    d = p->x;
    e = ch;
    f = 0;
    return this;
}
