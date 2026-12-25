// STATUS: MATCH
// NAME: SharedStringPair_Create_00537800
// DOES: [Core] Creates a pair of shared texts from two texts and counts one more user of each.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 00537800
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct Str { char* p; inline Str(const Str& o) : p(o.p) { if (p) InterlockedIncrement((long*)(p - 4)); } };
struct P37 { Str a, b; P37(const Str& x, const Str& y); };
P37::P37(const Str& x, const Str& y) : a(x), b(y) {}
