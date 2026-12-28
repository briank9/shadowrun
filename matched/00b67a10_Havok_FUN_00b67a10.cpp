// STATUS: MATCH
// FUNCTION: 00b67a10
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Copies a number of 32-byte entries, last one first.
// NAME: Copy32Backwards_00b67a10

struct Vec4 {
    float x, y, z, w;
    __forceinline Vec4& operator=(const Vec4& o) {
        x = o.x; y = o.y; z = o.z; w = o.w;
        return *this;
    }
};

struct Elem20 {
    Vec4 a;
    Vec4 b;
    __forceinline Elem20& operator=(const Elem20& o) {
        a = o.a;
        b = o.b;
        return *this;
    }
};

void __cdecl CopyReverse(Elem20* dst, const Elem20* src, int count) {
    for (int i = count - 1; i >= 0; i--) {
        dst[i] = src[i];
    }
}
