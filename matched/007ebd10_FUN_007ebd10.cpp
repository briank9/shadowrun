// STATUS: MATCH (gen_clusters: F27)
// DOES: [Core] Copies a pair of a text and a float; counts one more user of the text.
// pair<refcounted string, float> user copy ctor: copy the string pointer and AddRef it (count at s-4), copy the float.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct WS {
    char* s;
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement((long*)(s - 4)); }
};
struct P { WS s; float v; P(const P& o); };

// FUNCTION: 007ebd10
P::P(const P& o) : s(o.s), v(o.v) {}
