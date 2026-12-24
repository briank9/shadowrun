// STATUS: MATCH
// DOES: [Physics] Moves the area in which a character can reach items to his place.
// NAME: sr::BipedGlue::MovePickupArea
struct Vec3 { float x, y, z; };
struct Box {
    Vec3 mn, mx;
    Box(float a, float b, float c, float d, float e, float f) { mn.x = a; mn.y = b; mn.z = c; mx.x = d; mx.y = e; mx.z = f; }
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
    char pad_0[0xb4];
    BoundsHandler* handler;
    Vec3 lo, hi;
    void UpdateBoundsAndSubmit(const Thing* t);
};

// FUNCTION: 008c98d0
void Owner::UpdateBoundsAndSubmit(const Thing* t)
{
    if (handler != 0) {
        const Vec3& p = t->pos;
        Box box(lo.x, lo.y, lo.z, hi.x, hi.y, hi.z);
        box.mn.x = (double)p.x + box.mn.x;
        box.mn.y = (double)p.y + box.mn.y;
        box.mn.z = (double)p.z + box.mn.z;
        box.mx.x = (double)p.x + box.mx.x;
        box.mx.y = (double)p.y + box.mx.y;
        box.mx.z = (double)p.z + box.mx.z;
        Bounds bb;
        Struct_CopyResetFlags(&bb, &box);
        handler->Setter_Copy8DwordsAndRefresh(&bb);
    }
}
