// STATUS: MATCH
// DOES: [AI] Returns the weight of the areas to avoid on a link by the third kind of movement.
// NAME: gaia::AIMap::Node::GetAreaWeightThirdKind
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& p) {
        x = p.x;
        y = p.y;
        z = p.z;
        return *this;
    }
};
struct Bounds {
    int type, row, col, slot, flags;
    Vec3 pos;
    Bounds();
};
struct Id {
    int handle;
    Id(int v);
};
int* Lookup_EntryAddrFromHandle(int h);
void Obj_DecodePackedFields(int value, Bounds* p);

namespace gaia {
struct AIMap_PositionInfo {
    void* data;
    Vec3 pos;
    float radius;
    int weight;
    short flags;
    Id id;
    AIMap_PositionInfo(const Id& source, const Vec3& p) : id(0xff) {
        pos = p;
        radius = 0.4f;
        weight = 100;
        data = 0;
        flags = 0;
    }
    virtual ~AIMap_PositionInfo();
};
int Scan_MaxFieldWithFilter(int filter, const AIMap_PositionInfo& a, const AIMap_PositionInfo& b);
struct Scorer {
    char pad[0x144];
    int handles[8];
    int Scan(int filter, int idx, const Bounds& target);
};

// FUNCTION: 005eb980
int Scorer::Scan(int filter, int idx, const Bounds& target) {
    Bounds bd;
    const int& packed = Lookup_EntryAddrFromHandle(handles[idx])[1];
    Obj_DecodePackedFields(packed, &bd);
    Id src(0xfe);
    AIMap_PositionInfo a(src, Vec3(bd.pos.x, bd.pos.y + 1.0, bd.pos.z));
    Id dst(0xfe);
    AIMap_PositionInfo b(dst, Vec3(target.pos.x, target.pos.y + 1.0, target.pos.z));
    return Scan_MaxFieldWithFilter(filter, a, b);
}
}
