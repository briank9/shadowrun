// STATUS: MATCH
// DOES: [Map] Creates a named place on a map.
// NAME: gaia::LocatorObject::LocatorObject
namespace gaia {
extern const float g_zero, g_one;
struct Base {
    Base(unsigned);
    virtual void Update();
    char reserved[8];
};
struct __declspec(align(16)) Vec {
    float x, y, z;
};
struct Transform {
    float data[12];
    Transform() {
        float zero = g_zero;
        float one = g_one;
        Vec x = {one, zero, zero};
        data[0] = x.x;
        data[1] = x.y;
        data[2] = x.z;
        data[3] = zero;
        data[4] = one;
        data[5] = zero;
        data[6] = zero;
        data[7] = zero;
        data[8] = one;
        data[9] = zero;
        data[10] = zero;
        data[11] = zero;
    }
};
struct LocatorObject : Base {
    unsigned handle;
    Transform transform;
    virtual void Update();
    LocatorObject(unsigned);
};

// FUNCTION: 0058a390
LocatorObject::LocatorObject(unsigned arg) : Base(arg), handle(0) {}
}
