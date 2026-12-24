// STATUS: 95.3% exact length; left: x87 operand order in the first normalize and at a few places in the six-plane part for a line
// DOES: [Physics] Computes the plane of every triangle of a convex hull; detects a flat hull and adds its border planes, and makes six planes around a hull that is only a line or a point.
// NOTE: normalize3B, dot3B and so on are copies of one vector helper with another operand order; they emit no extra code.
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
    operator bool() const { return m_bool ? true : false; }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b(0); y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void normalize3() { const float l = x * x + y * y + z * z; hkSimdReal q = l != 0.0f ? hkMath::sqrtInverse(l) : 0.0f; float r = q; (*this)(0) *= r; y *= r; z *= r; w *= r; }
    __forceinline void setSub4B(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void normalize3B() { const float l = x * x + y * y + z * z; const float q = l != 0.0f ? hkReal(hkMath::sqrtInverse(l)) : hkReal(0.0f); const double r = q; (*this)(0) *= r; (*this)(1) *= r; z *= r; w *= r; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const float n0 = a(1) * b(2) - a(2) * b(1); const float n1 = a(2) * b(0) - a(0) * b(2); const float n2 = a(0) * b(1) - a(1) * b(0); set(n0, n1, n2, 0.0f); }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void normalize3C() { const float l = x * x + y * y + z * z; const float q = l != 0.0f ? hkMath::sqrtInverse(l) : 0.0f; const float& r = q; x *= r; y = y * r; z *= r; w *= r; }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return x * a(0) + a.y * y + z * a(2); }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) + b.x; y = a.y + b.y; z = a.z + b.z; w = a(3) + b.w; }
    __forceinline float lengthSquared4() const { return x * x + y * y + z * z + w * w; }
    __forceinline void setSub4C(const hkVector4& a, const hkVector4& b) { x = a(0) - b(0); y = a.y - b.y; z = a(2) - b(2); w = a.w - b.w; }
    __forceinline void setSub4D(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; (*this)(1) = a(1) - b(1); (*this)(2) = a.z - b(2); w = a.w - b.w; }
    __forceinline void normalize3D() { const float l = x * x + y * y + z * z; const float q = l != 0.0f ? hkMath::sqrtInverse(l) : 0.0f; const float r = q; x *= r; y = y * r; z *= r; w *= r; }
    __forceinline float dot3B(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setSub4E(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a(1) - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setCrossB(const hkVector4& a, const hkVector4& b) { const double n0 = a(1) * b(2) - a(2) * b(1); const double n1 = a(2) * b(0) - a(0) * b(2); const double n2 = b(1) * a(0) - b(0) * a(1); set(n0, n1, n2, 0.0f); }
    __forceinline void normalize3E() { const float l = x * x + y * y + z * z; const float q = l != 0.0f ? hkMath::sqrtInverse(l) : 0.0f; const float r = q; x *= r; y *= r; z *= r; w *= r; }
    __forceinline void setSub4F(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a(2) - b(2); w = a.w - b.w; }
    __forceinline void setSub4G(const hkVector4& a, const hkVector4& b) { x = a.x - b(0); y = a.y - b.y; z = a.z - b.z; (*this)(3) = a(3) - b.w; }
    __forceinline void setCrossC(const hkVector4& a, const hkVector4& b) { const float n0 = a(1) * b(2) - a(2) * b(1); const float n1 = a.z * b(0) - a.x * b(2); const float n2 = a(0) * b(1) - a(1) * b(0); set(n0, n1, n2, 0.0f); }
    __forceinline void normalize3F() { const float l = x * x + y * y + z * z; const float q = (l == 0.0f) ? 0.0f : hkMath::sqrtInverse(l); const float r = q; x *= r; y *= r; z *= r; w *= r; }
    __forceinline void setCrossD(const hkVector4& a, const hkVector4& b) { const float n0 = b(2) * a(1) - a(2) * b(1); const float n1 = a(2) * b(0) - a(0) * b(2); const float n2 = a(0) * b(1) - a(1) * b(0); set(n0, n1, n2, 0.0f); }
    __forceinline void normalize3G() { const float l = (*this)(0) * (*this)(0) + y * y + z * z; const float q = l != 0.0f ? hkMath::sqrtInverse(l) : 0.0f; const float r = q; x *= r; (*this)(1) = r * (*this)(1); z = r * z; w *= r; }
    __forceinline float dot3C(const hkVector4& a) const { return x * a.x + y * a.y + a(2) * z; }
    __forceinline void setCrossE(const hkVector4& a, const hkVector4& b) { const float n0 = a(1) * b(2) - a(2) * b(1); const float n1 = a(2) * b(0) - a(0) * b(2); const float n2 = a.x * b.y - b.x * a.y; set(n0, n1, n2, 0.0f); }
    __forceinline void normalize3H() { const float l = x * x + y * y + z * z; const float q = l != 0.0f ? hkMath::sqrtInverse(l) : 0.0f; const float r = q; x *= r; y *= r; (*this)(2) = (*this)(2) * r; w *= r; }
    __forceinline hkSimdReal dot3D(const hkVector4& a) const { return (*this)(0) * a.x + z * a.z + (*this)(1) * a.y; }
    __forceinline void setSub4H(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; (*this)(3) = a(3) - b.w; }
    __forceinline void setCrossF(const hkVector4& a, const hkVector4& b) { float n0 = a(1) * b(2) - a(2) * b(1); float n1 = b(0) * a(2) - a(0) * b(2); float n2 = b.y * a(0) - a(1) * b.x; set(n0, n1, n2, 0.0f); }
    __forceinline float dot3E(const hkVector4& a) const { return (*this)(0) * a(0) + y * a.y + z * a.z; }
    __forceinline void setAdd4B(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a(3) + b(3); }
    __forceinline hkSimdReal dot3F(const hkVector4& a) const { return a(0) * (*this)(0) + y * a.y + z * a.z; }
    __forceinline void setCrossG(const hkVector4& a, const hkVector4& b) { const double n0 = a(1) * b(2) - a(2) * b(1); const double n1 = b(0) * a(2) - a(0) * b(2); const double n2 = a(0) * b(1) - a(1) * b(0); set(n0, n1, n2, 0.0f); }
    __forceinline void normalize3I() { const float l = x * x + y * y + z * z; const float q = l != 0.0f ? hkMath::sqrtInverse(l) : 0.0f; const float r = q; x = x * r; y *= r; z *= r; w *= r; }
    __forceinline void setCrossH(const hkVector4& a, const hkVector4& b) { const float n0 = a(1) * b(2) - a(2) * b(1); const float n1 = a(2) * b(0) - a(0) * b(2); const float n2 = b(1) * a.x - b(0) * a.y; set(n0, n1, n2, 0.0f); }
    __forceinline void normalize3J() { const float l = x * x + y * y + z * z; hkSimdReal q = l != 0.0f ? hkMath::sqrtInverse(l) : 0.0f; const float r = q; x *= r; y *= r; z = r * z; w *= r; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline float dot3G(const hkVector4& a) const { return (*this)(0) * a.x + y * a.y + (*this)(2) * a.z; }
    __forceinline float dot3H(const hkVector4& a) const { return y * a.y + x * a.x + a(2) * z; }
    __forceinline float dot3I(const hkVector4& a) const { return z * a.z + x * a.x + y * a.y; }
    __forceinline void normalize3K() { const float l = x * x + y * y + z * z; const double q = l != 0.0f ? hkMath::sqrtInverse(l) : 0.0f; const float r = q; x *= r; y *= r; z *= r; w *= r; }
    __forceinline hkSimdReal dot3J(const hkVector4& a) const { return x * a.x + y * a.y + a.z * z; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void set(const float& a, const float& b, const float& c, const float& d) { x = a; y = b; z = c; w = d; }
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
    T& operator[](int i) { return m_data[i]; } const T& operator[](int i) const { return m_data[i]; } const T* begin() const { return m_data; }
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
inline void dedupe(hkReal tol, hkArray<hkVector4>& p) { int n; Points_DedupeWithinRadius(tol, p, n); }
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
            hkVector4 e2; e2.setSub4B(v2, v1);
            e2.normalize3B();
            plane.setCross(e1, e2);
            if (plane.lengthSquared3() < cfg.m_planeTol) {
                planes.setSize(planes.getSize() - 1);
            } else {
                plane.normalize3C();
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
    {
        for (int i = 0; i < entries.getSize(); i++) {
            for (int j = i + 1; j < entries.getSize(); j++) {
                Entry a = entries[i];
                Entry b = entries[j];
                hkVector4 sum; sum.setAdd4(a.m_plane, b.m_plane);
                if (sum.lengthSquared4() < cfg.m_coplanarTol) {
                    a.m_plane(0) = -b.m_plane(0);
                    a.m_plane(1) = -b.m_plane(1);
                    a.m_plane(2) = -b.m_plane(2);
                    flag = true; const Edge* a0 = a.m_edges[0]; const Edge* a2 = a.m_edges[2]; const Edge* a1 = a.m_edges[1];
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
            hkVector4 e1; e1.setSub4C(tri.m_data[0], tri.m_data[1]);
            hkVector4 e2; e2.setSub4D(tri.m_data[0], tri.m_data[2]);
            normal.setCross(e1, e2);
            normal.normalize3D();
            normal(3) = -normal.dot3B(tri.m_data[0]);
        }
    }

    if (planes.getSize() > 1)
        quickSort(planes.m_data, planes.getSize(), PlaneLess);
    
    { int numOut; Points_DedupeWithinRadius(cfg.m_weldTol, planes, numOut); }

    int n = planes.getSize();
    if (n < 2) {
        hkVector4 v0, v1, d, bestAxis;
        if (geom.m_numEdges == 1) {
            v0 = geom.m_vertices[geom.m_edges[0].m_vertex];
            hkVector4 one; one.set(1.0f, 0.0f, 0.0f, 0.0f);
            v1.setAdd4B(v0, one);
        } else {
            v0 = geom.m_vertices[geom.m_edges[0].m_vertex];
            v1 = geom.m_vertices[geom.m_edges[geom.m_edges[0].m_opposite].m_vertex];
        }
         d.setSub4B(v0, v1);
        hkReal best = 3.40282e+38f;
        
        for (int k = 0; k < 3; k++) {
            hkVector4 axis;
            axis(0) = 0.0f; axis(1) = 0.0f; axis(2) = 0.0f;
            axis(k) = 1.0f;
            hkReal dd = hkMath::fabs(axis.dot3F(d));
            if (dd < best) {
                best = dd;
                bestAxis = axis;
            }
        }
        planes.setSize(n + 6);
        hkVector4& p0 = planes[n];
        p0.setCrossG(d, bestAxis);
        p0.normalize3I();
        p0(3) = -v0.dot3B(p0);
        hkVector4& p1 = planes[n + 1];
        p1.setCrossH(d, p0);
        p1.normalize3J();
        p1(3) = -hkReal(p1.dot3B(v0));
        hkVector4& p2 = planes[n + 2];
        p2.setNeg4(p0);
        p2(3) = -v0.dot3G(p2);
        hkVector4& p3 = planes.m_data[n + 3];
        p3.setNeg4(p1);
        p3(3) = -v0.dot3H(p3);
        hkVector4& p4 = planes[n + 4];
        p4 = d; p4.normalize3E();
        p4(3) = -p4.dot3I(v0);
        hkVector4& p5 = planes[n + 5];
        p5.setNeg4(p4);
        p5.normalize3K();
        p5(3) = (geom.m_numEdges == 1) ? hkReal(-p5.dot3J(v0)) : hkReal(-p5.dot3C(v1));
    }

    if (flag && cfg.m_flag) {
        planes.clear();
        hkArray<hkVector4> tmp;
        FUN_00b2ca40(normal, tri.m_data, tri.m_size, tmp, planes);
    }
    if (planes.getSize() > 1)
        Sort_QuickSort16(planes.m_data, 0, planes.getSize() - 1, PlaneLess);
    { int numOut; Points_DedupeWithinRadius(cfg.m_weldTol, planes, numOut); }
    return true;
}
