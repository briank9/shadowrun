// STATUS: 63.7% x87 order now right in the second half; left: the shared 0 stays on the x87 stack after the plane normalize in the original, order of the negated plane stores and lazy load of the third edge, cross product stack depth
// FLAGS: /O2 /Gy
#include <math.h>
#pragma intrinsic(sqrt, fabs)
typedef float hkReal;
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal(const hkReal& x) : m_real(x) {} __forceinline operator hkReal() const { return m_real; } };
namespace hkMath {
    inline hkReal sqrtInverse(hkSimdReal r) { return 1.0f / (hkReal)::sqrt(r); }
    inline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
}
struct hkBool {
    char m_bool;
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};
struct __declspec(align(16)) hkVector4 {
    float v[4];
    float& operator()(int i) { return v[i]; }
    const float& operator()(int i) const { return v[i]; }
    void operator=(const hkVector4& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; }
    void set(const float& a, const float& b, const float& c, const float& d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
    void setAdd4(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3);
    }
    void setSub4(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) - b(0); v[1] = a(1) - b(1); v[2] = a(2) - b(2); v[3] = a(3) - b(3);
    }
    void setNeg4(const hkVector4& a) { v[0] = -a(0); v[1] = -a(1); v[2] = -a(2); v[3] = -a(3); }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const float nx = v1(1) * v2(2) - v1(2) * v2(1); const float ny = v1(2) * v2(0) - v1(0) * v2(2); const float nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    hkSimdReal dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
    hkSimdReal lengthSquared3() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
    float lengthSquared4() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2] + v[3] * v[3]; }
    __forceinline hkSimdReal lengthInverse3() const {
        const hkReal l = lengthSquared3(); return l != 0.0f ? hkMath::sqrtInverse(l) : 0.0f;
    }
    void mul4(hkReal s) { v[0] *= s; v[1] *= s; v[2] *= s; v[3] *= s; }
    __forceinline void normalize3() { const hkSimdReal inv = lengthInverse3(); mul4(inv); }
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsIdx;
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
};
inline hkThreadMemory& getThreadMemory() { return *(hkThreadMemory*)TlsGetValue(g_tlsIdx); }

struct hkArrayUtil {
    static void _reserve(void* array, int numElem, int sizeElem);
};
template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0)
            getThreadMemory().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
    }
    int getSize() const { return m_size; }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    T& operator[](int i) { return m_data[i]; }
    void clear() { m_size = 0; }
    void popBack() { setSize(m_size - 1); }
    void setSize(int n) {
                if (getCapacity() < n) {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil::_reserve(this, newSize, sizeof(T));
        }
        m_size = n;
    }
    T& expandOne() {
        int index = m_size; setSize(index + 1); return m_data[index];
    }
};

struct Edge {
    unsigned short m_vertex;
    unsigned short m_opposite;
    unsigned short m_next;
    unsigned short m_pad;
    int getNext() const { return m_next; }
};
inline int nextOf(const Edge* e, int i) { return e[i].m_next; }
struct Geom {
    hkVector4* m_vertices;
    Edge* m_edges;
    int m_numEdges;
};
struct Config {
    char pad0[2];
    hkBool m_flag;
    char pad3[5];
    float m_planeTol;
    char padC[4];
    float m_weldTol;
    char pad14[4];
    float m_coplanarTol;
};
struct Entry {
    hkVector4 m_plane;
    const Edge* m_edges[3];
    void sortEdges();
};

hkBool Topo_CompareEdgePairs(const Edge* edges, const Edge* a0, const Edge* b0, const Edge* a1, const Edge* b1,
                             const hkVector4& na, const hkVector4& nb);
void Plane_BuildFromTriangle(const hkVector4& axis, const hkVector4& a, const hkVector4& b,
                             const hkVector4& c, hkArray<hkVector4>& planes);
hkBool PlaneLess(const hkVector4& a, const hkVector4& b);
void Sort_QuickSort16(hkVector4* p, int d, int h, hkBool (*cmp)(const hkVector4&, const hkVector4&));
void Points_DedupeWithinRadius(hkReal tolSq, hkArray<hkVector4>& verts, int& numOut);
void FUN_00b2ca40(hkVector4& normal, const hkVector4* verts, int numVerts, hkArray<hkVector4>& tmp,
                  hkArray<hkVector4>& planes);

inline void quickSort(hkVector4* p, int n, hkBool (*cmp)(const hkVector4&, const hkVector4&)) { Sort_QuickSort16(p, 0, n - 1, cmp); }
// FUNCTION: 00b2eb10
hkBool FUN_00b2eb10(const Config& cfg, const Geom& geom, const hkArray<hkVector4>& tri, hkVector4& normal,
                    hkBool& flag, hkArray<hkVector4>& planes, hkArray<Entry>& entries)
{
    const Edge* edges = geom.m_edges;
    const hkVector4* verts = geom.m_vertices;
    for (int i = 0; i < geom.m_numEdges; i++) {
        Edge e = geom.m_edges[i];
        int n = e.m_next; int nnn = edges[e.m_next].m_next;
        if (i < n && i < nnn) {
            hkVector4& plane = planes.expandOne();
            hkVector4 v0 = geom.m_vertices[e.m_vertex];
            hkVector4 v1 = geom.m_vertices[edges[n].m_vertex];
            hkVector4 v2 = geom.m_vertices[edges[nnn].m_vertex];
            hkVector4 e1; e1.setSub4(v0, v1);
            e1.normalize3();
            hkVector4 e2; e2.setSub4(v2, v1);
            e2.normalize3();
            plane.setCross(e1, e2);
            if (plane.lengthSquared3() < cfg.m_planeTol) {
                planes.setSize(planes.getSize() - 1);
            } else {
                plane.normalize3();
                plane(3) = -hkReal(plane.dot3(v0));
                Entry& ent = entries.expandOne();
                ent.m_plane = plane;
                ent.m_edges[0] = &geom.m_edges[i];
                ent.m_edges[1] = &edges[n]; ent.m_edges[2] = &edges[nnn];
                ent.sortEdges();
            }
        }
    }

    flag = false;
    if (entries.getSize() > 0) {
        for (int i = 0; i < entries.getSize(); i++) {
            for (int j = i + 1; j < entries.getSize(); j++) {
                Entry a = entries[i];
                Entry b = entries[j];
                hkVector4 sum; sum.setAdd4(a.m_plane, b.m_plane);
                if (sum.lengthSquared4() < cfg.m_coplanarTol) {
                    a.m_plane(0) = -b.m_plane(0);
                    a.m_plane(1) = -b.m_plane(1);
                    a.m_plane(2) = -b.m_plane(2);
                    flag = true;
                    const Edge* a0 = a.m_edges[0];
                    const Edge* a1 = a.m_edges[1];
                    const Edge* a2 = a.m_edges[2];
                    if (Topo_CompareEdgePairs(edges, a0, b.m_edges[0], a1, b.m_edges[1], a.m_plane, b.m_plane) ||
                        Topo_CompareEdgePairs(edges, a0, b.m_edges[0], a1, b.m_edges[2], a.m_plane, b.m_plane)) {
                        flag = true;
                        Plane_BuildFromTriangle(a.m_plane, verts[a0->m_vertex], verts[a1->m_vertex], verts[a2->m_vertex], planes);
                    }
                    if (Topo_CompareEdgePairs(edges, a0, b.m_edges[0], a2, b.m_edges[1], a.m_plane, b.m_plane) ||
                        Topo_CompareEdgePairs(edges, a0, b.m_edges[0], a2, b.m_edges[2], a.m_plane, b.m_plane)) {
                        flag = true;
                        Plane_BuildFromTriangle(a.m_plane, verts[a0->m_vertex], verts[a2->m_vertex], verts[a1->m_vertex], planes);
                    }
                    if (Topo_CompareEdgePairs(edges, a1, b.m_edges[0], a2, b.m_edges[1], a.m_plane, b.m_plane) ||
                        Topo_CompareEdgePairs(edges, a1, b.m_edges[0], a2, b.m_edges[2], a.m_plane, b.m_plane) ||
                        Topo_CompareEdgePairs(edges, a1, b.m_edges[1], a2, b.m_edges[2], a.m_plane, b.m_plane)) {
                        flag = true;
                        Plane_BuildFromTriangle(a.m_plane, verts[a1->m_vertex], verts[a2->m_vertex], verts[a0->m_vertex], planes);
                    }
                }
            }
        }
        if (flag) {
            hkVector4 e1; e1.setSub4(tri.m_data[0], tri.m_data[1]);
            hkVector4 e2; e2.setSub4(tri.m_data[0], tri.m_data[2]);
            normal.setCross(e1, e2);
            normal.normalize3();
            normal(3) = -normal.dot3(tri.m_data[0]);
        }
    }

    if (planes.getSize() > 1)
        quickSort(planes.m_data, planes.getSize(), PlaneLess);
    int numOut;
    Points_DedupeWithinRadius(cfg.m_weldTol, planes, numOut);

    int n = planes.getSize();
    if (n < 2) {
        hkVector4 v0;
        hkVector4 v1;
        if (geom.m_numEdges == 1) {
            v0 = geom.m_vertices[geom.m_edges[0].m_vertex];
            hkVector4 one; one.set(1.0f, 0.0f, 0.0f, 0.0f);
            v1.setAdd4(v0, one);
        } else {
            const Edge* es = geom.m_edges;
            v0 = geom.m_vertices[es[0].m_vertex];
            v1 = geom.m_vertices[es[es[0].m_opposite].m_vertex];
        }
        hkVector4 d; d.setSub4(v0, v1);
        hkReal best = 3.40282e+38f;
        hkVector4 bestAxis;
        for (int k = 0; k < 3; k++) {
            hkVector4 axis;
            axis(0) = 0.0f; axis(1) = 0.0f; axis(2) = 0.0f;
            axis(k) = 1.0f;
            hkReal dd = hkMath::fabs(axis.dot3(d));
            if (dd < best) {
                best = dd;
                bestAxis = axis;
            }
        }
        planes.setSize(n + 6);
        hkVector4& p0 = planes[n];
        p0.setCross(d, bestAxis);
        p0.normalize3();
        p0(3) = -p0.dot3(v0);
        hkVector4& p1 = planes[n + 1];
        p1.setCross(d, p0);
        p1.normalize3();
        p1(3) = -p1.dot3(v0);
        hkVector4& p2 = planes[n + 2];
        p2.setNeg4(p0);
        p2(3) = -v0.dot3(p2);
        hkVector4& p3 = planes[n + 3];
        p3.setNeg4(p1);
        p3(3) = -v0.dot3(p3);
        hkVector4& p4 = planes[n + 4];
        p4 = d; p4.normalize3();
        p4(3) = -p4.dot3(v0);
        hkVector4& p5 = planes[n + 5];
        p5.setNeg4(p4);
        p5.normalize3();
        p5(3) = (geom.m_numEdges == 1) ? -p5.dot3(v0) : -p5.dot3(v1);
    }

    if (flag && cfg.m_flag) {
        planes.clear();
        hkArray<hkVector4> tmp;
        FUN_00b2ca40(normal, tri.m_data, tri.m_size, tmp, planes);
    }
    if (planes.getSize() > 1)
        Sort_QuickSort16(planes.m_data, 0, planes.getSize() - 1, PlaneLess);
    Points_DedupeWithinRadius(cfg.m_weldTol, planes, numOut);
    return true;
}
