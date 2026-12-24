// STATUS: MATCH
// DOES: [AI] Creates a copy of an area for the path search at a given place in memory.
// NAME: AIPathArea_CopyConstruct_00598ed0
#include <new>

namespace gaia {
struct Handle { unsigned data; Handle(unsigned); };
struct AIMap_PositionInfo {
    virtual ~AIMap_PositionInfo();
    unsigned field4;
    char reserved[0x18];
    Handle handle;
    void Set(const AIMap_PositionInfo&);
    AIMap_PositionInfo(const AIMap_PositionInfo& other) : handle(0xff) {
        field4 = 0;
        Set(other);
    }
};
struct Allocator {
    void construct(AIMap_PositionInfo*, const AIMap_PositionInfo&);
};

// FUNCTION: 00598ed0
void Allocator::construct(AIMap_PositionInfo* dest, const AIMap_PositionInfo& value) {
    new (dest) AIMap_PositionInfo(value);
}
}
