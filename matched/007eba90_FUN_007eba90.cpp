// STATUS: MATCH (gen_clusters: F35)
// DOES: [Core] Creates a pair of a text and a float; counts one more user of the text.
// pair<refcounted string, float>(const WS&, const float&) ctor: copy + AddRef the string (count at s-4), copy the float.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct WS {
    char* s;
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement((long*)(s - 4)); }
};
struct P { WS s; float v; P(const WS& a, const float& b); };

// FUNCTION: 007eba90
P::P(const WS& a, const float& b) : s(a), v(b) {}
