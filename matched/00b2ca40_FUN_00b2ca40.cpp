// STATUS: 97.9% createPlanarHull (gift wrapping): writes the hull vertices and one plane per edge; same size, left: esi/edi swapped in the first part, two x87 load orders
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Wraps a hull around points lying in a plane and writes its corner points and planes.
// NAME: createPlanarHull
#include <math.h>
typedef float hkReal;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754
namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    __forceinline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkVector4& operator=(const hkVector4& v) { (*this)(0) = v(0); (*this)(1) = v(1); (*this)(2) = v(2); (*this)(3) = v(3); return *this; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void mul4t(hkReal s) { hkReal t = s; x *= t; y *= t; z *= t; w *= t; }
    __forceinline hkReal lengthSquared3zxy() const { return z * z + x * x + y * y; }
    __forceinline void normalize3zxy() { hkReal l2 = lengthSquared3zxy(); hkReal i = l2 ? hkMath::sqrtInverse(l2) : 0.0f; mul4t(i); }
    __forceinline void normalize3t() { hkReal i = lengthInverse3(); mul4t(i); }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal length3() const { return hkMath::sqrt(lengthSquared3()); }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0.0f; }
    __forceinline void normalize3() { hkReal i = lengthInverse3(); mul4(i); }
};

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);                    // 0xa49c70
    void deallocateChunk(void* p, int nbytes, int cls);          // 0xa49ce0
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <class T> __forceinline T* hkAllocateChunk(int n, int cls) { return (T*)hkThreadMemory::getInstance().allocateChunk(n * sizeof(T), cls); }
template <class T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) { hkThreadMemory::getInstance().deallocateChunk(p, n * sizeof(T), cls); }
void hkArrayUtil_reserveMore(void* arr, int elemSize);           // 0xa4dc60

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray(int n, const T& e) {
        m_data = hkAllocateChunk<T>(n, 0x15); m_size = n; m_capacityAndFlags = n;
        for (int i = 0; i < n; i++) m_data[i] = e;
    }
    __forceinline ~hkArray() { if ((m_capacityAndFlags & 0x80000000) == 0) hkDeallocateChunk<T>(m_data, getCapacity(), 0x15); }
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline void clear() { m_size = 0; }
    __forceinline void pushBack(const T& e) {
        if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
    __forceinline T& expandOne() {
        if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
        return m_data[m_size++];
    }
};

// FUNCTION: 00b2ca40
void hkGeometryUtil_createPlanarHull(const hkVector4& plane, const hkVector4* points, int numPoints, hkArray<hkVector4>& verticesOut, hkArray<hkVector4>& planesOut)
{
    planesOut.clear();
    {
        hkVector4 neg; neg.setNeg4(plane);
        planesOut.pushBack(plane); planesOut.pushBack(neg);
    }

    hkArray<bool> used(numPoints, false);

    hkVector4 side; hkVector4 up; int start = -1;
    if (hkMath::fabs(1.0f - hkMath::fabs(plane(2))) < 1e-6f) {
        up.set(1.0f, 0.0f, 0.0f);
        side.setCross(up, plane);
    } else {
        up.set(0.0f, 0.0f, 1.0f);
        side.setCross(plane, up);
    }

    {
        hkReal best = -3.40282e+38f;
        for (int i = 0; i < numPoints; i++) {
            hkReal d = points[i].dot3(side);
            if (d > best) { best = d; start = i; }
        }
    }

    used[start] = true;
    verticesOut.pushBack(points[start]);

    int second = -1; int next = -1; int cur = start; int prev = start;
    hkVector4 dir;
    dir.setCross(side, plane);
    dir.add4(side);

    while (true) {
        hkReal nextSin = -2.0f;
        dir.normalize3t();
        {
            hkReal bestAngle = 3.40282e+38f; hkVector4 cross;
            for (int i = 0; i < numPoints; i++) {
                if (i == cur) continue;
                hkVector4 v; v.setSub4(points[i], points[cur]);
                hkVector4& c = cross; c.setCross(dir, v);
                hkReal len = v.length3(); hkReal s = c.length3() / len; hkReal co = v.dot3(dir) / len;
                if (plane.dot3(c) > 0.0f) s = -1.0f * s;
                hkReal angle;
                if (co < 0.0f) angle = 2.0f - s;
                else if (s > 0.0f) angle = s;
                else angle = 4.0f - s;
                if (angle < bestAngle) { bestAngle = angle; next = i; nextSin = s; }
            }
        }

        if (cur != start) {
            hkVector4 v1; v1.setSub4(points[cur], points[prev]); hkVector4 v2; v2.setSub4(points[cur], points[next]); hkVector4& p = planesOut.expandOne(); hkVector4 n;
            if (prev != next) n.setCross(v1, v2);
            else n = plane;
            p.setCross(v1, n);
            p.mul4(v2.dot3(p) < 1e-6f ? -1.0f : 1.0f);
            p.normalize3();
            p(3) = -p.dot3(points[cur]);
        } else {
            second = next;
        }

        if (!used[next]) {
            used[next] = true;
            verticesOut.pushBack(points[next]);
            hkVector4 v; v.setSub4(points[next], points[cur]);
            v.normalize3zxy();
            if (nextSin < 1e-4f) dir = v;
            else dir.add4(v);
            prev = cur;
            cur = next;
        } else {
            hkVector4 v1; v1.setSub4(points[next], points[cur]); hkVector4 v2; v2.setSub4(points[next], points[second]);
            hkVector4& p = planesOut.expandOne(); p.setCross(v1, planesOut[0]);
            p.mul4(v2.dot3(p) < 1e-6f ? -1.0f : 1.0f);
            p.normalize3();
            p(3) = -p.dot3(points[next]);
            break;
        }
    }
}
