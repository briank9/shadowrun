// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Works out where two 2D lines meet; special values when they are parallel or the same.
// NAME: XMVector2IntersectLine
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

struct XMVECTORU32 { union { UINT u[4]; XMVECTOR v; }; };
extern const __declspec(selectany) XMVECTORU32 g_XMInfinity = {0x7f800000, 0x7f800000, 0x7f800000, 0x7f800000};
extern const __declspec(selectany) XMVECTORU32 g_XMQNaN = {0x7fc00000, 0x7fc00000, 0x7fc00000, 0x7fc00000};
extern const __declspec(selectany) XMVECTORU32 g_XMEpsilon = {0x34000000, 0x34000000, 0x34000000, 0x34000000};

__forceinline XMVECTOR XMVectorZero()
{
    XMVECTOR r = {0.0f, 0.0f, 0.0f, 0.0f};
    return r;
}

__forceinline XMVECTOR XMVector2Cross(XMVECTOR a, XMVECTOR b)
{
    XMVECTOR r;
    r.vector4_f32[0] = r.vector4_f32[1] = r.vector4_f32[2] = r.vector4_f32[3] =
        a.vector4_f32[0] * b.vector4_f32[1] - a.vector4_f32[1] * b.vector4_f32[0];
    return r;
}

__forceinline XMVECTOR XMVectorSubtract(XMVECTOR a, XMVECTOR b)
{
    XMVECTOR r;
    r.vector4_f32[0] = a.vector4_f32[0] - b.vector4_f32[0];
    r.vector4_f32[1] = a.vector4_f32[1] - b.vector4_f32[1];
    r.vector4_f32[2] = a.vector4_f32[2] - b.vector4_f32[2];
    r.vector4_f32[3] = a.vector4_f32[3] - b.vector4_f32[3];
    return r;
}

__forceinline XMVECTOR XMVectorNegate(XMVECTOR a)
{
    XMVECTOR r;
    r.vector4_f32[0] = -a.vector4_f32[0];
    r.vector4_f32[1] = -a.vector4_f32[1];
    r.vector4_f32[2] = -a.vector4_f32[2];
    r.vector4_f32[3] = -a.vector4_f32[3];
    return r;
}

__forceinline XMVECTOR XMVectorMax(XMVECTOR a, XMVECTOR b)
{
    XMVECTOR r;
    r.vector4_f32[0] = (a.vector4_f32[0] > b.vector4_f32[0]) ? a.vector4_f32[0] : b.vector4_f32[0];
    r.vector4_f32[1] = (a.vector4_f32[1] > b.vector4_f32[1]) ? a.vector4_f32[1] : b.vector4_f32[1];
    r.vector4_f32[2] = (a.vector4_f32[2] > b.vector4_f32[2]) ? a.vector4_f32[2] : b.vector4_f32[2];
    r.vector4_f32[3] = (a.vector4_f32[3] > b.vector4_f32[3]) ? a.vector4_f32[3] : b.vector4_f32[3];
    return r;
}

__forceinline XMVECTOR XMVectorMultiply(XMVECTOR a, XMVECTOR b)
{
    XMVECTOR r;
    r.vector4_f32[0] = a.vector4_f32[0] * b.vector4_f32[0];
    r.vector4_f32[1] = a.vector4_f32[1] * b.vector4_f32[1];
    r.vector4_f32[2] = a.vector4_f32[2] * b.vector4_f32[2];
    r.vector4_f32[3] = a.vector4_f32[3] * b.vector4_f32[3];
    return r;
}

__forceinline XMVECTOR XMVectorMultiplyAdd(XMVECTOR a, XMVECTOR b, XMVECTOR c)
{
    XMVECTOR r;
    r.vector4_f32[0] = a.vector4_f32[0] * b.vector4_f32[0] + c.vector4_f32[0];
    r.vector4_f32[1] = a.vector4_f32[1] * b.vector4_f32[1] + c.vector4_f32[1];
    r.vector4_f32[2] = a.vector4_f32[2] * b.vector4_f32[2] + c.vector4_f32[2];
    r.vector4_f32[3] = a.vector4_f32[3] * b.vector4_f32[3] + c.vector4_f32[3];
    return r;
}

__forceinline XMVECTOR XMVectorAbs(XMVECTOR a)
{
    return XMVectorMax(a, XMVectorNegate(a));
}

__forceinline bool XMVector2NearEqual(XMVECTOR a, XMVECTOR b, XMVECTOR epsilon)
{
    XMVECTOR d = XMVectorAbs(XMVectorSubtract(a, b));
    return d.vector4_f32[0] <= epsilon.vector4_f32[0] && d.vector4_f32[1] <= epsilon.vector4_f32[1];
}

// FUNCTION: 00bb563e
XMVECTOR __stdcall XMVector2IntersectLine(XMVECTOR a, XMVECTOR b, XMVECTOR c, XMVECTOR d)
{
    XMVECTOR result;
    XMVECTOR v1 = XMVectorSubtract(b, a);
    XMVECTOR v2 = XMVectorSubtract(d, c);
    XMVECTOR v3 = XMVectorSubtract(a, c);
    XMVECTOR c1 = XMVector2Cross(v1, v2);
    XMVECTOR c2 = XMVector2Cross(v2, v3);
    XMVECTOR zero = XMVectorZero();
    if (XMVector2NearEqual(c1, zero, g_XMEpsilon.v)) {
        if (XMVector2NearEqual(c2, zero, g_XMEpsilon.v))
            result = g_XMInfinity.v;
        else
            result = g_XMQNaN.v;
    } else {
        XMVECTOR reciprocal = XMVectorReciprocal(c1);
        XMVECTOR scale = XMVectorMultiply(c2, reciprocal);
        result = XMVectorMultiplyAdd(v1, scale, a);
    }
    return result;
}
