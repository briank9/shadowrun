// STATUS: 73.2% by bytes, but only 15 wrong rows, no filler (the older version had 86.9% and 26); left: product order of nz, push order of 0 and the tolerance
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Convex hull clean-up: marks vertices on the middle of a straight edge or inside a flat face as removable (w = 1).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;                    // 0x195b754
#include <math.h>
struct hkThreadMemory {
    void deallocateChunk(void*, int, int);                   // 0xa49ce0
    __forceinline static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkArrayUtil {
    static void _reserve(void* array, int numElem, int sizeElem);   // 0xa4dbe0
    static void _reserveMore(void* array, int sizeElem);            // 0xa4dc60
};

template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = getCapacity();
            hkThreadMemory::getInstance().deallocateChunk(m_data, cap * sizeof(T), 0x15);
        }
    }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline int getSize() const { return m_size; }
    __forceinline void clear() { m_size = 0; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline void pushBack(const T& e) {
        if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
    __forceinline T& expandOne() {
        int oldSize = m_size;
        int newSize = oldSize + 1;
        int cap = getCapacity();
        if (cap < newSize) {
            int cap2 = 2 * cap;
            int n = (newSize < cap2) ? cap2 : newSize;
            hkArrayUtil::_reserve(this, n, sizeof(T));
        }
        m_size = newSize;
        return m_data[oldSize];
    }
};
struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) : m_bool(b) {}
    __forceinline operator bool() const { return m_bool != 0; }
};

__forceinline float Sqrt(const float r) { return sqrtf(r); }
struct __declspec(align(16)) hkVector4 {
__forceinline void setAll(float s) { w = s; z = s; y = s; x = s; }
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline float W() const { return w; }
    __forceinline void setZ() { set(0.0f, 0.0f, 0.0f, 0.0f); }
    __forceinline float normalizeLen() { float l = lengthInverse3(); mul4(l); return l; }
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { set(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w); }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { set(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w); }
    __forceinline void setMul4(float s, const hkVector4& a) { set(s * a.x, s * a.y, s * a.z, s * a.w); }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const float ax = a.x; const float ay = a.y; set(ay * b.z - a.z * b.y, a.z * b.x - ax * b.z, ax * b.y - ay * b.x, 0.0f); }
    __forceinline float dot3(const hkVector4& b) const { return x * b.x + y * b.y + z * b.z; }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline static float sqrtInverse(float l) { return 1.0f / (float)sqrt(l); }
    __forceinline float lsS() const { return x * x + y * y + z * z; }
    __forceinline float lengthInverse3() const {
        float l = lengthSquared3();
        return l != 0.0f ? sqrtInverse(l) : 0.0f;
    }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};

struct HullEdge {
    unsigned short m_vertex;        // start vertex
    unsigned short m_twin;          // same edge, seen from the other face
    unsigned short m_next;          // next edge of this face
    short m_mark;                   // 1 = already visited
};
struct ConvexHullMesh {
    hkVector4* m_vertices;          // w = 1: vertex is not needed
    hkArray<HullEdge> m_edges;
};
struct HullSimplifyConfig {
    hkBool m_removeRedundant;       // +0
    char m_pad[7];
    float m_collinearTolerance;     // +8
    float m_coplanarTolerance;      // +c
};

// FUNCTION: 00b2e2f0
void markRedundantHullVertices(ConvexHullMesh* mesh, int firstVertex, int lastVertex, const HullSimplifyConfig* config, hkBool* changed)
{
    *changed = false;
    if (!config->m_removeRedundant) return;

    HullEdge* const edges = mesh->m_edges.m_data;
    hkVector4* const verts = mesh->m_vertices;

    // 1. Vertices on a straight line with an edge: keep only the two outermost ones.
    { for (int i = 0; i < mesh->m_edges.getSize(); i++) mesh->m_edges[i].m_mark = 0; }
    { for (int i = 0; i < mesh->m_edges.getSize(); i++) {
        HullEdge& edge = mesh->m_edges[i];
        if (edge.m_mark == 1) continue;
        HullEdge& twin = edges[edge.m_twin];
        edge.m_mark = 1;
        twin.m_mark = 1;
        int v0 = edge.m_vertex;
        int v1 = twin.m_vertex;
        const hkVector4& p0 = verts[v0];
        const hkVector4& p1 = verts[v1];
        hkVector4 dir;
        dir.setSub4(p1, p0);
        hkArray<int> between;
        between.clear();
        int minIndex = v0;
        float minProj = 1e-6f;
        int maxIndex = v1;
        float maxProj = dir.lengthSquared3();
        if (v1 != v0 && p0.w == 0.0f && p1.w == 0.0f) {
            for (int v = firstVertex; v < lastVertex + 1; v++) {
                if (v0 == v || v1 == v || verts[v].w != 0.0f) continue;
                hkVector4 rel;
                rel.setSub4(verts[v], p0);
                float proj = rel.dot3(dir);
                hkVector4 cross;
                cross.setCross(dir, rel);
                if (cross.lengthSquared3() < config->m_collinearTolerance) {
                    if (proj < minProj) {
                        between.pushBack(minIndex);
                        minProj = proj;
                        minIndex = v;
                    } else if (proj > maxProj) {
                        between.pushBack(maxIndex);
                        maxProj = proj;
                        maxIndex = v;
                    } else {
                        between.pushBack(v);
                    }
                }
            }
        }
        for (int j = 0; j < between.getSize(); j++) {
            const int& v = between[j];
            if (v != minIndex && v != maxIndex) {
                verts[v].w = 1.0f;
                *changed = true;
            }
        }
    } }

    // 2. Vertices whose faces all lie in one plane.
    { for (int i = 0; i < mesh->m_edges.getSize(); i++) mesh->m_edges[i].m_mark = 0; }
    if (lastVertex - firstVertex > 2 && mesh->m_edges.getSize() > 2) {
        for (int v = firstVertex; v < lastVertex + 1; v++) {
            if (verts[v].w != 0.0f) continue;
            hkArray<hkVector4> normals;
            { for (int i = 0; i < mesh->m_edges.getSize(); i++) {
                if (mesh->m_edges[i].m_mark == 1 || mesh->m_edges[i].m_vertex != v) continue;
                mesh->m_edges[i].m_mark = 1;
                HullEdge* const start = &edges[mesh->m_edges[i].m_twin];
                HullEdge* cur = start;
                do {
                    edges[cur->m_next].m_mark = 1;
                    HullEdge& next = edges[cur->m_next];
                    const hkVector4& a = verts[next.m_vertex];
                    const hkVector4& b = verts[cur->m_vertex];
                    const hkVector4& c = verts[edges[next.m_next].m_vertex];
                    hkVector4 ac, ab;
                    ab.setSub4(b, a);
                    ac.setSub4(c, a);
                    hkVector4& n = normals.expandOne();
                    n.setCross(ab, ac);
                    n.normalize3();
                    cur = &edges[edges[cur->m_next].m_twin];
                } while (cur != start);
            } }
            if (normals.getSize() > 0) {
                hkVector4 sum;
                sum.setAll(0.0f);
                { for (int i = 0; i < normals.getSize(); i++) sum.add4(normals[i]); }
                if (sum.lsS() > config->m_coplanarTolerance) {
                    sum.normalize3();
                    bool flat = true;
                    { for (int i = 0; i < normals.getSize(); i++) {
                        if (sum.dot3(normals[i]) < 1.0f - config->m_coplanarTolerance) { flat = false; break; }
                    } }
                    if (flat) {
                        verts[v].w = 1.0f;
                        *changed = true;
                    }
                }
            }
        }
    }
}
