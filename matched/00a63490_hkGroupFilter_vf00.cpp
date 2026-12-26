// STATUS: MATCH
// DOES: [Physics] Checks if an object may collide with one child of a shape container, from their filter values.
// NAME: hkGroupFilter_isCollisionEnabledChild
// FUNCTION: 00a63490
struct FilterArg_a63490 {
    char pad[0x20];
    int m_20;
};
struct Query_a63490 {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual int vf04(int p);
};
struct BaseA_a63490 {
    virtual void baseVf00();
    int pad[3];
};
struct BaseB_a63490 {
    virtual void* vf00(void* out, FilterArg_a63490* a1, int a2, Query_a63490* q, int p);
};
struct hkGroupFilter : BaseA_a63490, BaseB_a63490 {
    void* helper_a63420(void* out, int x, int y);
    virtual void* vf00(void* out, FilterArg_a63490* a1, int a2, Query_a63490* q, int p);
};
void* hkGroupFilter::vf00(void* out, FilterArg_a63490* a1, int, Query_a63490* q, int p) {
    int r = q->vf04(p);
    helper_a63420(out, a1->m_20, r);
    return out;
}
