// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Joins two separate convex hulls into one: starting from a first touching edge pair, it wraps outwards edge by edge until the ring of new faces closes.
// Returns 0 when the hulls were merged (or the special case in 00b2ae90 handled it), 1 when no closed ring was found.
// The iteration limit is only tested against 0, so it never ends the loop (as in the original).
// NOTE: no-code knobs: `d0.x = d0.x;` (x87 operand order of the first sum in setAdd4), the mixed .x / (i) spellings of the vector
// helpers (x87 load order), __declspec(noalias) on 00b30d50 and 00b30700 (keeps e.a cached across the block) and the limits struct (frame slots).
#include <math.h>
#pragma intrinsic(sqrt)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
typedef float hkReal;
typedef unsigned short hkUint16;
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };

namespace hkMath {
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
}

class __declspec(align(16)) hkVector4 {
public:
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) + b(0); (*this)(1) = a(1) + b(1); (*this)(2) = a(2) + b(2); (*this)(3) = a(3) + b(3); }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkReal lengthSquared3() const { return (*this)(0) * (*this)(0) + (*this)(1) * (*this)(1) + (*this)(2) * (*this)(2); }
    __forceinline hkReal lengthInverse3() const {
        hkReal l2 = lengthSquared3();
        return l2 ? hkMath::sqrtInverse(l2) : 0.0f;
    }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};

struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) : m_bool(b) {}
    operator bool() const { return m_bool != 0; }
};

struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);
    virtual void onStackUnderflow(void* p);
    char pad_4[0x1c];
    char* m_stackCurrent;                                // +0x20
    char pad_24[4];
    char* m_stackBase;                                   // +0x28
    char* m_stackEnd;                                    // +0x2c
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
    void* allocateStack(int nbytesin) {
        int nbytes = (nbytesin + 15) & ~15;
        char* current = m_stackCurrent;
        char* next = current + nbytes;
        if (next <= m_stackEnd) {
            m_stackCurrent = next;
            return current;
        }
        return onStackOverflow(nbytes);
    }
    void deallocateStack(void* p) {
        m_stackCurrent = (char*)p;
        if (p == m_stackBase) onStackUnderflow(p);
    }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
    return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }

struct hkArrayUtil {
    static void _reserve(void* array, int numElem, int sizeElem);   // 0x00a4dbe0
    static void _reserveMore(void* array, int sizeElem);            // 0x00a4dc60
};

template <class T> struct hkArray {
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray(T* buf, int size, int cap) : m_data(buf), m_size(size), m_capacityAndFlags(cap | DONT_DEALLOCATE_FLAG) {}
    __forceinline ~hkArray() { releaseMemory(); }
    __forceinline void releaseMemory() {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
            int n = getCapacity();
            hkThreadMemory& mem = hkThreadMemory::getInstance();
            mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
        }
    }
    int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    __forceinline void pushBack(const T& e) {
        if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
    __forceinline void setSize(int n) {
        if (getCapacity() < n) {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil::_reserve(this, newSize, sizeof(T));
        }
        m_size = n;
    }
    void clear() { m_size = 0; }
    T* begin() { return m_data; }
    T& operator[](int i) { return m_data[i]; }
    const T& operator[](int i) const { return m_data[i]; }
    int getSize() const { return m_size; }
};
template <class T, int N> struct hkInplaceArray : public hkArray<T> {
    T m_storage[N];
    __forceinline hkInplaceArray(int size = 0) : hkArray<T>(m_storage, size, N) {}
    __forceinline ~hkInplaceArray() {}
};

struct Edge { hkUint16 vertex, next, prev, twin; };
struct Hull {
    hkVector4* vertices;
    hkInplaceArray<Edge, 128> edges;
};
struct EdgePair {
    Edge* a;
    Edge* b;
    EdgePair* prev;
    hkUint16 vertex;
    float distance;
};
struct EdgeDist { Edge* edge; float distance; };
struct MergedPair { int a, b, pad[2]; };
struct Config {
    char pad0[8];
    hkReal planeTolerance;     // +0x08
    char pad_c[0x14];
    hkReal angleTolerance;     // +0x20
};

hkBool FUN_00b2ae90(hkReal tol, Hull* a, Hull* b, Hull* out);
void Geom_HullExtremeWalk(Hull* a, Hull* b, EdgePair* pair, hkVector4* normal);
__declspec(noalias) void FUN_00b30d50(const Config* cfg, Hull* h, const hkVector4& normal, hkUint16 skip, Edge* e, const hkVector4& va, const hkVector4& vb, hkArray<EdgeDist>& out);
__declspec(noalias) void FUN_00b30700(const Config* cfg, hkVector4* verts, const hkVector4& normal, hkUint16 skip, EdgePair* e, const hkVector4& va, const hkVector4& vb, hkArray<EdgeDist>& a, hkArray<EdgeDist>& b);
void FUN_00b2c7a0(const hkReal& tol, EdgePair* e, hkArray<EdgeDist>& a, hkArray<EdgeDist>& b, hkArray<EdgePair>* out);
hkBool Havok_FUN_00b2a940(const EdgePair& a, const EdgePair& b);
void Havok_Sort_QuickSort20(EdgePair* p, int lo, int hi, hkBool (*less)(const EdgePair&, const EdgePair&));
template <class T> __forceinline void hkQuickSort(T* p, int n, hkBool (*less)(const T&, const T&)) {
    if (n > 1) Havok_Sort_QuickSort20(p, 0, n - 1, less);
}
void Physics_PairDedup(Hull* a, Hull* b, hkArray<EdgePair>* in, hkArray<MergedPair>& out);
void FUN_00b30100(Hull* a, Hull* b, hkArray<MergedPair>& pairs, Hull* out);

typedef hkInplaceArray<EdgePair, 16> EdgePairArray;

// FUNCTION: 00b30fc0
hkResult FUN_00b30fc0(const Config* cfg, Hull* a, Hull* b, Hull* out)
{
    out->vertices = a->vertices;
    if (FUN_00b2ae90(cfg->planeTolerance, a, b, out))
        return HK_SUCCESS;

    hkVector4* verts = a->vertices;
    hkVector4 normal;
    hkInplaceArray<EdgePair, 1> start; start.setSize(1);
    Geom_HullExtremeWalk(a, b, &start[0], &normal);

    hkVector4 lastNormal = normal;
    hkInplaceArray<EdgePairArray*, 64> levels;
    int threshold = a->edges.getSize() + b->edges.getSize() + 2;
    const int startThreshold = threshold;
    struct Limits { hkReal tolerance; int unused; int maxIterations; } limits;
    limits.maxIterations = startThreshold * 3;
    const int maxIterations = limits.maxIterations;
    limits.tolerance = cfg->angleTolerance;
    hkInplaceArray<MergedPair, 128> merged;
    hkArray<EdgePair>* current = &start;

    for (int iter = 0; maxIterations > 0; iter++) {
        if (iter > threshold) {
            limits.tolerance *= 1.1f;
            if (limits.tolerance > 1.0f)
                threshold++;
        }
        EdgePairArray* next = hkAllocateStack<EdgePairArray>(1); new (next) EdgePairArray;
        levels.pushBack(next);

        for (int i = 0; i < current->getSize(); i++) {
            EdgePair& e = (*current)[i];
            hkInplaceArray<EdgeDist, 64> distA;
            hkInplaceArray<EdgeDist, 64> distB;
            const hkVector4& va = verts[e.a->vertex];
            const hkVector4& vb = verts[e.b->vertex];
            hkVector4 n;
            if (e.prev) {
                const hkVector4& p0 = verts[e.prev->a->vertex];
                const hkVector4& p1 = verts[e.prev->b->vertex];
                const hkVector4& other = (&p0 == &va) ? vb : va;
                hkVector4 d0; d0.setSub4(p1, p0); d0.normalize3();
                hkVector4 d1; d1.setSub4(other, p0); d1.normalize3();
                n.setCross(d0, d1);
                if (n.lengthSquared3() < 1e-6f) {
                    d1.setSub4(other, p1); d1.normalize3();
                    n.setCross(d0, d1);
                    if (n.lengthSquared3() < 1e-6f) {
                        hkVector4 sum; sum.setAdd4(d1, d0);
                        hkVector4 diff; diff.setSub4(d0, d1);
                        if (diff.lengthSquared3() < 1e-6f || sum.lengthSquared3() < 1e-6f) {
                            n = lastNormal;
                        } else {
                            sum.normalize3();
                            diff.normalize3();
                            d0.x = d0.x;
                            n.setCross(diff, sum);
                        }
                    }
                }
                n.normalize3();
            } else {
                n = normal;
            }
            lastNormal = n;
            FUN_00b30d50(cfg, a, n, e.vertex, e.a, va, vb, distA);
            FUN_00b30d50(cfg, b, n, e.vertex, e.b, va, vb, distB);
            FUN_00b30700(cfg, b->vertices, n, e.vertex, &e, va, vb, distA, distB);
            FUN_00b2c7a0(limits.tolerance, &e, distA, distB, next);
        }
        current = next;
        hkQuickSort(next->begin(), next->getSize(), Havok_FUN_00b2a940);
        Physics_PairDedup(a, b, next, merged);
        if (merged.getSize())
            break;
    }

    for (int i = levels.getSize() - 1; i >= 0; i--) {
        levels[i]->~EdgePairArray();
        hkDeallocateStack(levels[i]);
    }
    levels.clear();

    if (merged.getSize()) {
        FUN_00b30100(a, b, merged, out);
        return HK_SUCCESS;
    }
    return HK_FAILURE;
}
