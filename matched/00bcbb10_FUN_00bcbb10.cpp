// FUNCTION: 0x00bcbb10
// STATUS: PARTIAL (29.9%)
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void vf13(Obj* self);
};
struct Mgr {
    virtual void v0();
    virtual void vf53(int a, int b, int c, int d, int e, int f, int g, Obj** out);
};
extern Mgr* g_mgr;
struct Wrap {
    int pad;
    Obj* m_obj;
    void call(int a, int b, int c, int d, int e, int f, int g);
};
void Wrap::call(int a, int b, int c, int d, int e, int f, int g) {
    g_mgr->vf53(a, b, c, d, e, f, g, &m_obj);
    m_obj->vf13(m_obj);
}
