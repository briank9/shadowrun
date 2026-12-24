// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Copies a range of areas for the path search to new memory.
// NAME: PositionInfo_CopyRange_005db850
namespace gaia {
struct AIMap_PositionInfo {
    char pad[0x20];
    virtual ~AIMap_PositionInfo();
};
}
typedef gaia::AIMap_PositionInfo Position;
struct Allocator {
    void construct(Position*, const Position&);
};

// FUNCTION: 005db850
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
