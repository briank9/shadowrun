// STATUS: MATCH
// DOES: [Containers] Moves the top of a heap of 32-byte entries to its last place and orders the rest again, if there is more than one entry.
// FILLER: Tn(x) = x ? x : x is a no-code knob: it keeps the last two element addresses apart from the element that is copied.
// FLAGS: /O2 /Gy /EHsc
template<class X> __forceinline X Tn(X x) { return x ? x : x; }
struct Item { float a; int b, c; float pad; int d, e; float f; int g; Item(const Item& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), f(o.f), g(o.g) {} };
void PopHeap2(Item* first, Item* last, Item* dest, Item val, int* t);
// FUNCTION: 008a2020
void PopHeap(Item* first, Item* last) {
    if (1 < last - first) { Item* q = Tn(last); PopHeap2(first, q - 1, q - 1, last[-1], 0); } // FILLER: see the header
}
