// STATUS: MATCH
// DOES: [Containers] Copies a range of 8-byte entries to another place with memmove_s, so that the ranges may overlap, and returns the end of the copy.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>
typedef __int64 E8;
// FUNCTION: 005c7450
E8* Copy8(E8* first, E8* last, E8* dest) { return std::copy(first, last, dest); }
