// STATUS: 69.2% STL heap loop computes slot address early in ECX during record copy
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>

struct Record {
    float key;
    int a, b;
    __declspec(align(8)) int c;
    int d;
    float e;
    int f;
    Record(const Record& r)
        : key(r.key), a(r.a), b(r.b), c(r.c), d(r.d), e(r.e), f(r.f) {}
    bool operator<(const Record& rhs) const { return key < rhs.key; }
};

// FUNCTION: 008a2470 ??$_Sort_heap@PAURecord@@@std@@YAXPAURecord@@0@Z
template void std::_Sort_heap(Record*, Record*);
