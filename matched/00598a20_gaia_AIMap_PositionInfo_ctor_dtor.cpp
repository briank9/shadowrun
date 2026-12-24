// STATUS: MATCH
// DOES: [AI] Creates a round area that the path search has to treat in a special way, with its place, radius and weight.
// NAME: gaia::AIMap::PositionInfo::PositionInfo
namespace gaia {
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& p) {
        x = p.x;
        y = p.y;
        z = p.z;
        return *this;
    }
};
struct Handle { int data; Handle(int); };
struct AIMap_PositionInfo {
    virtual void v0();
    void* owner;
    Vec3 position;
    float value;
    int id;
    unsigned short flags;
    Handle handle;
    AIMap_PositionInfo(const Vec3&, float, int, int);
};

// FUNCTION: 00598a20
AIMap_PositionInfo::AIMap_PositionInfo(const Vec3& p, float v, int key, int)
    : handle(0xff) {
    position = p;
    id = key;
    owner = 0;
    flags = 0;
    value = v;
}
}
