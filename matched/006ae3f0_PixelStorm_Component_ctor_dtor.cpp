// STATUS: MATCH
// DOES: [Particles] Creates a group of particles from its settings.
// NAME: PixelStorm::Component::Component
#include <string.h>

namespace Elemental {
struct SortedPrimitive {
    virtual ~SortedPrimitive();
    char pad[0xec];
    SortedPrimitive(int arg);
};
}
namespace PixelStorm {
struct Slot {
    int value, other;
    Slot() : value(0) {}
};
struct Array {
    void* data;
    int capacity;
    Array() : data(0), capacity(0) {}
};
struct Vector {
    int count, reserved;
    Array array;
    Vector() : count(0), reserved(0) {}
};
struct Component : Elemental::SortedPrimitive {
    Slot first, second;
    char buffer[0x40];
    char pad140[8];
    Vector items;
    virtual ~Component();
    Component(int arg);
};

// FUNCTION: 006ae3f0
Component::Component(int arg) : SortedPrimitive(arg) {
    memset(buffer, 0, sizeof(buffer));
}
}
