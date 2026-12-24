// STATUS: MATCH - same source form as its identical twin 005d48e0
// DOES: [Core] Copies a range of path points (36 bytes each) to new memory.
// NAME: PathPoint_CopyRange_005e8eb0
// std::_Uninit_copy-style copy-construct range of a 36-byte element {Bounds, 4 flag bits}; catch destroys and rethrows
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

struct FlagRangeBounds {
    int d[8];
    FlagRangeBounds();                               // 0x5e6e40
    FlagRangeBounds& operator=(const FlagRangeBounds& o);     // 0x5e6eb0
};

struct FlaggedBounds36 {
    FlagRangeBounds b;
    unsigned f0 : 1;
    unsigned f1 : 1;
    unsigned f2 : 1;
    unsigned f3 : 1;
    ~FlaggedBounds36() {}
    FlaggedBounds36(const FlaggedBounds36& o) {
        f0 = 0; f1 = 0; f2 = 0; f3 = 0;
        b = o.b;
        f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3;
    }
};

// FUNCTION: 005e8eb0
FlaggedBounds36* Flags_CopyRangeStride36(FlaggedBounds36* first, FlaggedBounds36* last, FlaggedBounds36* dest)
{
    FlaggedBounds36* next = dest;
    try {
        for (; first != last; ++dest, ++first)
            new (dest) FlaggedBounds36(*first);
    } catch (...) {
        for (; next != dest; ++next) next->~FlaggedBounds36();
        throw;
    }
    return dest;
}
