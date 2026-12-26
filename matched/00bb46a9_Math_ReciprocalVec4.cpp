// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Works out one divided by the square root for the four parts of a vector.
// NAME: XMVectorReciprocalSqrt
#include <math.h>
#pragma intrinsic(sqrt)

typedef unsigned int UINT;
struct XMVECTOR {
    union {
        float vector4_f32[4];
        UINT vector4_u32[4];
    };
};

#define XMISINF(x) ((*(UINT*)&(x) & 0x7FFFFFFF) == 0x7F800000)

__forceinline XMVECTOR XMVectorReciprocalSqrtEst(XMVECTOR V)
{
    XMVECTOR Result;
    UINT i;
    Result.vector4_f32[0] = 0.0f;
    for (i = 0; i < 4; i++) {
        if (V.vector4_f32[i] == 0.0f) {
            Result.vector4_u32[i] = 0x7F800000;
        } else if (V.vector4_f32[i] == -0.0f) {
            Result.vector4_u32[i] = 0xFF800000;
        } else if (V.vector4_f32[i] < 0.0f) {
            Result.vector4_u32[i] = 0x7FFFFFFF;
        } else if (XMISINF(V.vector4_f32[i])) {
            Result.vector4_f32[i] = 0.0f;
        } else {
            Result.vector4_f32[i] = 1.0f / (float)sqrt((double)V.vector4_f32[i]);
        }
    }
    return Result;
}

// FUNCTION: 00bb46a9
XMVECTOR __stdcall XMVectorReciprocalSqrt(XMVECTOR V)
{
    return XMVectorReciprocalSqrtEst(V);
}
