// STATUS: MATCH
// DOES: [HUD] Constructor of the world marker panel: no markers, start colours and distances.
#define _SECURE_SCL 0
#include <vector>

struct Marker;
struct Group;
struct Widget;
struct Color {
    float r, g, b, a;
    Color() {}
    Color(float red, float green, float blue, float alpha)
        : r(red), g(green), b(blue), a(alpha) {}
    Color& operator=(const Color& c) {
        r = c.r;
        g = c.g;
        b = c.b;
        a = c.a;
        return *this;
    }
    static const Color& Red() { static Color c(1, 0, 0, 1); return c; }
    static const Color& Blue() { static Color c(0, 0, 1, 1); return c; }
    static const Color& White() { static Color c(1, 1, 1, 1); return c; }
};

namespace sr {
struct HUDElement {
    char pad4[0xb0 - 4];
    HUDElement(int);
    virtual ~HUDElement();
};
struct HUDNavPoint : HUDElement {
    std::vector<Marker*> markers;
    std::vector<Group*> groups;
    int field_d0;
    Widget* d4;
    char pad_d8[8];
    Color color;
    int field_f0;
    Widget *f4, *f8, *fc;
    Color color100, color110, color120;
    float f130, f134, f138;
    HUDNavPoint(int);
    virtual ~HUDNavPoint();
};

// FUNCTION: 00900520
HUDNavPoint::HUDNavPoint(int a) : HUDElement(a)
{
    field_d0 = 1;
    color = Color::Red();
    field_f0 = 0;
    f138 = 250.0f;
    color100 = Color::Red();
    color110 = Color::Blue();
    color120 = Color::White();
    f130 = 0.5f;
    f134 = 2.0f;
}
}
