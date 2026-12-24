// STATUS: MATCH
// DOES: [Core] Makes one new 40-byte record, an area of the AI map with a weight, as a copy of another.
// NAME: Record40_Construct_005f2e70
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
struct Position { AIMap_PositionInfo info; float weight; };
struct Allocator {
    void construct(Position*, const Position&);
};

// FUNCTION: 005f2e70
void Allocator::construct(Position* dest, const Position& value) {
    new (dest) Position(value);
}
}
