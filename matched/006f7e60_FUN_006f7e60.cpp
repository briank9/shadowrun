// STATUS: MATCH
// DOES: [Rendering] Returns the size of a picture point in the space of the shader, with a possible change of the y axis.
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
};
extern Vec2 g_hudScale;        // 0x1102150
extern bool g_flagA, g_flagB;  // 0x193da70, 0x193da71

struct Obj {
    char pad[0x18];
    float width, height;
    Vec2 Scale() const;
};

// FUNCTION: 006f7e60
Vec2 Obj::Scale() const {
    Vec2 r;
    r.x = g_hudScale.x * 2.0f / width;
    r.y = 2.0f / height;
    if (g_flagA && g_flagB) r.y *= 0.9f;
    return r;
}
