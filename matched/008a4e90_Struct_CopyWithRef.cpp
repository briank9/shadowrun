// STATUS: MATCH
// DOES: [Containers] Copies a record of 12 values with a counted text at its end.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct Record {
    unsigned a, b, c, d, e, f, g, h, i, j, k, l;
    long* data;
    Record(const Record&);
};

// FUNCTION: 008a4e90
Record::Record(const Record& r)
    : a(r.a), b(r.b), c(r.c), d(r.d), e(r.e), f(r.f),
      g(r.g), h(r.h), i(r.i), j(r.j), k(r.k), l(r.l), data(r.data) {
    if (data)
        InterlockedIncrement(data - 1);
}
