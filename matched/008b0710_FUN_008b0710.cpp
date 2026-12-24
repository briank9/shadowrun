// STATUS: MATCH
// DOES: [Camera] Creates an entry in given memory, for camera shots sorted by name.
// NAME: CameraShotTree_ConstructNode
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
// FUNCTION: 008b0710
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
