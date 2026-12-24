// STATUS: MATCH
// DOES: [Core] pop_heap for 16-byte elements keyed by a float.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
struct Item { float key; int a, b, c; };
void Adjust(Item* first, int hole, int bottom, Item val);
inline void Pop1(Item* first, Item* last, Item* dest, Item val) { *dest = *first; Adjust(first, 0, (int)(last - first), val); }
inline void Pop2(Item* first, Item* last, Item* dest, const Item& val) { *dest = *first; Adjust(first, 0, (int)(last - first), val); }
// FUNCTION: 008a2080
void Fn(Item* a, Item* b) { if (1 < b - a) { Item v = b[-1]; --b; *b = *a; Adjust(a, 0, b - a, v); } }
