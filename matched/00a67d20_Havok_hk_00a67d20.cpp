// STATUS: 26.9% (2.4% -> 26.9%)
// FUNCTION: 00a67d20
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NOTE: hkConvexVerticesShape::copyVertexData. Only 5 instructions differ, but 860 vs 849 bytes shifts the rest: `mov edx,1` where ours has lea (sign of VS2005 RTM, not tested), two alignment jumps, one reload order.
typedef float hkReal;
typedef double hkSimdReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void mul4(hkSimdReal r) { x = (hkReal)(x * r); y = (hkReal)(y * r); z = (hkReal)(z * r); w = (hkReal)(w * r); }
};

struct hkAabb { hkVector4 m_min; hkVector4 m_max; };

struct hkAabbUtil {
    static void __cdecl calcAabb(const hkReal* vertexArray, int numVertices, int striding, hkAabb& aabbOut);
};

struct hkArrayUtil {
    static void __cdecl _reserve(void* array, int numElem, int sizeElem);
};

template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void reserve(int n) {
        int c = getCapacity();
        if (c < n) {
            int c2 = 2 * c;
            int nn = (n < c2) ? c2 : n;
            hkArrayUtil::_reserve(this, nn, sizeof(T));
        }
    }
    __forceinline void setSize(int n) { reserve(n); m_size = n; }
    __forceinline T& operator[](int i) { return m_data[i]; }
};

struct hkConvexVerticesShape {
    struct FourVectors { hkVector4 m_x; hkVector4 m_y; hkVector4 m_z; };
    char pad0[0x20];
    hkVector4 m_aabbHalfExtents;
    hkVector4 m_aabbCenter;
    hkArray<FourVectors> m_rotatedVertices;
    int m_numVertices;

    void copyVertexData(const hkReal* vertexIn, int byteStriding, int numVertices);
};

template <class T> __forceinline const T* hkAddByteOffsetConst(const T* p, int off) { return (const T*)((const char*)p + off); }

void hkConvexVerticesShape::copyVertexData(const hkReal* vertexIn, int byteStriding, int numVertices)
{
    int paddedSize = (numVertices + 3) & ~3;
    m_numVertices = numVertices;
    m_rotatedVertices.setSize(paddedSize / 4);
    const hkReal* v = vertexIn;
    int i;
    for (i = 0; i < numVertices; i++) {
        m_rotatedVertices[i / 4].m_x(i % 4) = v[0];
        m_rotatedVertices[i / 4].m_y(i % 4) = v[1];
        m_rotatedVertices[i / 4].m_z(i % 4) = v[2];
        v = hkAddByteOffsetConst(v, byteStriding);
    }
    v = hkAddByteOffsetConst(v, -byteStriding);
    for (; i < paddedSize; i++) {
        m_rotatedVertices[i >> 2].m_x(i & 3) = v[0];
        m_rotatedVertices[i >> 2].m_y(i & 3) = v[1];
        m_rotatedVertices[i >> 2].m_z(i & 3) = v[2];
    }
    hkAabb aabb;
    hkAabbUtil::calcAabb(vertexIn, numVertices, byteStriding, aabb);
    double mx, nx, my, ny, mz, nz, mw, nw;
    mx = aabb.m_max.x; nx = aabb.m_min.x; m_aabbCenter.x = (hkReal)(nx + mx);
    my = aabb.m_max.y; ny = aabb.m_min.y; m_aabbCenter.y = (hkReal)(ny + my);
    mz = aabb.m_max.z; nz = aabb.m_min.z; m_aabbCenter.z = (hkReal)(nz + mz);
    mw = aabb.m_max.w; nw = aabb.m_min.w; m_aabbCenter.w = (hkReal)(nw + mw);
    m_aabbCenter.mul4(0.5);
    m_aabbHalfExtents.x = (hkReal)(mx - nx);
    m_aabbHalfExtents.y = (hkReal)(my - ny);
    m_aabbHalfExtents.z = (hkReal)(mz - nz);
    m_aabbHalfExtents.w = (hkReal)(mw - nw);
    m_aabbHalfExtents.mul4(0.5);
}
