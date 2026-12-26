// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Makes an outline thicker: moves its edges outwards and puts the points where the moved edges meet.
// NAME: GlyphOutline_Embolden
#include <math.h>
#include <float.h>
#pragma intrinsic(sqrt)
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

__forceinline XMVECTOR XMVector2Dot(XMVECTOR V1, XMVECTOR V2)
{
    XMVECTOR Result;
    Result.vector4_f32[0] =
    Result.vector4_f32[1] =
    Result.vector4_f32[2] =
    Result.vector4_f32[3] = V1.vector4_f32[0] * V2.vector4_f32[0] + V1.vector4_f32[1] * V2.vector4_f32[1];
    return Result;
}

__forceinline XMVECTOR XMVector2LengthSq(XMVECTOR V) { return XMVector2Dot(V, V); }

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

__forceinline XMVECTOR XMVectorSelect(XMVECTOR V1, XMVECTOR V2, XMVECTOR Control)
{
    XMVECTOR Result;
    Result.vector4_u32[0] = (V1.vector4_u32[0] & ~Control.vector4_u32[0]) | (V2.vector4_u32[0] & Control.vector4_u32[0]);
    Result.vector4_u32[1] = (V1.vector4_u32[1] & ~Control.vector4_u32[1]) | (V2.vector4_u32[1] & Control.vector4_u32[1]);
    Result.vector4_u32[2] = (V1.vector4_u32[2] & ~Control.vector4_u32[2]) | (V2.vector4_u32[2] & Control.vector4_u32[2]);
    Result.vector4_u32[3] = (V1.vector4_u32[3] & ~Control.vector4_u32[3]) | (V2.vector4_u32[3] & Control.vector4_u32[3]);
    return Result;
}

__forceinline XMVECTOR XMVector2Normalize(XMVECTOR V)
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

__forceinline XMVECTOR XMVector2Orthogonal(XMVECTOR V)
{
    XMVECTOR Result;
    Result.vector4_f32[0] = -V.vector4_f32[1];
    Result.vector4_f32[1] = V.vector4_f32[0];
    return Result;
}

__forceinline XMVECTOR XMVector2IntersectLine(XMVECTOR a, XMVECTOR b, XMVECTOR c, XMVECTOR d)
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

struct FontPt { short x, y; int flags; };
struct EmboldenCtx { char pad[0x14]; float sx, sy; };

// FUNCTION: 00bb58e0
int __stdcall FUN_00bb58e0(EmboldenCtx* ctx, FontPt* pts, int unused, unsigned char* endPts, int nContours)
{
    int end;
    int start = 0;
    for (int c = 0; c < nContours; c++) {
        int n;
        if (c == 0) {
            n = ((endPts[0] << 8) | endPts[1]) + 1;
        } else {
            unsigned char* e = endPts + c * 2;
            n = ((e[0] << 8) | e[1]) - ((e[-2] << 8) | e[-1]);
        }
        FontPt first = pts[start];
        end = n + start;
        FontPt last = pts[end - 1];
        FontPt prev = last;
        for (int i = start; i < end; i++) {
            FontPt* pv = (i == start) ? &last : &prev;
            FontPt* p = &pts[i];
            FontPt* nx = (i + 1 == end) ? &first : p + 1;
            XMVECTOR d1, d2;
            d1.vector4_f32[0] = (float)(pv->x - p->x);
            d1.vector4_f32[1] = (float)(pv->y - p->y);
            d2.vector4_f32[0] = (float)(p->x - nx->x);
            d2.vector4_f32[1] = (float)(p->y - nx->y);
            XMVECTOR n1 = XMVector2Normalize(d1);
            XMVECTOR n2 = XMVector2Normalize(d2);
            d1 = XMVector2Orthogonal(n1);
            d2 = XMVector2Orthogonal(n2);
            d1.vector4_f32[0] = ctx->sx * d1.vector4_f32[0];
            d1.vector4_f32[1] = ctx->sy * d1.vector4_f32[1];
            d2.vector4_f32[0] = ctx->sx * d2.vector4_f32[0];
            d2.vector4_f32[1] = ctx->sy * d2.vector4_f32[1];
            if ((int)(d1.vector4_f32[0] * 100.0) != (int)(d2.vector4_f32[0] * 100.0)
                || (int)(d1.vector4_f32[1] * 100.0) == (int)(d2.vector4_f32[1] * 100.0)) {
                XMVECTOR a, b, cc, d;
                a.vector4_f32[0] = (float)pv->x + d1.vector4_f32[0];
                a.vector4_f32[1] = (float)pv->y + d1.vector4_f32[1];
                b.vector4_f32[0] = (float)p->x + d1.vector4_f32[0];
                b.vector4_f32[1] = (float)p->y + d1.vector4_f32[1];
                cc.vector4_f32[0] = (float)p->x + d2.vector4_f32[0];
                cc.vector4_f32[1] = (float)p->y + d2.vector4_f32[1];
                d.vector4_f32[0] = (float)nx->x + d2.vector4_f32[0];
                d.vector4_f32[1] = (float)nx->y + d2.vector4_f32[1];
                XMVECTOR r = XMVector2IntersectLine(a, b, cc, d);
                if (_isnan(r.vector4_f32[0]) || !_finite(r.vector4_f32[0])) {
                    r.vector4_f32[0] = (b.vector4_f32[0] + cc.vector4_f32[0]) * 0.5;
                    r.vector4_f32[1] = (b.vector4_f32[1] + cc.vector4_f32[1]) * 0.5;
                }
                d1.vector4_f32[0] = r.vector4_f32[0] - (float)p->x;
                d1.vector4_f32[1] = r.vector4_f32[1] - (float)p->y;
            }
            prev = *p;
            p->x += (short)(int)(ctx->sx + d1.vector4_f32[0] + 0.5);
            p->y += (short)(int)(d1.vector4_f32[1] - ctx->sy + 0.5);
        }
        start = end;
    }
    return 0;
}
