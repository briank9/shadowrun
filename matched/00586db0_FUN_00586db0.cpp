// STATUS: MATCH
// DOES: [Core] Fills a new tree entry with its neighbours, a text key and a value.
// NAME: TextTreeNode_Init_00586db0
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
};
struct Pair { WS w; int x; };
struct Obj {
    int a, b, c;
    WS w;
    int d;
    char e, f;
    Obj* Init(int a1, int a2, int a3, const Pair* p, char ch);
};
// FUNCTION: 00586db0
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
