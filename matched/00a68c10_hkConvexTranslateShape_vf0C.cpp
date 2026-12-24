// STATUS: 93.2% x87 operand order of some fld/fadd pairs in the unrolled loop
// DOES: [Physics] Gets supporting vertices of the child shape and adds the translation to each.
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT
// FUNCTION: 0x00a68c10

struct Vec4 {
    float x, y, z, w;
    __forceinline void addA(const Vec4& b) { x += b.x; y += b.y; z += b.z; }
    __forceinline void add3(const Vec4& a, const Vec4& b) {
        x = a.x + b.x;
        y = a.y + b.y;
        z = a.z + b.z;
    }
};

struct ChildShape {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void getSupportingVertexOrBatch(const void* dirs, int numDirs, Vec4* out); // 0x30
};

struct hkConvexTranslateShape {
    int pad[0x18 / 4];
    ChildShape* m_childShape;
    int m_1c;
    Vec4 m_translation;

    void vf0C(const void* dirs, int numDirs, Vec4* out) {
        m_childShape->getSupportingVertexOrBatch(dirs, numDirs, out);
        for (int i = 0; i < numDirs; i++) {
            Vec4& o = out[i]; o.addA(m_translation);
        }
    }
};

void anchor(hkConvexTranslateShape* s, const void* dirs, int numDirs, Vec4* out) {
    s->vf0C(dirs, numDirs, out);
}
