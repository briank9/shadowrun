// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Scales a 2D vector to the length 1, with care for zero and infinite lengths.
// NAME: XMVector2Normalize
#include <math.h>
#pragma intrinsic(sqrt)

typedef unsigned int UINT;
struct XMVECTOR {
    union {
        float vector4_f32[4];
        UINT vector4_u32[4];
    };
};

struct XMVECTORU32 {
    union {
        UINT u[4];
        XMVECTOR v;
    };
};

extern const __declspec(selectany) XMVECTORU32 g_XMInfinity = {0x7F800000, 0x7F800000, 0x7F800000, 0x7F800000};

#define XMISINF(x) ((*(UINT*)&(x) & 0x7FFFFFFF) == 0x7F800000)

__forceinline XMVECTOR XMVectorZero()
{
    XMVECTOR vResult = {0.0f, 0.0f, 0.0f, 0.0f};
    return vResult;
}

__forceinline XMVECTOR XMVector2Dot(XMVECTOR V1, XMVECTOR V2)
{
    XMVECTOR Result;
    Result.vector4_f32[0] =
    Result.vector4_f32[1] =
    Result.vector4_f32[2] =
    Result.vector4_f32[3] = V1.vector4_f32[0] * V2.vector4_f32[0] + V1.vector4_f32[1] * V2.vector4_f32[1];
    return Result;
}

__forceinline XMVECTOR XMVector2LengthSq(XMVECTOR V)
{
    return XMVector2Dot(V, V);
}

__forceinline XMVECTOR XMVectorReciprocalSqrt(XMVECTOR V)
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

__forceinline XMVECTOR XMVectorEqualInt(XMVECTOR V1, XMVECTOR V2)
{
    XMVECTOR Control;
    Control.vector4_u32[0] = (V1.vector4_u32[0] == V2.vector4_u32[0]) ? 0xFFFFFFFF : 0;
    Control.vector4_u32[1] = (V1.vector4_u32[1] == V2.vector4_u32[1]) ? 0xFFFFFFFF : 0;
    Control.vector4_u32[2] = (V1.vector4_u32[2] == V2.vector4_u32[2]) ? 0xFFFFFFFF : 0;
    Control.vector4_u32[3] = (V1.vector4_u32[3] == V2.vector4_u32[3]) ? 0xFFFFFFFF : 0;
    return Control;
}

__forceinline XMVECTOR XMVectorEqual(XMVECTOR V1, XMVECTOR V2)
{
    XMVECTOR Control;
    Control.vector4_u32[0] = (V1.vector4_f32[0] == V2.vector4_f32[0]) ? 0xFFFFFFFF : 0;
    Control.vector4_u32[1] = (V1.vector4_f32[1] == V2.vector4_f32[1]) ? 0xFFFFFFFF : 0;
    Control.vector4_u32[2] = (V1.vector4_f32[2] == V2.vector4_f32[2]) ? 0xFFFFFFFF : 0;
    Control.vector4_u32[3] = (V1.vector4_f32[3] == V2.vector4_f32[3]) ? 0xFFFFFFFF : 0;
    return Control;
}

__forceinline XMVECTOR XMVectorMultiply(XMVECTOR V1, XMVECTOR V2)
{
    XMVECTOR Result;
    Result.vector4_f32[0] = V1.vector4_f32[0] * V2.vector4_f32[0];
    Result.vector4_f32[1] = V1.vector4_f32[1] * V2.vector4_f32[1];
    Result.vector4_f32[2] = V1.vector4_f32[2] * V2.vector4_f32[2];
    Result.vector4_f32[3] = V1.vector4_f32[3] * V2.vector4_f32[3];
    return Result;
}

__forceinline XMVECTOR XMVectorSelect(XMVECTOR V1, XMVECTOR V2, XMVECTOR Control)
{
    XMVECTOR Result;
    Result.vector4_u32[0] = (V1.vector4_u32[0] & ~Control.vector4_u32[0]) | (V2.vector4_u32[0] & Control.vector4_u32[0]);
    Result.vector4_u32[1] = (V1.vector4_u32[1] & ~Control.vector4_u32[1]) | (V2.vector4_u32[1] & Control.vector4_u32[1]);
    Result.vector4_u32[2] = (V1.vector4_u32[2] & ~Control.vector4_u32[2]) | (V2.vector4_u32[2] & Control.vector4_u32[2]);
    Result.vector4_u32[3] = (V1.vector4_u32[3] & ~Control.vector4_u32[3]) | (V2.vector4_u32[3] & Control.vector4_u32[3]);
    return Result;
}

// FUNCTION: 00bb5472
XMVECTOR __stdcall XMVector2Normalize(XMVECTOR V)
{
    XMVECTOR LengthSq;
    XMVECTOR Zero;
    XMVECTOR InfiniteLength;
    XMVECTOR ZeroLength;
    XMVECTOR Select;
    XMVECTOR Result;

    LengthSq = XMVector2LengthSq(V);
    Zero = XMVectorZero();
    Result = XMVectorReciprocalSqrt(LengthSq);
    InfiniteLength = XMVectorEqualInt(LengthSq, g_XMInfinity.v);
    ZeroLength = XMVectorEqual(LengthSq, Zero);
    Result = XMVectorMultiply(V, Result);
    Select = XMVectorEqualInt(InfiniteLength, ZeroLength);
    Result = XMVectorSelect(LengthSq, Result, Select);
    return Result;
}
