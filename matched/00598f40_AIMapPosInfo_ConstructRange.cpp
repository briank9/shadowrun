// STATUS: MATCH
// DOES: [Core] Copies a range of areas for the path search to new memory.
// NAME: AIPathArea_CopyRange_00598f40
namespace gaia {
struct AIMap_PositionInfo {
    virtual ~AIMap_PositionInfo();
    char data[32];
};
struct Allocator {
    void construct(AIMap_PositionInfo*, const AIMap_PositionInfo&);
};

// FUNCTION: 00598f40
AIMap_PositionInfo* AIMapPosInfo_ConstructRange(const AIMap_PositionInfo* first,
        const AIMap_PositionInfo* last, AIMap_PositionInfo* dest, Allocator& alloc) {
    AIMap_PositionInfo* start = dest;
    try {
        for (; first != last; ++dest, ++first)
            alloc.construct(dest, *first);
    } catch (...) {
        for (; start != dest; ++start)
            start->~AIMap_PositionInfo();
        throw;
    }
    return dest;
}
}
