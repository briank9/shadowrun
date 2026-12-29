// Four numbers that are computed at the same time: the form of these functions for processors without instructions for it. The game
// has them only to pack rotations for the network. The names are ours.
#pragma once

struct FloatVector
{
    FloatVector() {}
    // The same number four times.
    explicit FloatVector(float value)
    {
        w = value;
        z = value;
        y = value;
        x = value;
    }

    float x, y, z, w;
};

// What a comparison gives: for each number all bits or none.
struct VectorMask
{
    unsigned x, y, z, w;
};

// The same number four times.
// INLINE: 0097cf20 ?Splat@@YA?AUFloatVector@@M@Z
inline FloatVector Splat(float value) { return FloatVector(value); }

inline unsigned SelectBits(unsigned a, unsigned b, unsigned mask) { return (~mask & a) | (mask & b); }
// b where the mask is set, a elsewhere.
// INLINE: 0097cf40 ?Select@@YA?AUFloatVector@@U1@0UVectorMask@@@Z
__forceinline FloatVector Select(FloatVector a, FloatVector b, VectorMask mask)
{
    FloatVector result;
    *(unsigned*)&result.x = SelectBits(*(unsigned*)&a.x, *(unsigned*)&b.x, mask.x);
    *(unsigned*)&result.y = SelectBits(*(unsigned*)&a.y, *(unsigned*)&b.y, mask.y);
    *(unsigned*)&result.z = SelectBits(*(unsigned*)&a.z, *(unsigned*)&b.z, mask.z);
    *(unsigned*)&result.w = SelectBits(*(unsigned*)&a.w, *(unsigned*)&b.w, mask.w);
    return result;
}

// INLINE: 0097cfb0 ?IsLess@@YA?AUVectorMask@@UFloatVector@@0@Z
__forceinline VectorMask IsLess(FloatVector a, FloatVector b)
{
    VectorMask result;
    result.x = a.x < b.x ? ~0u : 0;
    result.y = a.y < b.y ? ~0u : 0;
    result.z = a.z < b.z ? ~0u : 0;
    result.w = a.w < b.w ? ~0u : 0;
    return result;
}

// INLINE: 0097d040 ?GetSmaller@@YA?AUFloatVector@@U1@0@Z
__forceinline FloatVector GetSmaller(FloatVector a, FloatVector b)
{
    FloatVector result;
    result.x = a.x < b.x ? a.x : b.x;
    result.y = a.y < b.y ? a.y : b.y;
    result.z = a.z < b.z ? a.z : b.z;
    result.w = a.w < b.w ? a.w : b.w;
    return result;
}

// INLINE: 0097d0d0 ?GetLarger@@YA?AUFloatVector@@U1@0@Z
__forceinline FloatVector GetLarger(FloatVector a, FloatVector b)
{
    FloatVector result;
    result.x = a.x > b.x ? a.x : b.x;
    result.y = a.y > b.y ? a.y : b.y;
    result.z = a.z > b.z ? a.z : b.z;
    result.w = a.w > b.w ? a.w : b.w;
    return result;
}

// Cuts off what stands behind the point.
// INLINE: 0097d160 ?Truncate@@YA?AUFloatVector@@U1@@Z
__forceinline FloatVector Truncate(FloatVector v)
{
    FloatVector result;
    result.x = (float)(int)v.x;
    result.y = (float)(int)v.y;
    result.z = (float)(int)v.z;
    result.w = (float)(int)v.w;
    return result;
}

// Puts each number between the two limits.
// INLINE: 0097d1a0 ?Limit@@YA?AUFloatVector@@U1@00@Z
__forceinline FloatVector Limit(FloatVector v, FloatVector min, FloatVector max)
{
    FloatVector result;
    result = GetLarger(min, v);
    result = GetSmaller(max, result);
    return result;
}

// Adds number by number.
// INLINE: 0097d2f0 ?Add@@YA?AUFloatVector@@U1@0@Z
__forceinline FloatVector Add(FloatVector a, FloatVector b)
{
    FloatVector result;
    result.x = a.x + b.x;
    result.y = a.y + b.y;
    result.z = a.z + b.z;
    result.w = a.w + b.w;
    return result;
}

// Multiplies number by number.
// INLINE: 0097d370 ?Multiply@@YA?AUFloatVector@@U1@0@Z
__forceinline FloatVector Multiply(FloatVector a, FloatVector b)
{
    FloatVector result;
    result.x = a.x * b.x;
    result.y = a.y * b.y;
    result.z = a.z * b.z;
    result.w = a.w * b.w;
    return result;
}

// INLINE: 0097ddd0 ?GetZeros@@YA?AUFloatVector@@XZ
__forceinline FloatVector GetZeros()
{
    FloatVector zeros(0.0f);
    FloatVector result = zeros;
    return result;
}

// To the nearest whole numbers.
// INLINE: 0097de10 ?Round@@YA?AUFloatVector@@U1@@Z
__forceinline FloatVector Round(FloatVector v)
{
    FloatVector half = Splat(0.5f), minusHalf = Splat(-0.5f);
    FloatVector rounding = Select(half, minusHalf, IsLess(v, GetZeros()));
    FloatVector sum = Add(rounding, v);
    FloatVector result;
    result = Truncate(sum);
    return result;
}
