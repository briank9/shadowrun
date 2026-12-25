// STATUS: MATCH
// DOES: [Rendering] Sorts a range of the list of screen resolutions.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
#include <new>

typedef double E;

// FUNCTION: 006f71a0
void SortDoubles(E* a, E* b, bool (*pred)(const E&, const E&)) { std::sort(a, b, pred); }
