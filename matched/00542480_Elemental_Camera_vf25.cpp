// STATUS: 92.6% Only SSE operand order and scheduling inside the six inlined plane transforms differ, plus one swapped add in the projection copy loop.
// DOES: [Rendering] Saves the camera: keeps the previous matrices, copies the current ones and moves the six view planes into the world.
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
    float f0, f1, f2, f3, f4, f5, f6, f7;
    Projection& operator=(const Projection& o) {
        a = o.a;
        f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3;
        f4 = o.f4; f5 = o.f5; f6 = o.f6; f7 = o.f7;
        return *this;
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    T& operator[](int i) { return data[i]; }
    const T& operator[](int i) const { return data[i]; }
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
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Plane { Vec3 n; float w; };
struct Mat3x4 {
    Vec3 rows[4];                                           // three axes, translation
    const Vec3& operator[](int i) const { return rows[i]; }
    Mat3x4& operator=(const Mat3x4&);                       // 0x514b80
    __forceinline void Invert(const Mat3x4& src) {
        float* m = &rows[0].x;
        const float* a = &src.rows[0].x;
        m[0] = a[0]; m[1] = a[3]; m[2] = a[6];
        m[3] = a[1]; m[4] = a[4]; m[5] = a[7];
        m[6] = a[2]; m[7] = a[5]; m[8] = a[8];
        m[9]  = -a[9]*a[0] - a[1]*a[10] - a[11]*a[2];
        m[10] = -a[9]*a[3] - a[10]*a[4] - a[11]*a[5];
        m[11] = -a[9]*a[6] - a[7]*a[10] - a[11]*a[8];
    }
};
inline void RotateTo(Vec3& o, const Mat3x4& m, const Vec3& v) {
    float y = v.y, x = v.x, z = v.z;
    o.x = x*m[0][0] + y*m[1][0] + z*m[2][0];
    o.y = x*m[0][1] + y*m[1][1] + z*m[2][1];
    o.z = x*m[0][2] + y*m[1][2] + z*m[2][2];
}
inline Vec3 Rotate(const Mat3x4& m, const Vec3& v) { Vec3 o; RotateTo(o, m, v); return o; }
// Same operation as the out-of-line 0x4f93d0 (that one matches with other wording; this one gives 86.8% there).
inline Plane& TransformPlane(Plane& out, const Plane& p, const Mat3x4& m) {
    Vec3 n(Rotate(m, p.n));
    out.n.x = n.x; out.n.y = n.y; out.n.z = n.z;
    out.w = p.w - n.x*m[3][0] - n.y*m[3][1] - n.z*m[3][2];
    return out;
}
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
        state->oldProjection = state->projections[0].a;
    else if (projections.capacity > 0)
        state->oldProjection = projections[0].a;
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
    TransformPlane(state->planes[0], planes[g_planeOrder[0]], w);
    TransformPlane(state->planes[1], planes[g_planeOrder[1]], w);
    TransformPlane(state->planes[2], planes[g_planeOrder[2]], w);
    TransformPlane(state->planes[3], planes[g_planeOrder[3]], w);
    TransformPlane(state->planes[4], planes[g_planeOrder[4]], w);
    TransformPlane(state->planes[5], planes[g_planeOrder[5]], w);
    for (int i = 0; i < state->projections.capacity; ++i) {
        state->projections[i].f0 = projections[i].f0;
        state->projections[i].f1 = projections[i].f1;
        state->projections[i].f2 = projections[i].f2;
        state->projections[i].f3 = projections[i].f3;
        state->projections[i].f4 = projections[i].f4;
        state->projections[i].f5 = projections[i].f5;
        state->projections[i].f6 = projections[i].f6;
        state->projections[i].f7 = projections[i].f7;
    }
    state->scale = scale;
    state->mode = mode;
    state->dirty = 0;
}
}
