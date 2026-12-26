// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets +0x04 of the object to 0.5, sets +0x08 to 0.4 and returns the object.
// NAME: Havok_Obj_Init_00ac3580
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
