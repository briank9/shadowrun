// STATUS: MATCH, no filler
// DOES: [Physics] Computes the plane of every triangle of a convex hull; detects a flat hull and adds its border planes, and makes six planes around a hull that is only a line or a point.
// FLAGS: /O2 /Gy
#include <math.h>
#pragma intrinsic(sqrt, fabs)
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
    inline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    inline hkReal sqrtInverse(hkSimdReal r) { return 1.0f / sqrt(r); }
    inline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
}
struct hkBool {
    char m_bool;
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v(0); y = v(1); z = v(2); w = v(3); }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setNeg3(const hkVector4& a) { x = -a(0); y = -a(1); z = -a(2); }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a(0); y = -a(1); z = -a(2); w = -a(3); }
    __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkSimdReal dot4(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z) + (w * a.w); }
    __forceinline hkSimdReal lengthSquared3() const { return dot3(*this); }
    __forceinline hkSimdReal lengthSquared4() const { return dot4(*this); }
    __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { const hkReal inv = lengthInverse3(); mul4(inv); }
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
    const T& operator[](int i) const { return m_data[i]; }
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
};
struct Geom {
    hkVector4* m_vertices;
    Edge* m_edges;
    int m_numEdges;
    const Edge& getEdge(int i) const { return m_edges[i]; }
    const hkVector4& getVertex(int i) const { return m_vertices[i]; }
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
    const Edge* getEdge(int i) const { return m_edges[i]; }
    const hkVector4& getPlane() const { return m_plane; }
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
static __forceinline bool SameStart(const Edge* edges, const Edge* a, const Edge* b) {
    return a != b && a->m_vertex == b->m_vertex && edges[a->m_opposite].m_vertex != edges[b->m_opposite].m_vertex;
}
static __forceinline int Distinct(const Edge* edges, const Edge* a, const Edge* b) {
    if (a != b && a->m_vertex == b->m_vertex) return edges[a->m_opposite].m_vertex != edges[b->m_opposite].m_vertex;
    return true;
}
static __forceinline int ReverseOK(const Edge* edges, const Edge* a, const Edge* b) {
    const Edge* next = &edges[a->m_opposite];
    if (next->m_vertex == b->m_vertex && edges[b->m_opposite].m_vertex == a->m_vertex) return next == b;
    return true;
}
static __forceinline int Compatible(const Edge* edges, const Edge* a, const Edge* c, const Edge* other) {
    if (!((!(char)(Distinct(edges, a, other)) || (char)(Distinct(edges, c, other))) && !(char)(ReverseOK(edges, a, other)))) return ReverseOK(edges, c, other);
    return true;
}
hkBool Topo_CompareEdgePairs(const Edge* edges, const Edge* a, const Edge* b, const Edge* c, const Edge* d,
                             const hkVector4& na, const hkVector4& nb) {
    hkBool ab = SameStart(edges, a, b);
    hkBool cd = SameStart(edges, c, d);
    hkBool result = ab && cd;
    if (result) {
        const bool first = Compatible(edges, a, c, d);
        const char second = Compatible(edges, a, c, b);
        if ((char)(first) && (char)(second)) result = true; else result = false;
    }
    return result;
}
template <class T> inline void swapValues(T& a, T& b) { T t = a; a = b; b = t; }
void Entry::sortEdges()
{
    if (m_edges[0]->m_vertex > m_edges[1]->m_vertex) swapValues(m_edges[0], m_edges[1]);
    if (m_edges[1]->m_vertex > m_edges[2]->m_vertex) swapValues(m_edges[1], m_edges[2]);
    if (m_edges[0]->m_vertex > m_edges[1]->m_vertex) swapValues(m_edges[0], m_edges[1]);
}
void Plane_BuildFromTriangle(const hkVector4& axis, const hkVector4& a, const hkVector4& b,
                             const hkVector4& c, hkArray<hkVector4>& planes)
{
    int index = planes.m_size;
    planes.setSize(index + 1);
    hkVector4& plane = planes.m_data[index];
    hkVector4 edge; edge.x = a.x - b.x; edge.y = a.y - b.y; edge.z = a.z - b.z; edge.w = a.w - b.w;
    plane.set(axis.y * edge.z - axis.z * edge.y, axis.z * edge.x - axis.x * edge.z, axis.x * edge.y - axis.y * edge.x, 0.0f);
    hkVector4 o; o.x = c.x - b.x; o.y = c.y - b.y; o.z = c.z - b.z; o.w = c.w - b.w;
    if (plane.x * o.x + plane.y * o.y + plane.z * o.z > 1e-6f) { plane.x = -plane.x; plane.y = -plane.y; plane.z = -plane.z; plane.w = -plane.w; }
    float l = plane.x * plane.x + plane.y * plane.y + plane.z * plane.z;
    if (l > 0.0001f) {
        float i = l ? hkMath::sqrtInverse(l) : 0.0f; plane.x *= i; plane.y *= i; plane.z *= i; plane.w *= i;
        plane.w = -(plane.x * a.x + plane.y * a.y + plane.z * a.z);
    } else { planes.setSize(planes.m_size - 1); }
}

static __forceinline void setPlaneDistance(hkVector4& plane, const hkVector4& point) { const hkReal dist = plane.dot3(point); plane(3) = -dist; }
// FUNCTION: 00b2eb10
hkBool FUN_00b2eb10(const Config& cfg, const Geom& geom, const hkArray<hkVector4>& tri, hkVector4& normal,
                    hkBool& flag, hkArray<hkVector4>& planes, hkArray<Entry>& entries)
{
    const Edge* edges = geom.m_edges;
    const hkVector4* const verts = geom.m_vertices;
    for (int i = 0; i < geom.m_numEdges; i++) {
        Edge e = geom.m_edges[i];
        int n = e.m_next; int nnn = edges[e.m_next].m_next;
        if (i < n && i < nnn) {
            hkVector4& plane = planes.expandOne();
            hkVector4 v0 = geom.getVertex(e.m_vertex);
            hkVector4 v1 = geom.getVertex(edges[n].m_vertex);
            hkVector4 v2 = geom.getVertex(edges[nnn].m_vertex);
            hkVector4 e1; e1.setSub4(v0, v1);
            e1.mul4(e1.lengthInverse3());
            hkVector4 e2; e2.setSub4(v2, v1);
            e2.mul4(e2.lengthInverse3());
            plane.setCross(e1, e2);
            if (plane.lengthSquared3() < cfg.m_planeTol) {
                planes.popBack();
            } else {
                plane.normalize3();
                plane(3) = -plane.dot3(v0);
                Entry& ent = entries.expandOne();
                ent.m_plane = plane;
                ent.m_edges[0] = &geom.m_edges[i];
                ent.m_edges[1] = &edges[n]; ent.m_edges[2] = &edges[nnn];
                ent.sortEdges();
            }
        }
    }

    flag = false;
    {
        int i, j;
        for (i = 0; i < entries.getSize(); i++) {
            for (j = i + 1; j < entries.getSize(); j++) {
                Entry a = entries[i];
                Entry b = entries[j];
                hkVector4 sum; sum.setAdd4(a.getPlane(), b.getPlane());
                if (sum.lengthSquared4() < cfg.m_coplanarTol) {
                    a.m_plane.setNeg3(b.getPlane());
                    flag = true;
                    if (Topo_CompareEdgePairs(edges, a.getEdge(0), b.getEdge(0), a.getEdge(1), b.getEdge(1), a.getPlane(), b.getPlane()) ||
                        Topo_CompareEdgePairs(edges, a.getEdge(0), b.getEdge(0), a.getEdge(1), b.getEdge(2), a.getPlane(), b.getPlane())) {
                        flag = true;
                        Plane_BuildFromTriangle(a.getPlane(), verts[a.getEdge(0)->m_vertex], verts[a.getEdge(1)->m_vertex], verts[a.getEdge(2)->m_vertex], planes);
                    }
                    if (Topo_CompareEdgePairs(edges, a.getEdge(0), b.getEdge(0), a.getEdge(2), b.getEdge(1), a.getPlane(), b.getPlane()) ||
                        Topo_CompareEdgePairs(edges, a.getEdge(0), b.getEdge(0), a.getEdge(2), b.getEdge(2), a.getPlane(), b.getPlane())) {
                        flag = true;
                        Plane_BuildFromTriangle(a.getPlane(), verts[a.getEdge(0)->m_vertex], verts[a.getEdge(2)->m_vertex], verts[a.getEdge(1)->m_vertex], planes);
                    }
                    if (Topo_CompareEdgePairs(edges, a.getEdge(1), b.getEdge(0), a.getEdge(2), b.getEdge(1), a.getPlane(), b.getPlane()) ||
                        Topo_CompareEdgePairs(edges, a.getEdge(1), b.getEdge(0), a.getEdge(2), b.getEdge(2), a.getPlane(), b.getPlane()) ||
                        Topo_CompareEdgePairs(edges, a.getEdge(1), b.getEdge(1), a.getEdge(2), b.getEdge(2), a.getPlane(), b.getPlane())) {
                        flag = true;
                        Plane_BuildFromTriangle(a.getPlane(), verts[a.getEdge(1)->m_vertex], verts[a.getEdge(2)->m_vertex], verts[a.getEdge(0)->m_vertex], planes);
                    }
                }
            }
        }
        if (flag) {
            hkVector4 e1; e1.setSub4(tri.m_data[0], tri.m_data[1]);
            hkVector4 e2; e2.setSub4(tri.m_data[0], tri.m_data[2]);
            normal.setCross(e1, e2);
            normal.normalize3();
            normal(3) = -normal.dot3(tri[0]);
        }
    }

    if (planes.getSize() > 1)
        quickSort(planes.m_data, planes.getSize(), PlaneLess);
    { int numOut; Points_DedupeWithinRadius(cfg.m_weldTol, planes, numOut); }

    int n = planes.getSize();
    if (n < 2) {
        hkVector4 v0, v1, d, bestAxis;
        if (geom.m_numEdges == 1) {
            v0 = geom.getVertex(geom.getEdge(0).m_vertex);
            hkVector4 one; one.set(1.0f, 0.0f, 0.0f, 0.0f);
            v1(0) = v0(0) + one(0); v1(1) = v0(1) + one(1); v1(2) = v0(2) + one(2); v1(3) = v0(3) + one(3);
        } else {
            v0 = geom.getVertex(geom.getEdge(0).m_vertex);
            v1 = geom.getVertex(geom.getEdge(geom.getEdge(0).m_opposite).m_vertex);
        }
        d.setSub4(v0, v1);
        hkReal best = 3.40282e+38f;
        int k;
        for (k = 0; k < 3; k++) {
            hkVector4 axis; axis.set(0.0f, 0.0f, 0.0f, 0.0f);
            axis(k) = 1.0f;
            const hkReal dot = axis.dot3(d); const hkReal dd = hkMath::fabs(dot);
            if (dd < best) {
                best = dd;
                bestAxis = axis;
            }
        }
        planes.setSize(planes.getSize() + 6);
        hkVector4& p0 = planes[n];
        { const hkVector4& dir = d; p0.setCross(dir, bestAxis); }
        p0.mul4(p0.lengthInverse3());
        p0(3) = -p0.dot3(v0);
        hkVector4& p1 = planes[n + 1];
        { const hkVector4& dir = d; const hkVector4& s = p0; p1.setCross(dir, s); }
        p1.mul4(p1.lengthInverse3());
        p1(3) = -v0.dot3(p1);
        hkVector4* p = &planes[n];
        hkVector4& p2 = p[2];
        const hkVector4& side = p0;
        p2.setNeg4(side);
        p2(3) = -p2.dot3(v0);
        const int i3 = n + 3; hkVector4& p3 = planes[i3];
        { const hkVector4& s = p1; p3.setNeg4(s); }
        setPlaneDistance(p3, v0);
        hkVector4& p4 = planes[n + 4];
        p4 = d;
        { hkReal s = p4.lengthInverse3(); p4.mul4(s); }
        { const hkReal dist = p4.dot3(v0); p4(3) = -dist; }
        hkVector4& p5 = planes[n + 5];
        p5(0) = -p4(0); p5(1) = -p4(1); p5(2) = -p4(2); p5(3) = -p4(3);
        p5.mul4(p5.lengthInverse3());
        p5(3) = (geom.m_numEdges == 1) ? hkReal(-(hkReal)p5.dot3(v0)) : hkReal(-(hkReal)p5.dot3(v1));
    }

    if (flag && cfg.m_flag) {
        planes.clear();
        hkArray<hkVector4> tmp;
        FUN_00b2ca40(normal, tri.m_data, tri.m_size, tmp, planes);
    }
    if (planes.getSize() > 1)
        quickSort(planes.m_data, planes.getSize(), PlaneLess);
    { int numOut; Points_DedupeWithinRadius(cfg.m_weldTol, planes, numOut); }
    return true;
}
