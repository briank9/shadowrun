// STATUS: MATCH
// DOES: [Rendering] Creates a short change of brightness and colours with its standard values.
// NAME: Elemental::TonemapEvent::TonemapEvent
extern const float g_zero;
extern const float g_one;

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2& operator=(const Vec2& o) { x = o.x; y = o.y; return *this; }
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
    static const Vec3& One() { static Vec3 v(g_one, g_one, g_one); return v; }
};

namespace Elemental {
struct Resource {
    virtual ~Resource();
    char pad_4[0x3c];
    Resource(int arg);
};
struct TonemapEvent : Resource {
    void* field40;
    float field44, field48;
    Vec3 field4c, field58, field64;
    float field70, field74, field78, field7c, field80, field84;
    Vec2 field88;
    float field90, field94;
    Vec2 field98;
    float fielda0, fielda4, fielda8, fieldac, fieldb0;
    void* fieldb4;
    float fieldb8;
    Vec3 fieldbc;
    TonemapEvent(int arg);
    virtual ~TonemapEvent();
};

// FUNCTION: 0056a110
TonemapEvent::TonemapEvent(int arg) : Resource(arg)
{
    field48 = 1.0f;
    field4c = Vec3::Zero();
    field58 = Vec3::One();
    field64 = Vec3::Zero();
    field70 = 0.0f;
    field74 = 2.0f;
    field78 = 0.5f;
    field7c = 1.0f;
    field80 = 1.0f;
    field84 = 0.0f;
    field88 = Vec2(0.85f, 1.4f);
    field90 = 0.75f;
    field94 = 0.0f;
    field98 = Vec2(0.4f, 1.4f);
    fielda0 = 1.0f;
    fielda4 = 0.0f;
    fielda8 = 1.0f;
    fieldac = 0.0f;
    fieldb0 = 8.0f;
    fieldb4 = 0;
    fieldb8 = 1.0f;
    fieldbc = Vec3(1.0f, 1.0f, 1.0f);
    field40 = 0;
}
}
