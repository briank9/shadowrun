// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT
// DOES: [Physics] Checks if two bodies may collide; walks up from the child shapes until it finds the filter value to use.
// NAME: hkGroupFilter_isCollisionEnabledBodies

struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b ? 1 : 0) {}
};

struct ShapeCont {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual int getCollisionFilterInfo(unsigned int key); // 0x10
};

struct Shape;
struct ShapeBase {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual ShapeCont* getContainer(); // 0x10
};

struct Shape : public ShapeBase {
    int m_pad[2];
    int m_type; // 0x0c (after vptr)
    ShapeCont m_cont; // 0x10
};

struct CdBody {
    Shape* m_shape;        // 0x00
    unsigned int m_key;    // 0x04
    __forceinline unsigned int getShapeKey() const { return m_key; }
    void* m_motion;        // 0x08
    CdBody* m_parent;      // 0x0c
    int pad10[3];
    int m_filterInfo;      // 0x1c
};

struct ShapeTypeFlags {
    unsigned f0 : 2; unsigned f2 : 1; unsigned f3 : 13; unsigned f16 : 1; unsigned f17 : 1; unsigned f18 : 1; unsigned f19 : 1; unsigned rest : 12;
    __forceinline bool Is2() const { return f2; } __forceinline bool Is16() const { return f16; } __forceinline bool Is17() const { return f17; } __forceinline bool Is19() const { return f19; }
};
struct ShapeInfo { int pad[0x110 / 4]; ShapeTypeFlags m_flags[64]; };
struct ShapeDisp { ShapeInfo* m_info; };
struct hkGroupFilter {
    int pad[3]; // 0x00..0x0b (this - 0x0c adjustment)
    hkBool isCollisionEnabledImpl(int infoA, int infoB); // 0xa63420
    hkBool isShapeCollisionEnabled(ShapeDisp* disp, CdBody* bodyA, void* bodyB, ShapeCont* shapeB, unsigned int keyB);
};
static __forceinline int KeyFilterInfo(ShapeCont* c, unsigned int k) { return c->getCollisionFilterInfo(k); }
static __forceinline int GetRootFilterInfo(CdBody* b) { while (b->m_parent != 0) b = b->m_parent; return b->m_filterInfo; }
// FUNCTION: 00a63760
hkBool hkGroupFilter::isShapeCollisionEnabled(ShapeDisp* disp, CdBody* bodyA, void* bodyB, ShapeCont* shapeB, unsigned int keyB) {
    int infoB = shapeB->getCollisionFilterInfo(keyB);
    int infoA;
    if (bodyA->m_key == 0xffffffffu) {
        infoA = GetRootFilterInfo(bodyA);
    } else {
        CdBody* cur = bodyA->m_parent;
        do {
            ShapeTypeFlags fl = disp->m_info->m_flags[cur->m_shape->m_type];
            if (fl.Is2()) { infoA = KeyFilterInfo(&cur->m_shape->m_cont, bodyA->m_key); goto done; }
            if (fl.Is19()) { infoA = cur->m_shape->getContainer()->getCollisionFilterInfo(bodyA->getShapeKey()); goto done; }
            if (fl.Is16()) { infoA = GetRootFilterInfo(bodyA); goto done; }
            if (fl.Is17()) return hkBool(true);
            cur = cur->m_parent;
        } while (cur != 0);
        infoA = 0;
    }
done:
    return (this - 1)->isCollisionEnabledImpl(infoA, infoB);
}
