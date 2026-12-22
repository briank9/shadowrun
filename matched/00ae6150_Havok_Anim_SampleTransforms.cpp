// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Area-weighted centre and covariance of a triangle list.
// NAME: computeCentreAndCovariance
#include <math.h>
typedef float hkReal;
namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);   // 0xa49ed0
    void deallocateChunk(void* p);              // 0xa49f00
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkBool { char m_bool; operator bool() const { return m_bool != 0; } };
template<class T> __forceinline void hkDeallocate(T* const& p) { hkThreadMemory::getInstance().deallocateChunk(p); }
float Rand_NextFloat();   // 0xb3f180

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    static __forceinline void* operator new[](unsigned int n) { return hkThreadMemory::getInstance().allocateChunk((int)n, 9); }
    static __forceinline void operator delete[](void* p) { hkThreadMemory::getInstance().deallocateChunk(p); }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void mul4(hkReal rs) { hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setMul4(hkReal rs, const hkVector4& a) { hkReal r = rs; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void addMul4(hkReal rs, const hkVector4& a) { hkReal r = rs; x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthSquared3() const { return dot3(*this); }
    __forceinline hkReal length3() const { return hkMath::sqrt(lengthSquared3()); }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
    __forceinline void setZero() {
        hkVector4 zero; zero.setZero4();
        getColumn(0) = zero; getColumn(1) = zero; getColumn(2) = zero;
    }
    __forceinline void setIdentity() {
        setZero();
        const hkReal one = 1.0f;
        (*this)(0,0) = one; (*this)(1,1) = one; (*this)(2,2) = one;
    }
};

// Area-weighted centre and covariance of a triangle list; `jitter` moves one edge a little so flat triangles still count.
// FUNCTION: 00ae6150
static __declspec(noinline) void computeCentreAndCovariance(const hkReal* verts, int numVerts, int stride, hkMatrix3& cov, hkVector4& centre, hkBool jitter)
{
    hkReal totalArea = 0.0f;
    hkVector4 com;
    com.setZero4();
    int numTris = numVerts / 3;
    hkVector4* centroids = new hkVector4[numTris];
    cov.setZero();

    const hkReal* p = verts;
    for (int t = 0; t < numTris; t++)
    {
        
        hkVector4 v0, v1, v2;
        v0.set(p[0], p[1], p[2]);
        p = (const hkReal*)((const char*)p + stride);
        v1.set(p[0], p[1], p[2]);
        p = (const hkReal*)((const char*)p + stride);
        v2.set(p[0], p[1], p[2]);
        p = (const hkReal*)((const char*)p + stride);

        hkReal area;
        if (jitter)
        {
            hkVector4 r;
            r(0) = Rand_NextFloat();
            r(1) = Rand_NextFloat();
            r(2) = Rand_NextFloat();
            r(3) = 0.0f;
            hkVector4 e1;
            e1.setMul4(0.01f, r);
            e1.add4(v0);
            e1.sub4(v1);
            hkVector4 e2;
            e2.setSub4(v0, v2);
            hkVector4 n;
            n.setCross(e1, e2);
            area = n.length3() * 0.5f;
        }
        else
        {
            hkVector4 e1;
            e1.setSub4(v0, v1);
            hkVector4 e2;
            e2.setSub4(v0, v2);
            hkVector4 n;
            n.setCross(e1, e2);
            area = n.length3() * 0.5f;
        }

        if (area > 0.0f)
        {
            totalArea += area;
            hkVector4 c;
            c.setAdd4(v0, v1);
            c.add4(v2);
            c.mul4(1.0f / 3.0f);
            centroids[t] = c;
            hkVector4 wc;
            wc.setMul4(area, centroids[t]);
            com.add4(wc);
            for (int i = 0; i < 3; i++)
                for (int j = 0; j < 3; j++)
                    cov(i, j) += area * (9.0f * centroids[t](i) * centroids[t](j) + v0(i) * v0(j) + v1(i) * v1(j) + v2(i) * v2(j));
        }
        else
        {
            centroids[t].setAdd4(v0, v1);
            centroids[t].add4(v2);
            centroids[t].mul4(1.0f / 3.0f);
            for (int i = 0; i < 3; i++)
                for (int j = 0; j < 3; j++)
                    cov(i, j) += v0(i) * v0(j) + v1(i) * v1(j) + v2(i) * v2(j);
        }
    }

    if (totalArea <= 0.0f)
    {
        centre.setZero4();
        cov.setIdentity();
    }
    else
    {
        com.mul4(1.0f / totalArea);
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                cov(i, j) = cov(i, j) / 12.0f - com(i) * com(j) * totalArea;
        centre = com;
    }
    hkDeallocate<hkVector4>(centroids);
}

struct Dummy { hkMatrix3 cov; hkVector4 c; };
void Caller(const hkReal* v, int n, Dummy& d)
{
    hkMatrix3 m; hkVector4 c;
    hkBool j; j.m_bool = 0;
    computeCentreAndCovariance(v, n, 16, m, c, j);
    d.cov = m; d.c = c;
}
