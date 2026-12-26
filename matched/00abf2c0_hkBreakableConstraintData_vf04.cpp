// STATUS: MATCH
// DOES: [Physics] Tells how much working memory the constraint needs: that of the wrapped constraint and 0x34 bytes.
// NAME: hkBreakableConstraintData_getRuntimeInfo
struct Out_00abf2c0 {
    unsigned a;
    unsigned b;
};
struct hkBreakableConstraintData {
    char pad[0x1c];
    unsigned short f1c;
    unsigned short f1e;
    void vf04(int unused, Out_00abf2c0* out);
};

// FUNCTION: 00abf2c0
void hkBreakableConstraintData::vf04(int, Out_00abf2c0* out)
{
    out->b = f1e;
    out->a = f1c + 0x34;
}
