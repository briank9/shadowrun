// STATUS: 99.8% no filler; left: frame 0x30 bytes too big, the covariance matrix has its own stack slot here and shares one with the rotation in the original (two instructions: sub esp / add esp)
// DOES: [Physics] Fits an oriented box around a collision shape: takes the exact box when the shape is one, otherwise the smaller of a box along the world axes and one along the main axes of its triangles (mode 2 improves both first). Returns the half extents and the box transform.
// FLAGS: /O2 /Gy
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
    void deallocateChunk(void* p, int nbytes, int cls);   // 0xa49ce0
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);
    virtual void onStackUnderflow(void* p);
    char pad_4[0x1c];
    char* m_stackCurrent;   // 0x20
    char pad_24[4];
    char* m_stackBase;      // 0x28
    char* m_stackEnd;       // 0x2c
    __forceinline void* allocateStack(int nbytesin) {
        int nbytes = (nbytesin + 16) & ~15;
        char* current = m_stackCurrent;
        char* next = current + nbytes;
        if (next <= m_stackEnd) { m_stackCurrent = next; return current; }
        return onStackOverflow(nbytes);
    }
    __forceinline void deallocateStack(void* p) {
        m_stackCurrent = (char*)p;
        if (p == m_stackBase) onStackUnderflow(p);
    }
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkBool { char m_bool; hkBool() {} __forceinline hkBool(bool b) { m_bool = (char)b; } operator bool() const { return m_bool != 0; } };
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

namespace nsAxes {
struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    void setCross(const hkVector4& a, const hkVector4& b) {
        x = b.z * a.y - b.y * a.z;
        y = a.z * b.x - a.x * b.z;
        z = b.y * a.x - b.x * a.y;
    }
    float dot3(const hkVector4& t) const { return y * t.y + x * t.x + z * t.z; }
    void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
};

struct hkMatrix3 {
    hkVector4 c0, c1, c2;
    const hkVector4& getColumn(int i) const { return (&c0)[i]; }
};

hkBool Math_SqrtVec(const hkMatrix3& m, int maxIter);   // 0xae3db0

static __declspec(noinline) hkBool extractAxes(const hkMatrix3& m, hkVector4& a, hkVector4& b, hkVector4& c)
{
    hkBool res = Math_SqrtVec(m, 0x1e);
    if (!res) {
        a.set(1.0f, 0.0f, 0.0f, 0.0f);
        b.set(0.0f, 1.0f, 0.0f, 0.0f);
        c.set(0.0f, 0.0f, 1.0f, 0.0f);
    } else {
        a = m.getColumn(0);
        b = m.getColumn(1);
        c = m.getColumn(2);
        hkVector4 t;
        t.setCross(a, b);
        float det = c.dot3(t);
        if (det < 0.0f) {
            c.setNeg4(c);
        }
    }
    return res;
}
}
namespace nsAabb {
static const volatile float HK_REAL_MIN = -1.3611281e38f;
static const float HK_REAL_MAX = 1.3611281e38f;

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setAll(float v) { x = v; y = v; z = v; w = v; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setMul4(float s, const hkVector4& v) {
        x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w;
    }
    __forceinline void addMul4(float s, const hkVector4& v) {
        x += s * v.x; y += s * v.y; z += s * v.z; w += s * v.w;
    }
};

struct hkRotation { hkVector4 c0, c1, c2; };
__forceinline const float* advanceVertex(const float* v, int stride);
struct Aabb {
    hkVector4& mx;
    hkVector4& mn;
    __forceinline void add(const hkRotation& r, const float*& v, hkVector4& p,
                           int stride, double x, double y, double z) {
        p.x = v[0]; p.y = v[1]; p.z = v[2];
        v = advanceVertex(v, stride);
        // The x87 loop retains the point coordinates but rounds each projection to float.
        double py = p.y, px = p.x, pz = p.z;
        float d = px * x + py * y + pz * z;
        double tx = d;
        if (tx < mn.x) mn.x = d;
        if (tx > mx.x) mx.x = d;
        double y1 = r.c1.y;
        d = py * y1 + px * r.c1.x + pz * r.c1.z;
        double ty = d;
        if (ty < mn.y) mn.y = d;
        if (ty > mx.y) mx.y = d;
        double ay2 = py * r.c2.y;
        double ax2 = px * r.c2.x;
        d = ay2 + ax2 + pz * r.c2.z;
        double tz = d;
        if (tz < mn.z) mn.z = d;
        if (tz > mx.z) mx.z = d;
    }
};

__forceinline const float* advanceVertex(const float* v, int stride)
{
    return (const float*)((const char*)v + stride);
}

static __declspec(noinline) void calcAabb(const void* vertices, int n, int stride,
                                         const hkRotation& r, hkVector4& center, hkVector4& ext)
{
    hkVector4 p;
    hkVector4 mx, mn;
    Aabb b = { mx, mn };
    b.mn.setAll(HK_REAL_MAX);
    b.mx.setAll(-HK_REAL_MAX);
    const float* v = (const float*)vertices;
    int triangles = n / 3;
    if (triangles > 0) {
        double y = r.c0.y, x = r.c0.x, z = r.c0.z;
        for (int i = 0; i < triangles; ++i) {
            b.add(r, v, p, stride, x, y, z);
            b.add(r, v, p, stride, x, y, z);
            b.add(r, v, p, stride, x, y, z);
        }
    }
    hkVector4 c;
    c.setAdd4(b.mn, b.mx);
    c.mul4(0.5f);
    ext.x = (b.mx.x - b.mn.x) * 0.5f;
    ext.y = (b.mx.y - b.mn.y) * 0.5f;
    ext.z = (b.mx.z - b.mn.z) * 0.5f;
    ext.w = HK_REAL_MIN;  // No projection updates the fourth component.
    center.setMul4(c.x, r.c0);
    center.addMul4(c.y, r.c1);
    center.addMul4(c.z, r.c2);
}
}
namespace nsMin {
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline float& operator()(int i) { return (&x)[i]; }
  __forceinline const float& operator()(int i) const { return (&x)[i]; }
  __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  __forceinline void mul4(const float& r) { x *= r; y *= r; z *= r; w *= r; }
  __forceinline void mul4b(const float& r) { (*this)(0) *= r; (*this)(1) *= r; (*this)(2) *= r; (*this)(3) *= r; }
  __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
};

// The static helpers let VC8 select the register conventions for matrix arguments.
static __forceinline void normalize(hkVector4& v) {
    float sq = v.lengthSquared3();
    v.mul4(sq != 0.0f ? 1.0f / sqrtf(sq) : 0.0f);
}
static __forceinline void addScaled(hkVector4& v, const hkVector4& a, float k) {
    v.x += a.x*k; v.y += a.y*k; v.z += a.z*k; v.w += a.w*k;
}
static __forceinline float dot3(const hkVector4& v, const hkVector4& p) {
    return v.x*p.x + v.y*p.y + v.z*p.z;
}
static __forceinline void cross(hkVector4& v, const hkVector4& p, const hkVector4& q) {
    v.x = p.y*q.z - q.y*p.z;
    v.y = p.z*q.x - q.z*p.x;
    v.z = p.x*q.y - q.x*p.y;
    v.w = 0.0f;
}
void ComputeBounds(int a, int b, int c, const hkVector4* axes, hkVector4* extent);
static __declspec(noinline) float Energy(const hkVector4* p, int a, int b, int c) {
    hkVector4 axes[3], extent;
    axes[0] = p[0]; axes[1] = p[1];
    normalize(axes[0]);
    addScaled(axes[1], p[0], -dot3(p[0], p[1]));
    normalize(axes[1]);
    cross(axes[2], p[0], p[1]);
    normalize(axes[2]);
    ComputeBounds(a, b, c, axes, &extent);
    return extent.x * extent.y * extent.z;
}

static __declspec(noinline) void Jacobian(const hkVector4* x, int a, int b, int c, float h, hkVector4* out) {
  hkVector4 tmp[3];
  tmp[0] = x[0];
  tmp[1] = x[1];
  float f0 = Energy(x, a, b, c);
  float invH = 1.0f / h;
  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 3; j++) {
      tmp[i](j) += h;
      out[i](j) = (Energy(tmp, a, b, c) - f0) * invH;
      tmp[i](j) = x[i](j);
    }
    out[i].x *= -1.0;
    out[i].y *= -1.0;
    out[i].z *= -1.0;
    out[i].w *= -1.0;
  }
  const hkVector4* q = out + 1; float len = q->lengthSquared3() + out->lengthSquared3();
  if (len > 1.0f) {
    float r = 1.0f / sqrtf(len);
    out[0].mul4(r); out[1].mul4(r);

  }
}

static __declspec(noinline) void Step(const hkVector4* x, float h, const hkVector4* dir, hkVector4* out) {
    out[0] = x[0]; addScaled(out[0], dir[0], h);
    out[1] = x[1]; addScaled(out[1], dir[1], h);
    normalize(out[0]);
    addScaled(out[1], out[0], -dot3(out[0], out[1]));
    normalize(out[1]);
    cross(out[2], out[0], out[1]);
    normalize(out[2]);
}

static __declspec(noinline) float Search(int a, int b, int c, const hkVector4* x, float h, const hkVector4* dir, int limit) {
    hkVector4 tmp[3];
    float left = 0.0f, mid = h, right = h;
    float lo = Energy(x, a, b, c);
    Step(x, h, dir, tmp);
    float hi = Energy(tmp, a, b, c), best = hi;
    if (lo <= hi) {
        for (int i=0; i < limit; ++i) {
            mid *= 0.5f;
            Step(x, mid, dir, tmp);
            best = Energy(tmp, a, b, c);
            if (best < lo && best < hi) break;
            if (i == limit - 1) return -1.0f;
        }
    } else {
        for (int i=0; i < limit; ++i) {
            mid = right;
            best = hi;
            right *= 1.2f;
            Step(x, right, dir, tmp);
            hi = Energy(tmp, a, b, c);
            if (best < hi) break;
            if (i == limit - 1) return right;
        }
    }
    if (!(left <= mid && mid <= right && best <= lo && best <= hi)) return -1.0f;
    float k = (3.0f - sqrtf(5.0f)) * 0.5f;
    for (int i=0; i < limit; ++i) {
        if (mid - left <= right - mid) {
            float y = mid + (right - mid)*k;
            Step(x, y, dir, tmp);
            float v = Energy(tmp, a, b, c);
            if (best <= v) right = y;
            else { left = mid; mid = y; best = v; }
        } else {
            float y = mid - (mid - left)*k;
            Step(x, y, dir, tmp);
            float v = Energy(tmp, a, b, c);
            if (best <= v) left = y;
            else { right = mid; mid = y; best = v; }
        }
    }
    return mid;
}

static __declspec(noinline) float Minimize(const hkVector4* x, int a, int b, int c, hkVector4* out, int limit)
{
    float h = 0.001f;
    float energy = Energy(x, a, b, c);
    out[0] = x[0]; out[1] = x[1]; out[2] = x[2];
    for (int i=0; i < limit; ++i) {
        hkVector4 saved[3], dir[2];
        saved[0] = out[0]; saved[1] = out[1]; saved[2] = out[2];
        Jacobian(out, a, b, c, 0.0001f, dir);
        h = Search(a, b, c, out, h, dir, limit);
        if (h < 0.0f) break;
        Step(out, h, dir, out);
        float previous = energy;
        energy = Energy(out, a, b, c);
        if (previous < energy) {
            energy = previous;
            out[0] = saved[0]; out[1] = saved[1]; out[2] = saved[2];
            break;
        }
        if (h < 1.1920929e-6f) break;
    }
    return energy;
}
}

template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
struct hkArrayUtil { static void _reserve(void* array, int num, int sizeElem); };   // 0xa4dbe0
template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    enum { DONT_DEALLOCATE_FLAG = 0x80000000, CAPACITY_MASK = 0x3fffffff };
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
            hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
    }
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline void setSize(int n) {
        int c = getCapacity(); if (c < n) { hkArrayUtil::_reserve(this, n < 2 * c ? 2 * c : n, sizeof(T)); }
        m_size = n;
    }
};
template <class T> struct hkLocalArray : public hkArray<T> {
    T* m_localMemory;
    __forceinline hkLocalArray(int capacity) {
        this->m_data = (T*)hkThreadMemory::getInstance().allocateStack(capacity * sizeof(T)); m_localMemory = this->m_data;
        this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
    }
    __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};
struct hkGeometry {
    struct Triangle { int m_a, m_b, m_c; };
    hkArray<hkVector4> m_vertices;
    hkArray<Triangle> m_triangles;
};
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkStridedVertices { int m_numVertices; int m_striding; int m_pad; const hkReal* m_vertices; };
struct hkTransform { hkMatrix3 m_rotation; hkVector4 m_translation; };
struct hkShape;
void Job_RunAndFreeTls(const hkShape* shape, hkGeometry& geom, int mode);   // 0xae7bd0
bool hkGeometryUtil_isBox(const hkArray<hkVector4>& verts, hkVector4& halfExtents, hkTransform& boxTransform, hkReal tolerance);   // 0xae6be0

#define calcAabb(v, n, s, r, c, e) nsAabb::calcAabb(v, n, s, (const nsAabb::hkRotation&)(r), (nsAabb::hkVector4&)(c), (nsAabb::hkVector4&)(e))
#define optimize(r, v, n, s, o, k) nsMin::Minimize((const nsMin::hkVector4*)&(r), (int)(v), n, s, (nsMin::hkVector4*)&(o), k)
#define extractAxes(m, a, b, c) nsAxes::extractAxes((const nsAxes::hkMatrix3&)(m), (nsAxes::hkVector4&)(a), (nsAxes::hkVector4&)(b), (nsAxes::hkVector4&)(c))

__forceinline void fitAabb(const hkReal* sv, int num, const hkMatrix3& r, hkVector4& c, hkVector4& e) {
    calcAabb(sv, num, 16, r, c, e);
}
template<class A, class B> __forceinline hkReal optimizeBox(const A& sv, int num, B& r) {
    return optimize(r, sv, num, 16, r, 20);
}
// Fits an oriented box around a shape: exact boxes first, then the better of the world axes and the principal axes.
// FUNCTION: 00ae7cf0
void Physics_QueryBoundsTrace(const hkShape* shape, hkVector4& halfExtents, hkTransform& boxTransform, int mode)
{
    hkGeometry geom;
    Job_RunAndFreeTls(shape, geom, 1);
    hkLocalArray<hkVector4> tris(geom.m_triangles.getSize() * 3);
    tris.setSize(geom.m_triangles.getSize() * 3);
    for (int i = 0; i < geom.m_triangles.getSize(); i++) {
        tris[i * 3 + 0] = geom.m_vertices[geom.m_triangles[i].m_a];
        tris[i * 3 + 1] = geom.m_vertices[geom.m_triangles[i].m_b];
        tris[i * 3 + 2] = geom.m_vertices[geom.m_triangles[i].m_c];
    }
    if (hkGeometryUtil_isBox(geom.m_vertices, halfExtents, boxTransform, 0.01f)) return;
        const hkReal* vv = &tris[0].x; int num = tris.getSize();
        hkVector4 e1; hkMatrix3 r1; hkMatrix3 r2; hkVector4 c1, c2, e2;
        r1.m_col0.set(1.0f, 0.0f, 0.0f, 0.0f); r1.m_col1.set(0.0f, 1.0f, 0.0f, 0.0f); r1.m_col2.set(0.0f, 0.0f, 1.0f, 0.0f);
        fitAabb(vv, num, r1, c1, e1);
        hkReal v1 = e1.x * e1.y * e1.z;
            hkMatrix3 cov;
            hkBool jitter; jitter.m_bool = 0;
            computeCentreAndCovariance(vv, num, 16, cov, c2, jitter);
            extractAxes(cov, r2.m_col0, r2.m_col1, r2.m_col2);
        fitAabb(vv, num, r2, c2, e2);
        hkReal v2 = e2.x * e2.y * e2.z;
        if (mode == 2) {
            v1 = optimizeBox(vv, num, r1);
            fitAabb(vv, num, r1, c1, e1);
            v2 = optimizeBox(vv, num, r2);
            fitAabb(vv, num, r2, c2, e2);
        }
        hkTransform& bt = boxTransform;
        const hkMatrix3* best; if (v1 < v2) { best = &r1; halfExtents = e1; e1 = c1; }
        else { best = &r2; halfExtents = e2; e1 = c2; }
        { hkMatrix3 rt; rt = *best; bt.m_rotation = rt; bt.m_translation = e1; }
}
