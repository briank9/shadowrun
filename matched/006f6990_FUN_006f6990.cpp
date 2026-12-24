// STATUS: MATCH
// DOES: [Data] std::pop_heap for an 8-byte element with a compare function.
struct Pair { int a; int b; };
typedef bool (*Pred)(const Pair&, const Pair&);
void Adjust_heap(Pair* first, int hole, int bottom, Pair val, Pred pred);
inline void Pop_heap3(Pair* first, Pair* last, Pair* dest, Pair val, Pred pred) { *dest = *first; Adjust_heap(first, 0, (int)(last - first), val, pred); }
inline void Pop_heap_0(Pair* first, Pair* last, Pred pred) { Pair v = *(last - 1); --last; *last = *first; Adjust_heap(first, 0, (int)(last - first), v, pred); }
// FUNCTION: 006f6990
void Pop_heap(Pair* first, Pair* last, Pred pred) { if (1 < last - first) Pop_heap_0(first, last, pred); }
