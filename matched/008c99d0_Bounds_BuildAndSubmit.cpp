// STATUS: MATCH
// DOES: [Physics] Moves a box of 4 by 8 by 4 m around a character to his place.
// NAME: sr::BipedGlue::MoveSurroundingsArea
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Box {
    Vec3 mn, mx;
    Box(float a, float b, float c, float d, float e, float f) { mn.x = a; mn.y = b; mn.z = c; mx.x = d; mx.y = e; mx.z = f; }
    void Set(const Vec3& c, double ex, double ey, double ez) {
        mn.x = c.x - ex;
        mx.x = c.x + ex;
        mn.y = c.y - ey;
        mx.y = c.y + ey;
        mn.z = c.z - ez;
        mx.z = c.z + ez;
    }
};

struct __declspec(align(16)) Bounds { float v[8]; };

void Struct_CopyResetFlags(Bounds* out, const Box* box);

struct BoundsHandler {
    void Setter_Copy8DwordsAndRefresh(const Bounds* b);
};

struct Thing {
    char pad_0[0x24];
    Vec3 pos;
};

struct Owner {
    char pad_0[0xb0];
    BoundsHandler* handler;
    void BuildAndSubmit(const Thing* t);
};

// FUNCTION: 008c99d0
void Owner::BuildAndSubmit(const Thing* t)
{
    if (handler != 0) {
        Box box(t->pos.x - 2.0, t->pos.y - 4.0, t->pos.z - 2.0, t->pos.x + 2.0, t->pos.y + 4.0, t->pos.z + 2.0);
        Bounds b;
        Struct_CopyResetFlags(&b, &box);
        handler->Setter_Copy8DwordsAndRefresh(&b);
    }
}
