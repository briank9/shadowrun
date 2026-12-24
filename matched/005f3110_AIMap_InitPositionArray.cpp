// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Fills new memory with copies of one 40-byte record.
// NAME: Record40_FillNew_005f3110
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

// FUNCTION: 005f3110
void FillPositions(Position* dest, unsigned count, const Position& value, Allocator& alloc) {
    Position* start = dest;
    try {
        for (; count > 0; --count, ++dest)
            alloc.construct(dest, value);
    } catch (...) {
        for (; start != dest; ++start)
            start->~Position();
        throw;
    }
}
