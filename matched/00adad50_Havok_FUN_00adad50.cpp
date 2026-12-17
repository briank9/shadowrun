// STATUS: MATCH (unlisted_4720: float + FLT_EPSILON, store int, tag byte 2)
// FLAGS: /O2 /Gy /EHsc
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
