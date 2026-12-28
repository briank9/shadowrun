// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Returns the value of the best entry in a list of bandwidth tests, or an unset value for an empty list.
// NAME: BandwidthResults_GetBest
struct Pair { int a, b; Pair() : a(0), b(0x80000000) {} };
struct E { int k; Pair v; int pad; };
struct Arr { unsigned count; E e[1]; int Max() const; Pair Best() const; };
__declspec(noinline) int Arr::Max() const { unsigned r = 0; for (unsigned i = 1; i < count; ++i) { if (e[i].k > e[r].k) r = i; } return r; }
// FUNCTION: 0065f090 ?Best@Arr@@QBE?AUPair@@XZ
Pair Arr::Best() const { Pair r; if (count) r = e[Max()].v; return r; }
