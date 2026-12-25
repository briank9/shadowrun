// STATUS: MATCH
// DOES: [Physics] Sets the float at offset 4 of the object to 1.
struct V {
    float f0;
    float f4;
    void SetF4();
};
extern const float g_hk_const_f;
// FUNCTION: 0060b690
void V::SetF4() {
    f4 = g_hk_const_f;
}
