// COMPILER: RTM
template<class T> __forceinline T& PIN_(T& x) { T& q = x; return q; }
// STATUS: 68.2% COMPILER RTM rewrite from the asm (was 13.3% SP1); remaining: esi/edi swap plane<->outPlanes, x87 order in normalize3/inner loop
// FUNCTION: 0x00b2ca40
// FLAGS: /O2 /Gy

#include <math.h>
#pragma intrinsic(sqrt)

typedef float hkReal;
typedef char hkBool;

namespace hkMath {
    inline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
    inline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
}

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { { hkReal& q = x; q = a; } y = b; z = c; w = d; }
    void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    void add4(const hkVector4& a) { { hkReal& q = x; q += a.x; } y += a.y; z += a.z; w += a.w; }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1.y * v2.z - v1.z * v2.y;
        const hkReal ny = v1.z * v2.x - v1.x * v2.z;
        const hkReal nz = v1.x * v2.y - v1.y * v2.x;
        set(nx, ny, nz, 0.0f);
    }
    hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    hkReal lengthSquared3() const { return dot3(*this); }
    __forceinline hkReal lengthInverse3() const {
        hkReal l2 = (x * x) + (y * y) + (z * z);
        return l2 ? hkMath::sqrtInverse(l2) : 0;
    }
    void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};

extern unsigned long g_hkMemTlsIndex;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkMemTlsIndex); }
};

struct hkArrayUtil {
    static void __cdecl _reserveMore(void* array, int sizeElem);
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray(int n, const T& t)
        : m_data((T*)hkThreadMemory::getInstance().allocateChunk(n * sizeof(T), 0x15)),
          m_size(n), m_capacityAndFlags(n)
    {
        for (int i = 0; i < n; ++i) m_data[i] = t;
    }
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0)
            hkThreadMemory::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * sizeof(T), 0x15);
    }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void clear() { m_size = 0; }
    T& operator[](int i) { return m_data[i]; }
    __forceinline T& expandOne() {
        if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
        return m_data[m_size++];
    }
    __forceinline void pushBack(const T& t) {
        if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
        PIN_(m_data[m_size++]) = t;
    }
};

namespace Havok {
    void __cdecl FUN_00b2ca40(const hkVector4* plane, const hkVector4* verts, int numVerts,
                              hkArray<hkVector4>* outVerts, hkArray<hkVector4>* outPlanes);
}

void Havok::FUN_00b2ca40(const hkVector4* plane, const hkVector4* verts, int numVerts,
                         hkArray<hkVector4>* outVerts, hkArray<hkVector4>* outPlanes)
{
    outPlanes->clear();
    hkVector4 negPlane; negPlane.setNeg4(*plane);
    outPlanes->pushBack(*plane);
    outPlanes->pushBack(negPlane);

    hkArray<hkBool> used(numVerts, false);

    int start = -1;
    hkVector4 u;
    if (hkMath::fabs(1.0f - hkMath::fabs(plane->z)) < 1e-6f) {
        hkVector4 a; a.set(1.0f, 0.0f, 0.0f, 0.0f);
        u.setCross(a, *plane);
    } else {
        hkVector4 a; a.set(0.0f, 0.0f, 1.0f, 0.0f);
        u.setCross(*plane, a);
    }

    {
        hkReal maxDot = -3.40282e+38f;
        for (int i = 0; i < numVerts; i++) {
            hkReal d = verts[i].dot3(u);
            if (d > maxDot) { maxDot = d; start = i; }
        }
    }

    used[start] = true;
    outVerts->pushBack(verts[start]);

    int firstNext = -1;
    int next = -1;
    int prev = start;
    int cur = start;
    hkVector4 dir; dir.setCross(u, *plane);
    dir.add4(u);

    for (;;) {
        hkReal bestSin = -2.0f;
        dir.normalize3();
        hkReal bestAngle = 3.40282e+38f;
        for (int j = 0; j < numVerts; j++) {
            if (j == cur) continue;
            hkVector4 diff; diff.setSub4(verts[j], verts[cur]);
            hkVector4 c; c.setCross(dir, diff);
            hkReal len = hkMath::sqrt(diff.lengthSquared3());
            hkReal sinA = hkMath::sqrt(c.lengthSquared3()) / len;
            hkReal s = sinA;
            hkReal cosA = diff.dot3(dir) / len;
            if (plane->dot3(c) > 0.0f) s *= -1.0f;
            hkReal angle;
            if (cosA < 0.0f) angle = 2.0f - s;
            else if (s > 0.0f) angle = s;
            else angle = 4.0f - s;
            if (angle < bestAngle) { bestAngle = angle; next = j; bestSin = s; }
        }

        if (cur != start) {
            hkVector4 e1; e1.setSub4(verts[cur], verts[prev]);
            hkVector4 e2; e2.setSub4(verts[cur], verts[next]);
            hkVector4& p = outPlanes->expandOne();
            hkVector4 n;
            if (prev != next) n.setCross(e1, e2);
            else n = *plane;
            p.setCross(e1, n);
            p.mul4((e2.dot3(p) < 1e-6f) ? -1.0f : 1.0f);
            p.normalize3();
            p.w = -p.dot3(verts[cur]);
        } else {
            firstNext = next;
        }

        if (used[next]) break;
        used[next] = true;
        outVerts->pushBack(verts[next]);
        hkVector4 edge; edge.setSub4(verts[next], verts[cur]);
        edge.normalize3();
        if (bestSin < 0.0001f) dir = edge;
        else dir.setAdd4(edge, dir);
        prev = cur;
        cur = next;
    }

    {
        hkVector4 e1; e1.setSub4(verts[next], verts[cur]);
        hkVector4 e2; e2.setSub4(verts[next], verts[firstNext]);
        hkVector4& p = outPlanes->expandOne();
        p.setCross(e1, (*outPlanes)[0]);
        p.mul4((e2.dot3(p) < 1e-6f) ? -1.0f : 1.0f);
        p.normalize3();
        p.w = -p.dot3(verts[next]);
    }
}
