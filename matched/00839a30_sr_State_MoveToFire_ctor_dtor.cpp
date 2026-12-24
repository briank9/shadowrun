// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "go where it can shoot" with its standard values.
// NAME: sr::State_MoveToFire::State_MoveToFire
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() { static Vec3 m(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return m; }
};
struct List4 {
    int a, b, c, d;
    List4() : a(0), b(0), c(0), d(0) { Maybe(0); }
    void Ext();
    void Maybe(int n) { if (n) Ext(); }
};
struct Ptr {
    void* p;
    Ptr() : p(0) {}
};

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
struct State_MoveToFire : gaia::State {
    int pad_40[2];
    List4 field_48;
    int pad_58[4];
    Ptr field_68;
    int pad_6c;
    Vec3 field_70;
    int field_7c;
    bool field_80;
    Vec3 field_84;
    float field_90;
    float field_94;
    float field_98;
    bool field_9c;
    bool field_9d;
    State_MoveToFire(int a);
};

// FUNCTION: 00839a30 ??0State_MoveToFire@sr@@QAE@H@Z
State_MoveToFire::State_MoveToFire(int a) : gaia::State(a) {
    field_24 = 1;
    field_34 = 1;
    field_2c = 1000.0f;
    field_70.x = 1.0f;
    field_70.y = 1.0f;
    field_70.z = 1.0f;
    field_7c = 4;
    field_80 = false;
    field_84 = Vec3::Zero();
    field_9d = false;
    field_90 = 0.0f;
    field_94 = 0.0f;
    field_98 = 1.0f;
}
}
