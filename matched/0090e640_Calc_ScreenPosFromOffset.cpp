// STATUS: MATCH
// DOES: [HUD] Works out the place on the screen for a part of the selection wheel.
// NAME: sr::HUDBinding::GetScreenPosition
struct Vec2 { float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2 operator+(const Vec2& o) const { Vec2 r; r.x = x + o.x; r.y = y + o.y; return r; }
};

struct Parent { char pad_0[0x474]; Vec2 size; };
struct Globals { char pad_0[0x24]; char flag; };
extern Globals* g_hudGlobals;

struct Widget {
    char pad_0[0x10];
    Vec2 pos;          // 0x10
    Parent* parent;    // 0x18
    char pad_1c[0x180 - 0x1c];
    Vec2 scale;        // 0x180
    Vec2 ComputeLayout();
    Vec2 GetScreenPos();
};

// FUNCTION: 0090e640
Vec2 Widget::GetScreenPos()
{
    Vec2 p(pos.x, pos.y);
    Vec2 lay = ComputeLayout();
    Vec2 a;
    if (!g_hudGlobals->flag) {
        Vec2 sz = parent->size;
        lay.x = sz.x * 0.5 - (640.0 - lay.x);
        lay.y = sz.y * 0.5 - (360.0 - lay.y);
        a = scale;
    } else {
        a.x = scale.x * p.x;
        a.y = scale.y * p.y;
    }
    return a + lay;
}
