// STATUS: MATCH (gen_clusters: F35)
// DOES: [Text] Copies a pointer to shared data, counts one more user of the data (thread safe) and copies a second 32-bit value from the second argument.
// pair<refcounted string, int>(const WS&, const int&) ctor: copy + AddRef the string (count at s-4), copy the int.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct WS {
    char* s;
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement((long*)(s - 4)); }
};
struct P { WS s; int v; P(const WS& a, const int& b); };

// FUNCTION: 0057bb50
P::P(const WS& a, const int& b) : s(a), v(b) {}
