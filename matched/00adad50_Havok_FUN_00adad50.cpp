// STATUS: MATCH (unlisted_4720: float + FLT_EPSILON, store int, tag byte 2)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Raises a number by a tiny bit, stores a value and the mark 2.
// NAME: hkIntegrateJob_SetEndMark_00adad50
struct S {
    union {
        float f;
        unsigned char tag;
    };
    int i;
    void Havok_FUN_00adad50(int v);
};

// FUNCTION: 00adad50
void S::Havok_FUN_00adad50(int v)
{
    f = f + 1.1920928955078125e-07;
    i = v;
    tag = 2;
}
