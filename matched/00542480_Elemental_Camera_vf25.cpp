// STATUS: 94.3% natural Rotate/TransformPlane (no unused refs); Vec3::operator= stores y through a pinned ref of J_(v.y) (stand-in, marked); left: SSE2 load/convert scheduling of the plane transforms (cvtsd2ss vs cvtpd2ps per plane), copy-loop add ebx order.
// DOES: [Rendering] Copies a camera into the per-frame camera state: keeps the previous matrices, stores the new world matrix and its inverse, copies the projections and transforms the six clipping planes into world space.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Mat4 {
    float d[16];
    Mat4& operator=(const Mat4& o);   // 0x005406c0
};
struct Projection {
    Mat4 a;
    float f[8];
    __forceinline Projection& operator=(const Projection& o) {
        a = o.a;
        f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3];
        f[4] = o.f[4]; f[5] = o.f[5]; f[6] = o.f[6]; f[7] = o.f[7];
        return *this;
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

const Mat4& Identity();                                   // 0x540790
struct Vec2 { float x, y; };
struct Dimensions { Vec2 values[3]; };
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    // FILLER: pinned y store through J_ sets the SSE2 register roles of the plane transforms (91.2 -> 93.8%)
    Vec3& operator=(const Vec3& v) { x = v.x; { float& q = y; q = J_(v.y); } z = v.z; return *this; }
    float X() const { return x; } float Y() const { return y; } float Z() const { return z; }
    const float& operator[](int i) const { return (&x)[i]; }
    float& operator[](int i) { return (&x)[i]; }
    Vec3() {}
};
struct Plane { Vec3 n; float w; };
struct Mat3x4 {
    float m[12];
    Mat3x4& operator=(const Mat3x4&);                       // 0x514b80
    __forceinline void Invert(const Mat3x4& src) {
        const float* a = src.m;
        m[0] = a[0]; m[1] = a[3]; m[2] = a[6];
        m[3] = a[1]; m[4] = a[4]; m[5] = a[7];
        m[6] = a[2]; m[7] = a[5]; m[8] = a[8];
        m[9]  = -a[9]*a[0] - a[1]*a[10] - a[11]*a[2];
        m[10] = -a[9]*a[3] - a[10]*a[4] - a[11]*a[5];
        m[11] = -a[9]*a[6] - a[7]*a[10] - a[11]*a[8];
    }
    __forceinline const float& At(int i) const { return m[i]; }
    __forceinline float operator()(int i, int j) const { return m[i * 3 + j]; }
    __forceinline Vec3 Rotate(const Vec3& v) const {
        Vec3 r; r.x = v.x * m[0] + v.y * m[3] + v.z * m[6]; r.y = v.x * m[1] + v.y * m[4] + v.z * m[7]; r.z = v.x * m[2] + v.y * m[5] + v.z * m[8]; return r;
    }
    __forceinline void TransformPlane(Plane& out, const Plane& p) const {
        Vec3 n = Rotate(p.n); out.n = n; out.w = p.w - m[9] * n.x - n.Y() * (*this)(3, 1) - m[11] * n.z;
    }
};
extern int g_frame;
extern int g_planeOrder[6];
namespace Elemental {
struct CameraState {
    char pad[0x2c];
    int flags;
    Mat3x4 world, view, oldWorld, oldView;
    Mat4 oldProjection;
    Dimensions dimensions;
    char pad148[8];
    Mat4 matrix;
    Plane planes[6];
    int frame, mode;
    char pad1f8[0x220 - 0x1f8];
    Array<Projection> projections;
    float scale;
    char pad22c[0x2ac - 0x22c];
    int dirty;
};
struct Camera {
    char pad[0x90];
    Mat3x4 world;
    char padc0[0x164 - 0xc0];
    Array<Projection> projections;
    char pad16c[0x180 - 0x16c];
    Array<Plane> planes;
    float scale;
    Dimensions dimensions;
    char pad1a4[0xc];
    Mat4 matrix;
    char pad1f0[0x448 - 0x1f0];
    int mode;
    void vf25(CameraState* state);
};

// FUNCTION: 00542480
void Camera::vf25(CameraState* state) {
    state->oldWorld = state->world;
    state->oldView = state->view;
    if (state->projections.capacity > 0)
        state->oldProjection = state->projections.data[0].a;
    else if (projections.capacity > 0)
        state->oldProjection = projections.data[0].a;
    else
        state->oldProjection = Identity();
    state->flags = 0;
    const Mat3x4& w = world;
    state->world = w;
    state->view.Invert(state->world);
    state->dimensions = dimensions;
    state->matrix = matrix;
    state->projections = projections;
    state->frame = g_frame;
    w.TransformPlane(state->planes[0], planes.data[g_planeOrder[0]]);
    w.TransformPlane(state->planes[1], planes.data[g_planeOrder[1]]);
    w.TransformPlane(state->planes[2], planes.data[g_planeOrder[2]]);
    w.TransformPlane(state->planes[3], planes.data[g_planeOrder[3]]);
    w.TransformPlane(state->planes[4], planes.data[g_planeOrder[4]]);
    w.TransformPlane(state->planes[5], planes.data[g_planeOrder[5]]);
    for (int i = 0; i < state->projections.capacity; ++i) {
        state->projections.data[i].f[0] = projections.data[i].f[0];
        state->projections.data[i].f[1] = projections.data[i].f[1];
        state->projections.data[i].f[2] = projections.data[i].f[2];
        state->projections.data[i].f[3] = projections.data[i].f[3];
        state->projections.data[i].f[4] = projections.data[i].f[4];
        state->projections.data[i].f[5] = projections.data[i].f[5];
        state->projections.data[i].f[6] = projections.data[i].f[6];
        state->projections.data[i].f[7] = projections.data[i].f[7];
    }
    state->scale = scale;
    state->mode = mode;
    state->dirty = 0;
}
}
