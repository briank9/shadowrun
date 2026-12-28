// STATUS: MATCH
// FUNCTION: 00b8f5ea
// FLAGS: /O1 /Gy /Oy- /GS-
// DOES: [Math] Constructor of a box around points: no points yet.
// NAME: XuiBounds_ctor
struct Vec2 { float x, y; };
struct Obj {
    virtual void v0();
    Vec2 a;
    Vec2 b;
    int f14;
    Obj();
};
Obj::Obj() {
    f14 = 0;
    Vec2 z;
    z.x = 0.0f;
    z.y = 0.0f;
    b = z;
    a = z;
}
