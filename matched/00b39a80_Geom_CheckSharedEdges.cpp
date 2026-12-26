// STATUS: MATCH
// DOES: [Physics] Tells which edges two triangles share; false when an edge is shared twice.
// NAME: hkGeomHull_CheckSharedEdges
struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
};

struct Tri {
    char pad0[0x10];
    unsigned short* a;   // 0x10
    unsigned short* b;   // 0x14
    unsigned short* c;   // 0x18
};

// FUNCTION: 00b39a80
hkBool Geom_CheckSharedEdges(const Tri* t1, const Tri* t2, bool* e0, bool* e1, bool* e2)
{
    int a0 = *t1->a;
    int a1 = *t1->b;
    int a2 = *t1->c;
    int b0 = *t2->a;
    int b1 = *t2->b;
    int b2 = *t2->c;
    hkBool ok = true;
    if (a0 == b0) {
        if (a1 == b1 || a1 == b2) {
            if (*e0) ok = false;
            *e0 = true;
        }
        if (a2 == b1 || a2 == b2) {
            if (*e1) ok = false;
            *e1 = true;
        }
    }
    if (a0 == b1) {
        if (a1 == b2) {
            if (*e0) ok = false;
            *e0 = true;
        }
        if (a2 == b2) {
            if (*e1) ok = false;
            *e1 = true;
        }
    }
    if ((a1 == b0 && (a2 == b1 || a2 == b2)) || (a1 == b1 && a2 == b2)) {
        if (*e2) ok = false;
        *e2 = true;
    }
    return ok;
}
