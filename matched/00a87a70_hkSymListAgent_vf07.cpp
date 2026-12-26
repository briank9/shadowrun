// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Checks again which children of the list may collide after the filter was changed, with the two bodies swapped.
// NAME: hkSymmetricListAgent_updateShapeCollectionFilter

struct Shape {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual int vf04_get();
};

struct Collidable {
    Shape* m_shape;
};

struct Input {
    void* m_a;
    Collidable* m_b;
    int m_c;
    void* m_d;
    void* m_e;
    void* m_f;
    int m_pad;
};

extern "C" void __cdecl dispatch_00af7670(void* ctx, Input* in);

struct hkSymListAgent {
    char m_pad00[8];
    void* m_08;
    char m_pad0c[4];
    char m_10[4];

    void vf07(Collidable* b, Collidable* a, void* d, void* f);
};

// FUNCTION: 00a87a70
void hkSymListAgent::vf07(Collidable* b, Collidable* a, void* d, void* f) {
    Input in;
    in.m_a = a; in.m_b = b; in.m_d = d; in.m_e = m_08; in.m_f = f; in.m_c = b->m_shape->vf04_get();
    dispatch_00af7670(&m_10, &in);
}
