// STATUS: MATCH
// DOES: [Core] std::sort_heap step of a sort over a vector of 32 byte records with a float key: pops the largest record to the end until one is left.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>
struct Record { float k; int a; int b; int pad; int c; int d; float e; int f; Record(const Record& o) : k(o.k), a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), f(o.f) {} bool operator<(const Record& o) const { return k < o.k; } };
// FUNCTION: 008a2470
typedef std::vector<Record>::iterator It;
template void std::_Sort_heap<It>(It, It);
