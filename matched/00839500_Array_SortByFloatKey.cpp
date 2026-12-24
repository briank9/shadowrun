// STATUS: MATCH
// DOES: [AI] Sorts a short list of firing places by distance.
// NAME: FiringPlaces_InsertionSort
// NOTE: Tn(x) (x ? x : x) is a no-code knob; the inner loop walks a pointer to the key field of the elements.
// Hand-written std::_Insertion_sort shape over 12-byte {int,float key,int}; key order: non-negative first, then by key.

struct E { int a; float key; int c; };
struct Less {
    bool operator()(const E& x, const E& y) const {
        if (y.key < 0.0f && x.key >= 0.0f) return true;
        if (y.key >= 0.0f && x.key < 0.0f) return false;
        return (double)x.key < (double)y.key;
    }
};
template<class T> inline T Tn(T x){ return x ? x : x; }
static inline bool predk(const float& x, const float& y) { if (y < 0.0f && x >= 0.0f) return true; if (y >= 0.0f && x < 0.0f) return false; return (double)x < (double)y; }
static inline E* CopyBack(E* f, E* l, E* d) { while (f != l) *--d = *--l; return d; }

// FUNCTION: 00839500
void Array_SortByFloatKey(E* first, E* last)
{
    Less pred;
    if (first != last)
        for (E* next = first; ++next != last; ) {
E val = *next; E* n = next; if (pred(val, *first)) { CopyBack(first, next, next + 1); *first = val; } else { float* k = &n->key; for(;;) { k -= 3; if (!predk(val.key, *Tn(k))) break; *n = *(E*)(Tn(k) - 1); n = (E*)(k - 1); } *Tn(n) = val; }
        }
}
