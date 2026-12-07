// STATUS: MATCH
// FUNCTION: 007c9b00
extern char g_vt_f4bb24;
struct BadAllocBase {
    void ctor_dtor(int a, int b, int c, int d, int e, int f);
};
struct HUDSnapshot {
    BadAllocBase base;
    HUDSnapshot* ctor_dtor(int a, int b, int c, int d, int e);
};
HUDSnapshot* HUDSnapshot::ctor_dtor(int a, int b, int c, int d, int e) {
    base.ctor_dtor(a, b, c, d, e, 0);
    *(void**)this = &g_vt_f4bb24;
    return this;
}
