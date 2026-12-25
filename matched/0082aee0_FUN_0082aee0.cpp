// STATUS: MATCH (gen_clusters: F27)
// DOES: [Text] Copies a pointer to shared data, counts one more user of the data (thread safe) and copies a second 32-bit value.
// pair<refcounted string, int> user copy ctor: copy the string pointer and AddRef it (count at s-4), copy the int.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct WS {
    char* s;
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement((long*)(s - 4)); }
};
struct P { WS s; int v; P(const P& o); };

// FUNCTION: 0082aee0
P::P(const P& o) : s(o.s), v(o.v) {}
