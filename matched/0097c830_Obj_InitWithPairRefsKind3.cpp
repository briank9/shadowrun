// STATUS: MATCH
// DOES: [Animation] Creates a link that turns a part of an object toward a part of another object.
// NAME: AimConstraint::AimConstraint_PartToPart
struct Ref { void* p; Ref() : p(0) {} ~Ref(); };
struct Src { int a; int h; };
struct Vec3 { float x, y, z; };
struct Slot {
    int kind; int a; int b;
    Slot() : a(0), b(0) {}
};

struct Obj {
    int unk0;
    Ref ref;
    Slot s1;
    Slot s2;
    Vec3 v;
    struct F2 { float a, b; F2() : a(0.0f), b(0.0f) {} } f2c;
    Obj(int p1, Src* p2, Src* p3, const Vec3* p4, int p5, int p6, int p7, int p8, int p9);
    void Setup(int p1, int p5, int p6, int p7, int p8, int p9);
};

// FUNCTION: 0097c830
Obj::Obj(int p1, Src* p2, Src* p3, const Vec3* p4, int p5, int p6, int p7, int p8, int p9)
{
    s1.kind = 2;
    if (p2) s1.b = p2->h; else s1.b = 0;
    s2.kind = 2;
    if (p3) s2.b = p3->h; else s2.b = 0;
    v.x = p4->x;
    v.y = p4->y;
    v.z = p4->z;
    Setup(p1, p5, p6, p7, p8, p9);
}
