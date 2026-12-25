// STATUS: MATCH
// DOES: [AI] Fills raw memory with n copies of a place of the AI map.
namespace gaia {
struct AIMap_PositionInfo {
    virtual ~AIMap_PositionInfo();
    char data[32];
};
struct Allocator {
    void construct(AIMap_PositionInfo*, const AIMap_PositionInfo&);
};

// FUNCTION: 00599380
void AIMap_ConstructPositionInfos(AIMap_PositionInfo* dest, unsigned count,
        const AIMap_PositionInfo& value, Allocator& alloc) {
    AIMap_PositionInfo* start = dest;
    try {
        for (; count > 0; --count, ++dest)
            alloc.construct(dest, value);
    } catch (...) {
        for (; start != dest; ++start)
            start->~AIMap_PositionInfo();
        throw;
    }
}
}
