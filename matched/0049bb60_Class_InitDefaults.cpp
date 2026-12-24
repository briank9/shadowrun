// STATUS: MATCH
// DOES: [Loading] Creates the common part of a resource that can be kept in the cache.
// NAME: IO::Cachable::Cachable
struct Base {
    int fields[3];
    Base(int type);
};
struct Id {
    unsigned lo, hi;
    Id() : lo(0), hi(0) {}
};
extern Id g_nullId;

struct Buffer {
    int pad, a, b, c, d;
    Buffer() : a(0), b(0), c(0), d(0) {}
};

struct Record : Base {
    volatile int count;
    Id id;
    Buffer first, second;
    Record(int type);
};

// FUNCTION: 0049bb60
Record::Record(int type) : Base(type) {
    id.lo = g_nullId.lo;
    id.hi = g_nullId.hi;
    count = 0;
}
