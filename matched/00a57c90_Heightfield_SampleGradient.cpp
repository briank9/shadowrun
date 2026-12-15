// STATUS: 54.4% triangle interpolation branch order, x87 temporaries and normalization scheduling
// FLAGS: /O2 /Gy /EHsc
#include <math.h>

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline void set(float a, float b, float c, float d) {
        x = a; y = b; z = c; w = d;
    }
    __forceinline void setMul(const Vec4& a, const Vec4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    __forceinline void setAdd(const Vec4& a, const Vec4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    __forceinline void mul(const Vec4& a) {
        x *= a.x; y *= a.y; z *= a.z; w *= a.w;
    }
    __forceinline void normalize3() {
        float len2 = x*x + y*y + z*z;
        float inv;
        if (len2 == 0.0f) inv = 0.0f;
        else inv = 1.0f / sqrtf(len2);
        x *= inv; y *= inv; z *= inv; w *= inv;
    }
};

struct Heightfield {
    char pad0[0x10];
    int width, depth;
    int pad18[2];
    Vec4 scale, inverse, offset;
    char pad50[0x10];
    const float* heights;
    int pad64[2];
    bool flip;
    __forceinline float get(int x, int z) const { return heights[z * width + x]; }
};
struct Input {
    const Vec4* spheres;
    int count;
};

__forceinline void gridPosition(const Vec4& p, const Vec4& offset, const Vec4& inv, int& x, int& z) {
    Vec4 tmp;
    tmp.setAdd(p, offset);
    tmp.mul(inv);
    tmp.x += 196608.0;
    tmp.z += 196608.0;
    x = (unsigned short)(*(unsigned*)&tmp.x >> 6);
    z = (unsigned short)(*(unsigned*)&tmp.z >> 6);
}

__forceinline float sample(const Heightfield& h, int x, int z, float dx, float dz, float& sx, float& sz) {
    float height;
    if (h.flip) {
        float a = h.get(x, z);
        float b = h.get(x+1, z+1);
        if (dx > dz) {
            float c = h.get(x+1, z);
            sx = c - a;
            sz = b - c;
        } else {
            float c = h.get(x, z+1);
            sx = b - c;
            sz = c - a;
        }
        height = a + sz * dz + sx * dx;
    } else {
        float a = h.get(x+1, z);
        float b = h.get(x, z+1);
        if (dx + dz > 1.0f) {
            float c = h.get(x+1, z+1);
            sx = c - b;
            sz = c - a;
            height = a + sz * dz + sx * (dx - 1.0f);
        } else {
            float c = h.get(x, z);
            sx = a - c;
            sz = b - c;
            height = c + sz * dz + sx * dx;
        }
    }
    return height;
}

// FUNCTION: 00a57c90
void Heightfield_SampleGradient(const Heightfield& h, const Input& input, Vec4* output)
{
    Vec4* result = output;
    const Vec4* p = input.spheres;
    for (int i = input.count - 1; i >= 0; ++p, ++result, --i) {
        result->set(0, 1, 0, 3.40282e38f);
        Vec4 pos;
        pos.setMul(*p, h.inverse);
        int x, z;
        gridPosition(*p, h.offset, h.inverse, x, z);
        if (x >= h.width - 1 || z >= h.depth - 1) continue;
        float dx = pos.x - x;
        float dz = pos.z - z;
        float sx, sz, height;
        height = sample(h, x, z, dx, dz, sx, sz);
        result->x = -sx;
        result->z = -sz;
        volatile Vec4* n = result;
        result->x = n->x * h.inverse.x; result->y = n->y * h.inverse.y;
        result->z = n->z * h.inverse.z; result->w = n->w * h.inverse.w;
        result->normalize3();
        result->w = (pos.y - height) * h.scale.y - p->w;
    }
}
