// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Searches a range of a linked list for a 4-byte value and returns its place, or the end.
// NAME: List_Find_004bd270
#define _SECURE_SCL 0
#include <list>
#include <algorithm>
typedef std::list<int> L;
// FUNCTION: 004bd270
L::iterator F(L::iterator a, L::iterator b, const int& v) { return std::find(a, b, v); }
