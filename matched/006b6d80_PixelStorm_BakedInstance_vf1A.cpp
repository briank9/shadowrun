// STATUS: MATCH
// DOES: [Particles] Prepares a running prepared particle layer of an effect.
// NAME: PixelStorm::BakedInstance::Init
struct VObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve(); virtual int vf(int x);
};
struct NodeRefHolder {
    void AssignNodeRef(int v);
};
struct LayerInstance {
    void vf1A(VObj* a, int b, int c);
};
struct BakedInstance {
    LayerInstance base;
    char pad_1[0x11f];
    NodeRefHolder ref120;
    void vf1A(VObj* a, int b, int c);
};
// FUNCTION: 006b6d80
void BakedInstance::vf1A(VObj* a, int b, int c) {
    base.vf1A(a, b, c);
    int r = a->vf(c);
    ref120.AssignNodeRef(r);
}
