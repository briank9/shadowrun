// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "guard a place" with its standard values.
// NAME: sr::State_Guard::State_Guard
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
};

struct Range {
    float lo, hi;
    Range() : lo(0.0f), hi(0.0f) {}
};

void* __cdecl Gaia_CreateAreaOfOperation(int kind);   // 0x5a1320

namespace gaia {
struct State {
    State(int a);   // 0x5b7f20
    virtual ~State();
    char pad_4[0x24 - 4];
    int field_24;
    int field_28;
    float field_2c;
    int field_30;
    int field_34;
    char pad_38[0x40 - 0x38];
};
}
namespace sr {
struct State_Guard : gaia::State {
    float field_40;
    Vec3 field_44;
    char pad_50[0x5c - 0x50];
    float field_5c;
    float field_60;
    float field_64;
    Range field_68;
    char pad_70[0x80 - 0x70];
    void* areaOfOperation;
    float field_84;
    State_Guard(int a);
};

// FUNCTION: 00836070
State_Guard::State_Guard(int a) : gaia::State(a) {
    field_24 = 1;
    field_2c = 1000.0f;
    field_34 = 0;
    field_40 = 1.0f;
    field_44 = Vec3::Max();
    field_5c = 1.0f;
    field_60 = 1.0f;
    areaOfOperation = Gaia_CreateAreaOfOperation(4);
    field_64 = 0.0f;
    field_68.hi = 0.0f;
    field_68.lo = 0.0f;
    field_84 = 0.0f;
}
}
