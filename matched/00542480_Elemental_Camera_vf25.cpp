// STATUS: MATCH
// DOES: [Rendering] Copies a camera into the per-frame camera state: keeps the previous matrices, stores the new world matrix and its inverse, copies the projections and transforms the six clipping planes into world space.
// FILLER: emits no code, only fixes operand order and scheduling: the pass-through accessors Q1-Q4/E1-E3 with the unused `a` in Invert, the wrapper structs around the projection rectangle, `x = 0`, `zero`, and the extra names q, oo, on, r.
// The first plane uses a copy of the helper without references to the three components.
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
struct Vec2 { float x, y; };
struct Projection {
    Mat4 a;
    struct Quad { Vec2 v[2]; }; struct Pair2 { Quad q[2]; }; struct View2 { Pair2 p; }; struct View3 { View2 w; }; View3 z;
    __forceinline Projection& operator=(const Projection& o) {
        a = o.a;
        z.w.p.q[0].v[0].x = o.z.w.p.q[0].v[0].x; z.w.p.q[0].v[0].y = o.z.w.p.q[0].v[0].y; z.w.p.q[0].v[1].x = o.z.w.p.q[0].v[1].x; z.w.p.q[0].v[1].y = o.z.w.p.q[0].v[1].y; z.w.p.q[1].v[0].x = o.z.w.p.q[1].v[0].x; z.w.p.q[1].v[0].y = o.z.w.p.q[1].v[0].y; z.w.p.q[1].v[1].x = o.z.w.p.q[1].v[1].x; z.w.p.q[1].v[1].y = o.z.w.p.q[1].v[1].y;
        return *this;
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline int Count() const { return capacity; }
    __forceinline T& operator[](int i) { return data[i]; }
    __forceinline const T& operator[](int i) const { return data[i]; }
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
struct Dimensions { Vec2 values[3]; };
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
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
        E3(0, 0) = src.Q4(0, 0);
        E3(0, 1) = src.Q4(1, 0);
        E3(0, 2) = src.Q4(2, 0);
        E3(1, 0) = src.Q4(0, 1);
        E3(1, 1) = src.Q4(1, 1);
        E3(1, 2) = src.Q4(2, 1);
        E3(2, 0) = src.Q4(0, 2);
        E3(2, 1) = src.Q4(1, 2);
        E3(2, 2) = src.Q4(2, 2);
        E3(3, 0) = -src.Q4(3, 0)*src.Q4(0, 0) - src.Q4(0, 1)*src.Q4(3, 1) - src.Q4(3, 2)*src.Q4(0, 2);
        E3(3, 1) = -src.Q3(3, 0)*src.Q3(1, 0) - src.Q3(3, 1)*src.Q3(1, 1) - src.Q3(3, 2)*src.Q3(1, 2);
        E3(3, 2) = -src.Q3(3, 0)*src.Q3(2, 0) - src.Q3(2, 1)*src.Q3(3, 1) - src.Q3(3, 2)*src.Q3(2, 2);
    }
    __forceinline const Vec3& operator[](int i) const { return Row(i); }
    __forceinline Vec3& operator[](int i) { return ((Vec3*)m)[i]; }
    __forceinline const float& Q1(int i, int j) const { return (*this)[i][j]; }
    __forceinline const float& Q2(int i, int j) const { return Q1(i, j); }
    __forceinline const float& Q3(int i, int j) const { return Q2(i, j); }
    __forceinline const float& Q4(int i, int j) const { return Q3(i, j); }
    __forceinline float& E1(int i, int j) { return (*this)[i][j]; }
    __forceinline float& E2(int i, int j) { return E1(i, j); }
    __forceinline float& E3(int i, int j) { return E2(i, j); }
    __forceinline const Vec3& Row(int i) const { return ((const Vec3*)m)[i]; }
    __forceinline void TransformPlane(Plane& out, const Plane& p, Vec3& n) const {
        const Plane& q = p;
        Plane& oo = out;
        const Vec3& v = q.n; float x = 0, y = v.y; x = v.x; float z = v.z;
        n.x = x * m[0] + y * m[3] + z * m[6];
        n.y = x * m[1] + y * m[4] + z * m[7];
        n.z = x * m[2] + y * m[5] + z * m[8];
        Vec3& on = oo.n; float& ox = on.x; float& oy = on.y; float& oz = on.z;
        const Vec3& r = n;
        ox = r.x; oy = r.y; oz = r.z;
        oo.w = q.w - n.x * m[9] - n.y * m[10] - n.z * m[11];
    }
    __forceinline void TransformFirst(Plane& out, const Plane& p, Vec3& n) const {
        const Plane& q = p;
        Plane& oo = out;
        const Vec3& v = q.n; float x = 0, y = v.y; x = v.x; float z = v.z;
        n.x = x * m[0] + y * m[3] + z * m[6];
        n.y = x * m[1] + y * m[4] + z * m[7];
        n.z = x * m[2] + y * m[5] + z * m[8];
        Vec3& on = oo.n;
        const Vec3& r = n;
        on.x = r.x; on.y = r.y; on.z = r.z;
        oo.w = q.w - n.x * m[9] - n.y * m[10] - n.z * m[11];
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
    CameraState& s = *state;
    s.oldWorld = s.world;
    s.oldView = s.view;
    if (s.projections.Count() > 0)
        s.oldProjection = s.projections.data[0].a;
    else if (projections.Count() > 0)
        s.oldProjection = projections.data[0].a;
    else
        s.oldProjection = Identity();
    s.flags = 0;
    const Mat3x4& w = world; s.world = w;
    s.view.Invert(s.world);
    s.dimensions = dimensions;
    s.matrix = matrix;
    s.projections = projections;
    s.frame = g_frame;
    float zero = 0;
    Vec3 n(zero, zero, zero);
    Plane* out = s.planes;
    w.TransformFirst(out[0], planes[g_planeOrder[0]], n);
    w.TransformPlane(out[1], planes[g_planeOrder[1]], n);
    w.TransformPlane(out[2], planes[g_planeOrder[2]], n);
    w.TransformPlane(out[3], planes[g_planeOrder[3]], n);
    w.TransformPlane(out[4], planes[g_planeOrder[4]], n);
    w.TransformPlane(out[5], planes[g_planeOrder[5]], n);
    const Camera& self = *this;
    for (int i = 0; i < s.projections.capacity; ++i) {
        s.projections.data[i].z.w.p.q[0].v[0].x = self.projections.data[i].z.w.p.q[0].v[0].x;
        s.projections.data[i].z.w.p.q[0].v[0].y = self.projections.data[i].z.w.p.q[0].v[0].y;
        s.projections.data[i].z.w.p.q[0].v[1].x = self.projections.data[i].z.w.p.q[0].v[1].x;
        s.projections.data[i].z.w.p.q[0].v[1].y = self.projections.data[i].z.w.p.q[0].v[1].y;
        s.projections.data[i].z.w.p.q[1].v[0].x = self.projections.data[i].z.w.p.q[1].v[0].x;
        s.projections.data[i].z.w.p.q[1].v[0].y = self.projections.data[i].z.w.p.q[1].v[0].y;
        s.projections.data[i].z.w.p.q[1].v[1].x = self.projections.data[i].z.w.p.q[1].v[1].x;
        s.projections.data[i].z.w.p.q[1].v[1].y = self.projections.data[i].z.w.p.q[1].v[1].y;
    }
    s.scale = self.scale;
    s.mode = self.mode;
    s.dirty = 0;
}
}
