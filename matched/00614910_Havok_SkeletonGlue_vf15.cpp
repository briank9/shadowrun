// STATUS: MATCH (4-arg virtual forwarding to sub_00613b00(a,0,0.0f))
// FUNCTION: 00614910
struct SkeletonGlue {
    void sub_00613b00(void* a, int b, float c);
    virtual void vf15(void* a, int b, int c, int d);
};
void SkeletonGlue::vf15(void* a, int b, int c, int d) {
    sub_00613b00(a, 0, 0.0f);
}
