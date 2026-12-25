// STATUS: MATCH
// DOES: [Rendering] Part of sorting the list of screen resolutions: puts the first entry at the place of the last one and repairs the heap.
// copies the pair at begin to out, then sift-down over [begin,end) with count = end-begin (the 64-bit param keeps the call from becoming a tail jump)
struct Pair { int a; int b; };
void SiftDownPair_6f6550(void* base, int start, int n, unsigned __int64 a45, void* cmp);
// FUNCTION: 006f6600
void F_6f6600(Pair* begin, Pair* end, Pair* out, unsigned __int64 a45, void* cmp) {
    out->a = begin->a;
    out->b = begin->b;
    SiftDownPair_6f6550(begin, 0, end - begin, a45, cmp);
}
