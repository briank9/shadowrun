// STATUS: MATCH
// DOES: [Physics] Gets the child shape with a key from a container and keeps both the shape and the key in a body record.
// NAME: hkBvTreeAgent_getChildShape
// FUNCTION: 00a8dd70
struct Result_a8dd70 {
    int a;
    int b;
};
struct Inner_a8dd70 {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual int vf05(int a, void* b);
};
struct Obj_a8dd70 {
    Inner_a8dd70* m_0;
    Result_a8dd70 m_4;
    char pad[0x14];
    char m_20[4];
    Result_a8dd70* fn(int a1, int a2, int a3);
};
Result_a8dd70* Obj_a8dd70::fn(int, int, int a3) {
    Result_a8dd70* p = &m_4;
    int r = m_0->vf05(a3, m_20);
    p->b = a3;
    p->a = r;
    return p;
}
