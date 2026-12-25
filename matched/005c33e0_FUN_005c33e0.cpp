// STATUS: MATCH
// DOES: [Containers] Part of a heap sort: moves the largest entry to the end of the range and puts the heap in order again.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FILLER: J_ (x ? x : x) makes no code; it keeps last apart from last - 1.
// FUNCTION: 005c33e0
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct O; typedef bool (*Pred)(O*, O*);
void Adjust(O** first, int hole, int bottom, O* val, Pred pred);
void Fn(O** a, O** b, Pred f) { if (1 < b - a) { O** d = J_(b) - 1; O* v = b[-1]; *d = *a; Adjust(a, 0, d - a, v, f); } } // FILLER: see the header
