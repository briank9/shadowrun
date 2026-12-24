// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Copies a range of 40-byte records to new memory.
// NAME: Record40_CopyRange_005f2ef0
namespace gaia {
struct AIMap_Position {
    char pad[0x28];
    ~AIMap_Position();
};
}
typedef gaia::AIMap_Position Position;
struct Allocator {
    void construct(Position*, const Position&);
};

// FUNCTION: 005f2ef0
Position* CopyPositions(const Position* first, const Position* last, Position* dest, Allocator& alloc) {
    Position* start = dest;
    try {
        for (; first != last; ++dest, ++first)
            alloc.construct(dest, *first);
    } catch (...) {
        for (; start != dest; ++start)
            start->~Position();
        throw;
    }
    return dest;
}
