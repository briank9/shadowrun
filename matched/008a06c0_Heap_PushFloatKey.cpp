// STATUS: MATCH
// DOES: [Containers] Moves an entry of 16 bytes up in a heap until its parent does not come before it; the lowest first value comes to the top.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
struct E { float key; int data; __int64 value; };
inline bool operator<(const E& x, const E& y) { return x.key > y.key; }

// FUNCTION: 008a06c0
void Build(E *a, E *b) { std::push_heap(a, b); }
