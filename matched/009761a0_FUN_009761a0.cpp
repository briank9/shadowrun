// STATUS: MATCH
// DOES: [Containers] Sorts a range of pointers with a given function that compares two of them.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>

typedef int E;

// FUNCTION: 009761a0
void SortInts(E* a, E* b, bool (*pred)(const E&, const E&)) { std::sort(a, b, pred); }
