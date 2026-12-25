// STATUS: MATCH (gen_clusters: I69)
// DOES: [Text] Copies a pair of shared texts or other shared data and counts one more user of each (thread safe).
// user copy ctor of a struct with two refcounted strings (InterlockedIncrement kept in ebx).
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct WS {
    char* s;
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement((long*)(s - 4)); }
};
struct X { WS a; WS b; X(const X& o); };

// FUNCTION: 0048c2a0
X::X(const X& o) : a(o.a), b(o.b) {}
