// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Works out 1/x for the four parts of a vector.
// NAME: XMVectorReciprocal
typedef unsigned int UINT;
struct XMVECTOR {
    union {
        float vector4_f32[4];
        UINT vector4_u32[4];
    };
};

#define XMISINF(x) ((*(UINT*)&(x) & 0x7FFFFFFF) == 0x7F800000)

__forceinline XMVECTOR XMVectorReciprocal(XMVECTOR V)
{
    XMVECTOR Result;
    UINT i;
    Result.vector4_f32[0] = 0.0f;
    for (i = 0; i < 4; i++) {
        if (XMISINF(V.vector4_f32[i])) {
            Result.vector4_f32[i] = (V.vector4_f32[i] < 0.0f) ? -0.0f : 0.0f;
        } else if (V.vector4_f32[i] == -0.0f) {
            Result.vector4_u32[i] = 0xFF800000;
        } else if (V.vector4_f32[i] == 0.0f) {
            Result.vector4_u32[i] = 0x7F800000;
        } else {
            Result.vector4_f32[i] = 1.0f / V.vector4_f32[i];
        }
    }
    return Result;
}

// FUNCTION: 00bb457a
XMVECTOR __stdcall Math_ReciprocalVec4(XMVECTOR V)
{
    return XMVectorReciprocal(V);
}
