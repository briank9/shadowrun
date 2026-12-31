// The calculations of the tubes and the ribbons. All names are ours. The exe has one formula here in several forms: how a function
// reads the numbers decides the order of the steps, and the code of the callers depends on it.
#pragma once

#include "TubeRenderers.h"

namespace PixelStorm
{
struct RingVector
{
    float x, y, z;
    RingVector() {}
    RingVector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    RingVector(const RingVector& v) : x(v.x), y(v.y), z(v.z) {}
    RingVector& operator=(const RingVector& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    __forceinline RingVector operator*(float s) const { return RingVector(x * s, y * s, z * s); }
    __forceinline RingVector& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};

// A corner point as the vertex shaders of the effects take it: a PictureVertex, but its colour also stands there in parts.
struct RingVertex
{
    RingVector position;                                               // +0x00
    union
    {
        unsigned color;                                                // +0x0c
        struct { unsigned char blue, green, red, alpha; };
    };
    float u, v;                                                        // +0x10
    __forceinline RingVertex& operator=(const RingVertex& o)
    {
        position = o.position;
        color = o.color;
        u = o.u;
        v = o.v;
        return *this;
    }
};

struct __declspec(align(16)) RingPoint : RingVector
{
    float w;
    RingPoint() {}
    RingPoint(const RingVector& v) : RingVector(v), w(1.0f) {}
    RingPoint(float ax, float ay, float az, float aw) : RingVector(ax, ay, az), w(aw) {}
    __forceinline RingVector XYZ() const { return RingVector(x, y, z); }
    __forceinline float W() const { return w; }
    // The point in space: x, y and z divided by w.
    __forceinline RingVector To3() const { RingVector r(*this); float inverse = g_one / w; r *= inverse; return r; }
    __forceinline void To3(RingVector& out) const { out = To3(); }
    __forceinline RingVector Project() const
    {
        const float inverse = g_one / W();
        RingVector out(x * inverse, y * inverse, z * inverse);
        return out;
    }
    __forceinline void Project(RingVector& out) const { out = *this * (g_one / w); }
    // The same; w is left as it is.
    // INLINE: 006cb030 ?SetProjected@RingPoint@PixelStorm@@QAEAAU12@PBU12@@Z
    RingPoint& SetProjected(const RingPoint* point)
    {
        double inverse = (double)g_one / (double)point->w;
        x = (float)((double)point->x * (double)(float)inverse);
        y = (float)((double)point->y * (double)(float)inverse);
        z = (float)((double)point->z * (double)(float)inverse);
        return *this;
    }
};

// A Matrix4x3.
struct RingPlace
{
    float m[4][3];
    const float& operator()(int row, int column) const { return m[row][column]; }
    __forceinline float Get(int row, int column) const { return m[row][column]; }
};

__forceinline float DotProduct(const RingPoint& a, const RingPoint& p) { return a.x * p[0] + a.y * p[1] + a.z * p[2] + a.w * p.W(); }

// The same for SquareTubeRenderer.
struct RingPlaceInRows
{
    RingVector m_rows[4];
    const float& operator()(int row, int column) const { return m_rows[row][column]; }
};

struct __declspec(align(16)) RingMatrix
{
    float m[4][4];
    float* operator[](int i) { return m[i]; }
    const float* operator[](int i) const { return m[i]; }
    const float& operator()(int row, int column) const { return m[row][column]; }
    __forceinline float& at(int i, int j) { return m[i][j]; }

    // INLINE: 006cb5b0 ?SetDiagonal@RingMatrix@PixelStorm@@QAEPAU12@PBM@Z
    RingMatrix* SetDiagonal(const float* diagonal)
    {
        float zero = g_zero;
        m[0][0] = diagonal[0];
        m[1][0] = zero;
        m[2][0] = zero;
        m[3][0] = zero;
        m[0][1] = zero;
        m[1][1] = diagonal[1];
        m[2][1] = zero;
        m[3][1] = zero;
        m[0][2] = zero;
        m[1][2] = zero;
        m[2][2] = diagonal[2];
        m[3][2] = zero;
        m[0][3] = zero;
        m[1][3] = zero;
        m[2][3] = zero;
        m[3][3] = diagonal[3];
        return this;
    }

    // Makes everything larger or smaller.
    __forceinline void SetScale(float scale)
    {
        float one = g_one;
        float zero = g_zero;
        (*this)[0][0] = scale;
        (*this)[0][1] = zero;
        (*this)[0][2] = zero;
        (*this)[0][3] = zero;
        (*this)[1][0] = zero;
        (*this)[1][1] = scale;
        (*this)[1][2] = zero;
        (*this)[1][3] = zero;
        (*this)[2][0] = zero;
        (*this)[2][1] = zero;
        (*this)[2][2] = scale;
        (*this)[2][3] = zero;
        (*this)[3][0] = zero;
        (*this)[3][1] = zero;
        (*this)[3][2] = zero;
        (*this)[3][3] = one;
    }
    // The product of such a matrix and a place, in one go: once for TriTubeRenderer and once for HexTubeRenderer.
    __forceinline void Build(float scale, const RingPlace& r)
    {
        float zero = g_zero;
        float one = g_one;
        m[0][0] = r.m[0][0] * scale + r.m[1][0] * zero + r.m[2][0] * zero + r.m[3][0] * zero;
        at(1, 0) = r.m[0][0] * zero + r.m[1][0] * scale + r.m[2][0] * zero + r.m[3][0] * zero;
        at(2, 0) = r.m[0][0] * zero + r.m[1][0] * zero + r.m[2][0] * scale + r.m[3][0] * zero;
        m[3][0] = r.m[0][0] * zero + r.m[1][0] * zero + r.m[2][0] * zero + r.m[3][0] * one;
        m[0][1] = r.m[0][1] * scale + r.m[1][1] * zero + r.m[2][1] * zero + r.m[3][1] * zero;
        at(1, 1) = r.m[0][1] * zero + r.m[1][1] * scale + r.m[2][1] * zero + r.m[3][1] * zero;
        at(2, 1) = r.m[0][1] * zero + r.m[1][1] * zero + r.m[2][1] * scale + r.m[3][1] * zero;
        m[3][1] = r.m[0][1] * zero + r.m[1][1] * zero + r.m[2][1] * zero + r.m[3][1] * one;
        m[0][2] = r.m[0][2] * scale + r.m[1][2] * zero + r.m[2][2] * zero + r.m[3][2] * zero;
        at(1, 2) = r.m[0][2] * zero + r.m[1][2] * scale + r.m[2][2] * zero + r.m[3][2] * zero;
        at(2, 2) = r.m[0][2] * zero + r.m[1][2] * zero + r.m[2][2] * scale + r.m[3][2] * zero;
        m[3][2] = r.m[0][2] * zero + r.m[1][2] * zero + r.m[2][2] * zero + r.m[3][2] * one;
        m[0][3] = zero;
        m[1][3] = zero;
        m[2][3] = zero;
        m[3][3] = one;
    }

    __forceinline void Build(const float& scale, const RingPlace& r, const float& one)
    {
        const float& r31 = r.Get(3, 1);
        float zero = g_zero;
        const float& r32 = r.Get(3, 2);
        m[0][0] = r.Get(0, 0) * scale + r.Get(1, 0) * zero + r.Get(2, 0) * zero + r.Get(3, 0) * zero;
        at(1, 0) = r.Get(0, 0) * zero + r.Get(1, 0) * scale + r.Get(2, 0) * zero + r.Get(3, 0) * zero;
        at(2, 0) = r.Get(0, 0) * zero + r.Get(1, 0) * zero + r.Get(2, 0) * scale + r.Get(3, 0) * zero;
        m[3][0] = r.Get(0, 0) * zero + r.Get(1, 0) * zero + r.Get(2, 0) * zero + r.Get(3, 0) * one;
        m[0][1] = r.Get(0, 1) * scale + r.Get(1, 1) * zero + r.Get(2, 1) * zero + r31 * zero;
        at(1, 1) = r.Get(0, 1) * zero + r.Get(1, 1) * scale + r.Get(2, 1) * zero + r31 * zero;
        at(2, 1) = r.Get(0, 1) * zero + r.Get(1, 1) * zero + r.Get(2, 1) * scale + r31 * zero;
        m[3][1] = r.Get(0, 1) * zero + r.Get(1, 1) * zero + r.Get(2, 1) * zero + r31 * one;
        m[0][2] = r.Get(0, 2) * scale + r.Get(1, 2) * zero + r.Get(2, 2) * zero + r32 * zero;
        at(1, 2) = r.Get(0, 2) * zero + r.Get(1, 2) * scale + r.Get(2, 2) * zero + r32 * zero;
        at(2, 2) = r.Get(0, 2) * zero + r.Get(1, 2) * zero + r.Get(2, 2) * scale + r32 * zero;
        m[3][2] = r.Get(0, 2) * zero + r.Get(1, 2) * zero + r.Get(2, 2) * zero + r32 * one;
        m[0][3] = zero;
        m[1][3] = zero;
        m[2][3] = zero;
        m[3][3] = one;
    }

    // A point times the matrix, for TriTubeRenderer, HexTubeRenderer and RibbonRenderer.
    __forceinline RingPoint Col(int j) const { return RingPoint(m[0][j], m[1][j], m[2][j], m[3][j]); }
    __forceinline RingPoint Mul(const RingPoint& p) const
    {
        RingPoint q;
        q.x = DotProduct(Col(0), p);
        q.y = DotProduct(Col(1), p);
        q.z = DotProduct(Col(2), p);
        q.w = DotProduct(Col(3), p);
        return q;
    }
    __forceinline void MulTo(RingPoint& q, const RingPoint& p) const
    {
        const float& m00 = (*this)[0][0]; const float& m20 = (*this)[2][0]; const float& m33 = (*this)[3][3];
        q.x = m00 * p[0] + (*this)[1][0] * p[1] + m20 * p[2] + (*this)[3][0] * p[3];
        q.y = (*this)[0][1] * p[0] + (*this)[1][1] * p[1] + (*this)[2][1] * p[2] + (*this)[3][1] * p[3];
        q.z = (*this)[0][2] * p[0] + (*this)[1][2] * p[1] + (*this)[2][2] * p[2] + (*this)[3][2] * p[3];
        q.w = (*this)[0][3] * p[0] + (*this)[1][3] * p[1] + (*this)[2][3] * p[2] + m33 * p[3];
    }
    __forceinline void MultiplyRow(RingPoint& q, const RingPoint& p) const
    {
        q.x = p.x * (*this)[0][0] + p.y * (*this)[1][0] + p.z * (*this)[2][0] + (*this)[3][0] * p.w;
        q.y = p.x * (*this)[0][1] + p.y * (*this)[1][1] + p.z * (*this)[2][1] + (*this)[3][1] * p.w;
        q.z = p.x * (*this)[0][2] + p.y * (*this)[1][2] + p.z * (*this)[2][2] + (*this)[3][2] * p.w;
        q.w = p.x * (*this)[0][3] + p.y * (*this)[1][3] + p.z * (*this)[2][3] + (*this)[3][3] * p.w;
    }
};
// out = scaling * place
template <class Place>
__forceinline void Multiply(RingMatrix& o, const RingMatrix& s, const Place& r)
{
    o[0][0] = s(0, 0) * r(0, 0) + s(0, 1) * r(1, 0) + s(0, 2) * r(2, 0) + s(0, 3) * r(3, 0);
    o[1][0] = s(1, 0) * r(0, 0) + s(1, 1) * r(1, 0) + s(1, 2) * r(2, 0) + s(1, 3) * r(3, 0);
    o[2][0] = s(2, 0) * r(0, 0) + s(2, 1) * r(1, 0) + s(2, 2) * r(2, 0) + s(2, 3) * r(3, 0);
    o[3][0] = s(3, 0) * r(0, 0) + s(3, 1) * r(1, 0) + s(3, 2) * r(2, 0) + s(3, 3) * r(3, 0);
    o[0][1] = s(0, 0) * r(0, 1) + s(0, 1) * r(1, 1) + s(0, 2) * r(2, 1) + s(0, 3) * r(3, 1);
    o[1][1] = s(1, 0) * r(0, 1) + s(1, 1) * r(1, 1) + s(1, 2) * r(2, 1) + s(1, 3) * r(3, 1);
    o[2][1] = s(2, 0) * r(0, 1) + s(2, 1) * r(1, 1) + s(2, 2) * r(2, 1) + s(2, 3) * r(3, 1);
    o[3][1] = s(3, 0) * r(0, 1) + s(3, 1) * r(1, 1) + s(3, 2) * r(2, 1) + s(3, 3) * r(3, 1);
    o[0][2] = s(0, 0) * r(0, 2) + s(0, 1) * r(1, 2) + s(0, 2) * r(2, 2) + s(0, 3) * r(3, 2);
    o[1][2] = s(1, 0) * r(0, 2) + s(1, 1) * r(1, 2) + s(1, 2) * r(2, 2) + s(1, 3) * r(3, 2);
    o[2][2] = s(2, 0) * r(0, 2) + s(2, 1) * r(1, 2) + s(2, 2) * r(2, 2) + s(2, 3) * r(3, 2);
    o[3][2] = s(3, 0) * r(0, 2) + s(3, 1) * r(1, 2) + s(3, 2) * r(2, 2) + s(3, 3) * r(3, 2);
    o[0][3] = s(0, 3);
    o[1][3] = s(1, 3);
    o[2][3] = s(2, 3);
    o[3][3] = s(3, 3);
}
template <class Point>
__forceinline void Transform(RingPoint& q, const Point& p, const RingMatrix& m)
{
    q.x = p.x * m(0, 0) + p.y * m(1, 0) + p.z * m(2, 0) + m(3, 0) * p.w;
    q.y = p.x * m(0, 1) + p.y * m(1, 1) + p.z * m(2, 1) + m(3, 1) * p.w;
    q.z = p.x * m(0, 2) + p.y * m(1, 2) + p.z * m(2, 2) + m(3, 2) * p.w;
    q.w = p.x * m(0, 3) + p.y * m(1, 3) + p.z * m(2, 3) + m(3, 3) * p.w;
}
__forceinline void TransformByIndex(RingPoint& q, const RingPoint& p, const RingMatrix& m)
{
    q.x = p[0] * m[0][0] + p[1] * m[1][0] + p[2] * m[2][0] + m[3][0] * p[3];
    q.y = p[0] * m[0][1] + p[1] * m[1][1] + p[2] * m[2][1] + m[3][1] * p[3];
    q.z = p[0] * m[0][2] + p[1] * m[1][2] + p[2] * m[2][2] + m[3][2] * p[3];
    q.w = p[0] * m[0][3] + p[1] * m[1][3] + p[2] * m[2][3] + m[3][3] * p[3];
}
template <class Point>
__forceinline RingVector TransformedPoint(const Point& p, const RingMatrix& m) { RingPoint h; Transform(h, p, m); return h.To3(); }
}
