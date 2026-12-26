// STATUS: MATCH
// DOES: [Physics] Tells whether a ray may hit a part of a shape, by their groups.
// NAME: hkGroupCollisionFilter_isCollisionEnabledRayShape
// FUNCTION: 00b57940
struct FilterArg_b57940 {
    char pad[0x20];
    int m_20;
};
struct Query_b57940 {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual int vf04(int p);
};
struct BaseA_b57940 {
    virtual void baseVf00();
    int pad[3];
};
struct BaseB_b57940 {
    virtual void* vf00(void* out, FilterArg_b57940* a1, int a2, Query_b57940* q, int p);
};
struct hkGroupCollisionFilter : BaseA_b57940, BaseB_b57940 {
    void* helper_b57620(void* out, int x, int y);
    virtual void* vf00(void* out, FilterArg_b57940* a1, int a2, Query_b57940* q, int p);
};
void* hkGroupCollisionFilter::vf00(void* out, FilterArg_b57940* a1, int, Query_b57940* q, int p) {
    int r = q->vf04(p);
    helper_b57620(out, a1->m_20, r);
    return out;
}
