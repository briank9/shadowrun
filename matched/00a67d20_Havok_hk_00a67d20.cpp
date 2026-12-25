// STATUS: 27.4% all instructions right; left the alignment padding of three loops (11 bytes, shifts the rest) and one reload order
// DOES: [Havok] Packs the vertices of a convex shape in groups of four and works out the center and half size of the box around them.
// COMPILER: RTM
// FUNCTION: 00a67d20
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NOTE: hkConvexVerticesShape::copyVertexData. With RTM every instruction is equal except the loop alignment: the original pads only the second loop.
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
    int i = 0;
    for (; i < numVertices; i++) {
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
    m_aabbCenter.setAdd4(aabb.m_min, aabb.m_max);
    m_aabbCenter.mul4(0.5f);
    m_aabbHalfExtents.setSub4(aabb.m_max, aabb.m_min);
    m_aabbHalfExtents.mul4(0.5f);
}
