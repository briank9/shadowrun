// STATUS: MATCH
// DOES: [HUD] Constructor of the situational awareness marker: puts the four direction labels 25 units above, right, left and below its centre, all in white.
extern const float g_zero; // 0xf1b18c

struct Offset {
    float x, y;
    Offset() {}
    Offset(float a, float b) : x(a), y(b) {}
    Offset& operator=(const Offset& o) { x = o.x; y = o.y; return *this; }
};
struct Point {
    float x, y;
    Point() {}
    Point(float a, float b) : x(a), y(b) {}
};
struct Color {
    float r, g, b, a;
    Color() {}
    Color(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {}
    Color& operator=(const Color& o) { r = o.r; g = o.g; b = o.b; a = o.a; return *this; }
};
inline const Offset& Zero() { static Offset v(0.0f, 0.0f); return v; }
inline const Point& Origin() { static Point p(g_zero, g_zero); return p; }
inline const Color& Black() { static Color c(0.0f, 0.0f, 0.0f, 1.0f); return c; }
inline const Color& White() { static Color c(1.0f, 1.0f, 1.0f, 1.0f); return c; }

namespace sr {
struct HUDElement {
    HUDElement(int a); // 0x79e590
    virtual ~HUDElement();
    char pad4[0xb0 - 4];
};
struct Marker {
    Point position;
    int state, iC, i10, i14;
};
struct HUDSitAware : HUDElement {
    int state, iB4;
    float fB8;
    int padBC;
    Offset offsets[4];
    Color topColor;
    Marker top, right;
    Color rightColor, leftColor;
    Marker left, bottom;
    Color bottomColor;
    Color colors[4];
    HUDElement* elements[5];
    int i1d4, i1d8, i1dc;

    HUDSitAware(int a);
    virtual ~HUDSitAware();
};

// FUNCTION: 0091cee0
HUDSitAware::HUDSitAware(int a) : HUDElement(a), iB4(0), fB8(0.0f)
{
    offsets[0] = Zero();
    offsets[1] = Zero();
    offsets[2] = Zero();
    offsets[3] = Zero();
    colors[0] = Black();
    colors[1] = Black();
    colors[2] = Black();
    colors[3] = Black();
    state = 0;

    top.state = 0;
    top.position = Origin();
    top.position.y -= 25.0;
    top.iC = 0;
    top.i10 = 0;
    top.i14 = 0;
    topColor = White();

    right.state = 0;
    right.position = Origin();
    right.position.x += 25.0;
    right.iC = 0;
    right.i10 = 0;
    right.i14 = 0;
    rightColor = White();

    left.state = 0;
    left.position = Origin();
    left.position.x -= 25.0;
    left.iC = 0;
    left.i10 = 0;
    left.i14 = 0;
    leftColor = White();

    bottom.state = 0;
    bottom.position = Origin();
    bottom.position.y += 25.0;
    bottom.iC = 0;
    bottom.i10 = 0;
    bottom.i14 = 0;
    bottomColor = White();
}
}
