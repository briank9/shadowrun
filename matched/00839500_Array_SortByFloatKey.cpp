// STATUS: 95.3% else-loop: next1 in eax (orig edx), IV in edx (orig eax), copy source addressed from next1 instead of f1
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
static inline E* CopyBack(E* f, E* l, E* d) { while (f != l) *--d = *--l; return d; }

// FUNCTION: 00839500
void Array_SortByFloatKey(E* first, E* last)
{
    Less pred;
    if (first != last)
        for (E* next = first; ++next != last; ) {
            E val = *next; E* next1 = next;
            if (pred(val, *first)) {
                CopyBack(first, next, ++next1);
                *first = val;
            } else {
                for (E* f1 = next1; pred(val, *--f1); next1 = f1)
                    *Tn(next1) = next1[-1];
                *next1 = val;
            }
        }
}
