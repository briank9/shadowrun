// STATUS: MATCH (gen_clusters: I69)
// user copy ctor of a struct with two refcounted strings and a float (InterlockedIncrement kept in ebx).
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct WS {
    char* s;
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement((long*)(s - 4)); }
};
struct X { WS a; float f; WS b; X(const X& o); };

// FUNCTION: 005b8dd0
X::X(const X& o) : a(o.a), f(o.f), b(o.b) {}
