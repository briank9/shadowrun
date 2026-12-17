// STATUS: MATCH (gen_clusters: F35)
// pair<refcounted string, int>(const WS&, const int&) ctor: copy + AddRef the string (count at s-4), copy the int.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct WS {
    char* s;
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement((long*)(s - 4)); }
};
struct P { WS s; int v; P(const WS& a, const int& b); };

// FUNCTION: 00477230
P::P(const WS& a, const int& b) : s(a), v(b) {}
