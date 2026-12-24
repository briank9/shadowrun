// STATUS: MATCH
// NAME: FUN_00839880
// DOES: [Core] pop_heap step for 12-byte elements: moves the first element to the end and sifts the old last one down.
// FLAGS: /O2 /Gy /arch:SSE2
struct Item { int key; float score; int extra; };
void Adjust(Item* first, int hole, int bottom, Item val);
inline void Pop1(Item* first, Item* last, Item* dest, Item val) { *dest = *first; Adjust(first, 0, (int)(last - first), val); }
inline void Pop2(Item* first, Item* last, Item* dest, const Item& val) { *dest = *first; Adjust(first, 0, (int)(last - first), val); }
// FUNCTION: 00839880
void Fn(Item* a, Item* b) { { Item v = b[-1]; --b; *b = *a; Adjust(a, 0, b - a, v); } }
