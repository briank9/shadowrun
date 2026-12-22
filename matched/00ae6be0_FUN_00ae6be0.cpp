// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Tests whether a set of points forms a box and, if so, returns its size and position.
#include <math.h>
typedef float hkReal;
namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    __forceinline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
    __forceinline hkReal max2(hkReal a, hkReal b) { return a > b ? a : b; }
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);              // 0xa49c70
    void deallocateChunk(void* p, int nbytes, int cls);    // 0xa49ce0
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
void hkArrayUtil_reserveMore(void* arr, int elemSize);     // 0xa4dc60
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };

struct hkMatrix3;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setAbs4(const hkVector4& a) { x = hkMath::fabs(a.x); y = hkMath::fabs(a.y); z = hkMath::fabs(a.z); w = hkMath::fabs(a.w); }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { hkReal ax = a.x, ay = a.y, az = a.z, aw = a.w; x = ax - b.x; y = ay - b.y; z = az - b.z; w = aw - b.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void mul4(hkReal rs) { (*this)(0) *= rs; (*this)(1) *= rs; (*this)(2) *= rs; (*this)(3) *= rs; }
    __forceinline hkReal dot3(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
    __forceinline hkReal lengthSquared3() const { return dot3(*this); }
    __forceinline hkReal length3() const { return hkMath::sqrt(lengthSquared3()); }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); if (l2 != 0.0f) return 1.0f / hkMath::sqrt(l2); return 0.0f; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    void setMul3(const hkMatrix3& m, const hkVector4& v);               // 0xb3c0c0
    void setTransformedPos(const hkTransform& t, const hkVector4& v);   // 0xb3bfa0
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
    __forceinline hkMatrix3() {}
    __forceinline hkMatrix3(const hkMatrix3& m) { m_col0 = m.m_col0; m_col1 = m.m_col1; m_col2 = m.m_col2; }
    __forceinline void operator=(const hkMatrix3& m) { m_col0 = m.m_col0; m_col1 = m.m_col1; m_col2 = m.m_col2; }
    __forceinline void setCols(const hkVector4& a, const hkVector4& b, const hkVector4& c) { m_col0 = a; m_col1 = b; m_col2 = c; }
    __forceinline void setZero() {
        hkVector4 zero; zero.setZero4();
        getColumn(0) = zero; getColumn(1) = zero; getColumn(2) = zero;
    }
    __forceinline void setIdentity() {
        setZero();
        const hkReal one = 1.0f;
        (*this)(0,0) = one; (*this)(1,1) = one; (*this)(2,2) = one;
    }
    hkResult invert(hkReal epsilon);     // 0xb417e0
};
struct hkTransform {
    hkMatrix3 m_rotation;
    hkVector4 m_translation;
    __forceinline hkTransform() {}
    __forceinline hkTransform(const hkMatrix3& r, const hkVector4& t) : m_rotation(r), m_translation(t) {}
    void setInverse(const hkTransform& t);   // 0xb3ce60
};
template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline hkArray(int n) {
        m_data = (T*)hkThreadMemory::getInstance().allocateChunk(n * sizeof(T), 0x15);
        m_size = n;
        m_capacityAndFlags = n;
    }
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
    }
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline T* begin() { return m_data; }
    __forceinline const T* begin() const { return m_data; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline void pushBack(const T& e) {
        if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
};
struct hkStridedVertices {
    const hkReal* m_vertices;
    int m_numVertices;
    int m_striding;
};
hkVector4 calcMinimumSphere(const hkStridedVertices& sv, hkReal radius);   // 0xae69f0

// 0xae44d0
static __declspec(noinline) bool isAxisAligned(const hkVector4& v, hkReal eps)
{
    hkVector4 a;
    a.x = hkMath::fabs(v.x);
    a.y = hkMath::fabs(v.y);
    a.z = hkMath::fabs(v.z);
    hkReal m = hkMath::max2(a.x, a.y);
    m = hkMath::max2(a.z, m);
    return hkMath::fabs(m - 1.0f) < eps;
}

// Is this point cloud a box? Needs exactly 8 points on the bounding sphere (the corners), square edges, and all
// other points inside. Returns half extents and transform. Called first by 0xae7cf0 before its slower box fits.
// FUNCTION: 00ae6be0
bool hkGeometryUtil_isBox(const hkArray<hkVector4>& verts, hkVector4& halfExtents, hkTransform& boxTransform, hkReal tolerance)
{
    hkVector4 sphere;
    {
        hkStridedVertices sv;
        sv.m_striding = sizeof(hkVector4);
        sv.m_numVertices = verts.getSize();
        sv.m_vertices = &verts[0].x;
        sphere = calcMinimumSphere(sv, 1e-5f);
    }

    hkArray<hkVector4> corners(8);
    hkArray<hkVector4> onSphere;
    const int numVerts = verts.getSize();
    for (int i = 0; i < numVerts; i++)
    {
        hkVector4 d;
        d.setSub4(verts[i], sphere);
        if (hkMath::fabs(d.length3() - sphere.w) < tolerance)
            onSphere.pushBack(verts[i]);
    }
    if (onSphere.getSize() != 8)
        return false;

    for (int i = 0; i < 8; i++) corners[i] = onSphere[i];

    // the two shortest edges from corner 0
    hkVector4 e0 = corners[0];
    { hkVector4 p = corners[1]; e0.sub4(p); }
    hkVector4 e1 = corners[0];
    { hkVector4 p = corners[2]; e1.sub4(p); }
    for (int i = 3; i < 8; i++)
    {
        hkVector4 d = corners[0];
        d.sub4(corners[i]);
        if (d.lengthSquared3() < e0.lengthSquared3())
        {
            if (e0.lengthSquared3() < e1.lengthSquared3())
                e1 = e0;
            e0 = d;
        }
        else if (d.lengthSquared3() < e1.lengthSquared3())
            e1 = d;
    }
    if (e0.dot3(e1) > 1e-5f)
        return false;

    hkVector4 e2;
    e2.setCross(e0, e1);
    e0.normalize3();
    e1.normalize3();
    e2.normalize3();

    hkMatrix3 rot;
    rot.setCols(e0, e1, e2);
    rot.invert(0.01f);
    for (int i = 0; i < 8; i++)
        corners[i].setMul3(rot, corners[i]);

    hkReal minX = corners[0](0);
    hkReal maxX = corners[0](0);
    hkReal minY = corners[0](1);
    hkReal maxY = corners[0](1);
    hkReal minZ = corners[0](2);
    hkReal maxZ = corners[0](2);
    for (int i = 1; i < 8; i++)
    {
        if (corners[i](0) < minX) minX = corners[i](0);
        else if (corners[i](0) > maxX) maxX = corners[i](0);
        if (corners[i](1) < minY) minY = corners[i](1);
        else if (corners[i](1) > maxY) maxY = corners[i](1);
        if (corners[i](2) < minZ) minZ = corners[i](2);
        else if (corners[i](2) > maxZ) maxZ = corners[i](2);
    }
    for (int i = 0; i < 8; i++)
    {
        if ((hkMath::fabs(corners[i](0) - minX) < 0.001f || hkMath::fabs(corners[i](0) - maxX) < 0.001f)
            && (hkMath::fabs(corners[i](1) - minY) < 0.001f || hkMath::fabs(corners[i](1) - maxY) < 0.001f)
            && (hkMath::fabs(corners[i](2) - minZ) < 0.001f || hkMath::fabs(corners[i](2) - maxZ) < 0.001f)) continue;
        return false;
    }

    halfExtents(0) = maxX - minX;
    halfExtents(1) = maxY - minY;
    halfExtents(2) = maxZ - minZ;
    halfExtents.mul4(0.5f);

    hkVector4 centre;
    centre.set((maxX + minX) * 0.5f, (maxY + minY) * 0.5f, (maxZ + minZ) * 0.5f);
    centre.mul4(-1.0f);
    hkTransform t(rot, centre);
    boxTransform.setInverse(t);

    if (isAxisAligned(rot.getColumn(0), tolerance) && isAxisAligned(rot.getColumn(1), tolerance) && isAxisAligned(rot.getColumn(2), tolerance))
    {
        halfExtents.setMul3(boxTransform.m_rotation, halfExtents);
        halfExtents(3) = 0.0f;
        halfExtents.setAbs4(halfExtents);
        rot.setIdentity();
        boxTransform.m_rotation = rot;
    }
    t.setInverse(boxTransform);

    for (int i = 0; i < verts.getSize(); i++)
    {
        hkVector4 p;
        p.setTransformedPos(t, verts[i]);
        for (int j = 0; j < 3; j++)
            if (hkMath::fabs(p(j)) > halfExtents(j) * 1.001f)
                return false;
    }
    return true;
}
