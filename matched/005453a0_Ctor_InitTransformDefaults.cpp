// STATUS: MATCH
// DOES: [Core] Creates the common part of an object that has a place in the world.
// NAME: Elemental::Element::Element
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
};
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4& operator=(const Vec4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};
inline const Vec4& Zero4() { static Vec4 v(0, 0, 0, 0); return v; }
inline const Vec4& Identity4() { static Vec4 v(0, 0, 0, 1); return v; }
inline const Vec3& Origin() { static Vec3 v(0, 0, 0); return v; }
inline const Vec3& Zero3() { static Vec3 v(0, 0, 0); return v; }

extern const float g_zero, g_one;
extern unsigned g_defaultFlags;
struct Matrix {
    Vec3 x, y, z, origin;
    Matrix() : x(g_one, g_zero, g_zero), y(g_zero, g_one, g_zero),
               z(g_zero, g_zero, g_one), origin(g_zero, g_zero, g_zero) {}
};
struct Base {
    char pad[0xc];
    Base(int id);
};
struct Transform : Base {
    unsigned fieldC, field10, field14;
    unsigned field18, field1C, field20, field24, field28;
    unsigned field2C, field30, field34, field38, field3C;
    Vec4 position, rotation;
    Vec3 origin;
    unsigned field6C, flags;
    int index;
    Vec3 offset;
    unsigned type;

    void SetTransform(const Matrix& matrix);
    Transform(int id);
};

// FUNCTION: 005453a0
Transform::Transform(int id) : Base(id)
{
    field18 = 0;
    field1C = 0;
    field20 = 0;
    field24 = 0;
    field2C = 0;
    field30 = 0;
    field34 = 0;
    field38 = 0;
    field10 = 0;
    fieldC = 0;
    position = Zero4();
    rotation = Identity4();
    origin = Origin();
    offset = Zero3();

    __declspec(align(16)) Matrix identity;
    SetTransform(identity);
    index = -1;
    type = 0x13;
    flags = g_defaultFlags;
}
