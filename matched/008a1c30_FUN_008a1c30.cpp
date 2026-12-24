// STATUS: MATCH
// DOES: [Core] std::_Pop_heap_0 for a vector of 0x20 byte elements: calls _Pop_heap with a copy of the last element as the value.
// FLAGS: /O2 /Gy /EHsc /MD
// FUNCTION: 008a1c30
#define _SECURE_SCL 0
#include <vector>
#include <algorithm>
struct Elem { float a; int b; int c; int pad; int d; int e; float f; int g; Elem(const Elem& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), f(o.f), g(o.g) {} };
bool operator<(const Elem& x, const Elem& y);
void Pop(std::vector<Elem>& v) { std::pop_heap(v.begin(), v.end()); }
