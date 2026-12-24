// STATUS: MATCH
// DOES: [Core] Copies a range of path points (36 bytes each) to new memory.
// NAME: PathPoint_CopyRange_005d48e0
// std::_Uninit_copy-style copy-construct range of a 36-byte element {Bounds, 4 flag bits}; catch destroys and rethrows
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

struct Bounds {
    int d[8];
    Bounds();                               // 0x5e6e40
    Bounds& operator=(const Bounds& o);     // 0x5e6eb0
};

struct Elem {
    Bounds b;
    unsigned f0 : 1;
    unsigned f1 : 1;
    unsigned f2 : 1;
    unsigned f3 : 1;
    ~Elem() {}
    Elem(const Elem& o) {
        f0 = 0; f1 = 0; f2 = 0; f3 = 0;
        b = o.b;
        f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3;
    }
};

// FUNCTION: 005d48e0
Elem* Array_MergeFlagBits36(Elem* first, Elem* last, Elem* dest)
{
    Elem* next = dest;
    try {
        for (; first != last; ++dest, ++first)
            new (dest) Elem(*first);
    } catch (...) {
        for (; next != dest; ++next) next->~Elem();
        throw;
    }
    return dest;
}
