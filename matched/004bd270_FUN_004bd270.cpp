// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <list>
#include <algorithm>
typedef std::list<int> L;
// FUNCTION: 004bd270
L::iterator F(L::iterator a, L::iterator b, const int& v) { return std::find(a, b, v); }
