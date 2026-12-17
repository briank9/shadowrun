// STATUS: MATCH
// FLAGS: /O2 /Gy
extern float g_ac3580_a;
extern float g_ac3580_b;
struct Vec2f {
    int tag;
    float x;
    float y;
    Vec2f* __thiscall Init();
};

// FUNCTION: 00ac3580
Vec2f* Vec2f::Init() {
    x = g_ac3580_a;
    y = g_ac3580_b;
    return this;
}
