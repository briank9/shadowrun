// STATUS: MATCH
// Math_AngleToBucket32: angle (from a Havok helper, -pi..pi) -> one of 32 buckets. x87 code (no SSE2).
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the angle between two triangles at an edge and turns it into a number from 0 to 31.
// NAME: hkWelding_calcEdgeSnap
struct hkVector4;
float AngleHelper(const hkVector4* v, int* a, void* b);   // 0x00a70c40

// FUNCTION: 00a70de0
int Math_AngleToBucket32(const hkVector4* v)
{
    int i;
    char tmp[4];
    float ang = AngleHelper(v, &i, tmp);
    float b;
    for (i = 0; i < 32; ) {
        b = (float)(i * (double)0.2026834f - (double)3.1415927f);
        if (b >= ang) {
            if (ang < 0.0f && ang < b)
                i--;
            return i;
        }
        i++;
    }
    return i;
}
