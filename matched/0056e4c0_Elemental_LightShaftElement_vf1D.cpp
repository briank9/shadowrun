// STATUS: 82.5% Mat4 vp + Frustum in one slot struct fixes the frame; rec/loop-ptr spill slots swapped (0x2c/0x30), SSE2 schedule/roles differ. Byte score falls but insn 80% (vs 66%) with refs va/pm in the vp block + `const Mat4& m = ft.vp` for Multiply: matched/scratch/retry2_235_h.cpp
template<class T> __forceinline T J_(T x) { return x ? x : x; }
template<class T> __forceinline volatile T& VOL_(T& x) { return (volatile T&)x; }
#include <math.h>

extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);
struct __declspec(align(8)) Entry { void* obj; unsigned tag; };
extern Entry g_HandleTable[];
template<class T>
__forceinline T* Resolve(volatile Entry* q, const unsigned& h) {
    void* obj = q->obj; unsigned tag = q->tag;
    unsigned handle = h;
    volatile Entry copy;
    copy.obj = obj; copy.tag = tag;
    unsigned __int64 a = copy.tag, b = handle;
    if (a == b) return (T*)copy.obj;
    return 0;
}
template<class T>
__forceinline T* ResolveMid(volatile Entry* q, const unsigned& h) {
    void* obj = q->obj; unsigned tag = q->tag;
    volatile Entry copy;
    copy.obj = obj;
    unsigned handle = h;
    copy.tag = tag;
    unsigned __int64 a = copy.tag, b = handle;
    if (a == b) return (T*)copy.obj;
    return 0;
}

struct Vec4 {
    float x, y, z, w;
    Vec4() throw() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4& operator=(const Vec4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};
struct Affine {
    float m[4][3];
    __forceinline void InverseOf(const Affine& v) {
        m[0][0] = v.m[0][0]; m[0][1] = v.m[1][0]; m[0][2] = v.m[2][0];
        m[1][0] = v.m[0][1]; m[1][1] = v.m[1][1]; m[1][2] = v.m[2][1];
        m[2][0] = v.m[0][2]; m[2][1] = v.m[1][2]; m[2][2] = v.m[2][2];
        m[3][0] = -v.m[3][0]*v.m[0][0] - v.m[3][1]*v.m[0][1] - v.m[3][2]*v.m[0][2];
        m[3][1] = -v.m[3][0]*v.m[1][0] - v.m[3][1]*v.m[1][1] - v.m[3][2]*v.m[1][2];
        m[3][2] = -v.m[3][0]*v.m[2][0] - v.m[3][1]*v.m[2][1] - v.m[3][2]*v.m[2][2];
    }
};
struct Mat4 {
    float m[4][4];
    __forceinline void Multiply(const Affine& a, const Mat4& b) {
        m[0][0] = a.m[0][0] * b.m[0][0] + a.m[0][1] * b.m[1][0] + a.m[0][2] * b.m[2][0];
        m[1][0] = a.m[1][0] * b.m[0][0] + a.m[1][1] * b.m[1][0] + a.m[1][2] * b.m[2][0];
        m[2][0] = a.m[2][0] * b.m[0][0] + a.m[2][1] * b.m[1][0] + a.m[2][2] * b.m[2][0];
        m[3][0] = a.m[3][0] * b.m[0][0] + a.m[3][1] * b.m[1][0] + a.m[3][2] * b.m[2][0] + b.m[3][0];
        m[0][1] = a.m[0][0] * b.m[0][1] + a.m[0][1] * b.m[1][1] + a.m[0][2] * b.m[2][1];
        m[1][1] = a.m[1][0] * b.m[0][1] + a.m[1][1] * b.m[1][1] + a.m[1][2] * b.m[2][1];
        m[2][1] = a.m[2][0] * b.m[0][1] + a.m[2][1] * b.m[1][1] + a.m[2][2] * b.m[2][1];
        m[3][1] = a.m[3][0] * b.m[0][1] + a.m[3][1] * b.m[1][1] + a.m[3][2] * b.m[2][1] + b.m[3][1];
        m[0][2] = a.m[0][0] * b.m[0][2] + a.m[0][1] * b.m[1][2] + a.m[0][2] * b.m[2][2];
        m[1][2] = a.m[1][0] * b.m[0][2] + a.m[1][1] * b.m[1][2] + a.m[1][2] * b.m[2][2];
        m[2][2] = a.m[2][0] * b.m[0][2] + a.m[2][1] * b.m[1][2] + a.m[2][2] * b.m[2][2];
        m[3][2] = a.m[3][0] * b.m[0][2] + a.m[3][1] * b.m[1][2] + a.m[3][2] * b.m[2][2] + b.m[3][2];
        m[0][3] = a.m[0][0] * b.m[0][3] + a.m[0][1] * b.m[1][3] + a.m[0][2] * b.m[2][3];
        m[1][3] = a.m[1][0] * b.m[0][3] + a.m[1][1] * b.m[1][3] + a.m[1][2] * b.m[2][3];
        m[2][3] = a.m[2][0] * b.m[0][3] + a.m[2][1] * b.m[1][3] + a.m[2][2] * b.m[2][3];
        m[3][3] = a.m[3][0] * b.m[0][3] + a.m[3][1] * b.m[1][3] + a.m[3][2] * b.m[2][3] + b.m[3][3];
    }
};
Mat4* __stdcall D3DXMatrixInverse(Mat4*, float*, const Mat4*);
Mat4* __stdcall D3DXMatrixTranspose(Mat4*, const Mat4*);
Vec4* __stdcall D3DXPlaneTransform(Vec4*, const Vec4*, const Mat4*);

struct AllocDesc;
extern AllocDesc g_alloc;
extern void* g_heap;
void* operator new[](unsigned, AllocDesc&);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T>
struct Array {
    T* data; int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* p = new(g_alloc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; p[c] = data[c]; }
                delete[] data;
            }
            data = p;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Frustum {
    float f[3], width, height, extra, nearZ, farZ;
};
struct Projection { Mat4 matrix; float param[2], width, height, extra, nearZ, farZ; };
struct Record;
struct Context {
    char pad[0x60];
    Affine view;
    char pad90[0x220 - 0x90];
    Projection* projection;
    Record* AllocNextSlot(void*);
};
struct Record {
    void* AddPlanes(Context*, int, const Vec4*, int);
    void* AddArray(Context*, int, const Array<Vec4>*, int);
    void* SetInverseView(Context*, const Affine*);
    void* SetProjection(Context*, const Mat4*);
    void* AddVector(Context*, int, const Vec4*);
    void* AddMatrix(Context*, int, const Mat4*);
    void* AddColor(Context*, int, const Vec4*);
    void Apply(Context*);
};
struct Primitive {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11();
    virtual void Submit(Context*, Record*);
};
struct Material { bool Bind(Context*, Record*); };
struct Resource { char pad[0x40]; unsigned material; };
struct Light {
    char pad[0x90]; Affine world;
    char padC0[0x194 - 0xc0];
    float scale, unused, extent;
    char pad1A0[0x260 - 0x1a0];
    float distance;
    char pad264[0xc];
    Vec4 planes[6];
    char pad2D0[0x4b8 - 0x2d0];
    unsigned resource;
    void BuildMatrix(Mat4*);
    Vec4* GetColor(Vec4*, int);
};
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;

namespace Elemental {
struct LightShaftElement {
    char pad[0xc0]; unsigned primitive, light;
    void vf1D(Context*, void*, int);
};

// FUNCTION: 0056e4c0
void LightShaftElement::vf1D(Context* context, void* src, int flags) {
    Light* l = ResolveMid<Light>(&g_HandleTable[light & 0xffff], light);
    Primitive* p = Resolve<Primitive>(&g_HandleTable[primitive & 0xffff], primitive);
    Resource* res = ResolveMid<Resource>(&g_HandleTable[l->resource & 0xffff], l->resource);
    Material* mat = Resolve<Material>(&g_HandleTable[res->material & 0xffff], res->material);
    Record* rec = context->AllocNextSlot(src);
    if (!rec) return;


    __declspec(align(16)) Affine inv;
    inv.InverseOf(context->view);
    Projection* projection = context->projection;
    __declspec(align(16)) struct FT { Mat4 vp; Frustum f; } ft;
    VOL_(ft.f.width) = projection->width; VOL_(ft.f.height) = projection->height;
    ft.f.nearZ = projection->nearZ; ft.f.farZ = projection->farZ;
    float r = l->distance / l->scale;
    float center = (float)((float)(l->extent / l->scale) * 0.5 + r) / l->scale;
    float dz = center - l->distance;
    float diagonal = sqrtf(2.0f) * r;
    float radius = sqrtf(dz * dz + diagonal * diagonal);

    float dx = l->world.m[2][0] * center;
    float dy = l->world.m[2][1] * center;
    float dzPos = l->world.m[2][2] * center;
    float x = dx + l->world.m[3][0];
    float y = dy + l->world.m[3][1];
    float z = dzPos + l->world.m[3][2];
    float depth = x * context->view.m[0][2] + y * context->view.m[1][2] + z * context->view.m[2][2] + context->view.m[3][2];
    __declspec(align(16)) Mat4 transform;
    float lo = depth - radius > 3.402823466e+38F ? 3.402823466e+38F : depth - radius;
    float hi = depth + radius < -3.402823466e+38F ? -3.402823466e+38F : depth + radius;

    {
        ft.vp.m[0][0] = context->view.m[0][0] * projection->matrix.m[0][0] + context->view.m[0][1] * projection->matrix.m[1][0] + context->view.m[0][2] * projection->matrix.m[2][0];
        ft.vp.m[1][0] = context->view.m[1][0] * projection->matrix.m[0][0] + context->view.m[1][1] * projection->matrix.m[1][0] + context->view.m[1][2] * projection->matrix.m[2][0];
        ft.vp.m[2][0] = context->view.m[2][0] * projection->matrix.m[0][0] + context->view.m[2][1] * projection->matrix.m[1][0] + context->view.m[2][2] * projection->matrix.m[2][0];
        ft.vp.m[3][0] = context->view.m[3][0] * projection->matrix.m[0][0] + context->view.m[3][1] * projection->matrix.m[1][0] + context->view.m[3][2] * projection->matrix.m[2][0] + projection->matrix.m[3][0];
        ft.vp.m[0][1] = context->view.m[0][0] * projection->matrix.m[0][1] + context->view.m[0][1] * projection->matrix.m[1][1] + context->view.m[0][2] * projection->matrix.m[2][1];
        ft.vp.m[1][1] = context->view.m[1][0] * projection->matrix.m[0][1] + context->view.m[1][1] * projection->matrix.m[1][1] + context->view.m[1][2] * projection->matrix.m[2][1];
        ft.vp.m[2][1] = context->view.m[2][0] * projection->matrix.m[0][1] + context->view.m[2][1] * projection->matrix.m[1][1] + context->view.m[2][2] * projection->matrix.m[2][1];
        ft.vp.m[3][1] = context->view.m[3][0] * projection->matrix.m[0][1] + context->view.m[3][1] * projection->matrix.m[1][1] + context->view.m[3][2] * projection->matrix.m[2][1] + projection->matrix.m[3][1];
        ft.vp.m[0][2] = context->view.m[0][0] * projection->matrix.m[0][2] + context->view.m[0][1] * projection->matrix.m[1][2] + context->view.m[0][2] * projection->matrix.m[2][2];
        ft.vp.m[1][2] = context->view.m[1][0] * projection->matrix.m[0][2] + context->view.m[1][1] * projection->matrix.m[1][2] + context->view.m[1][2] * projection->matrix.m[2][2];
        ft.vp.m[2][2] = context->view.m[2][0] * projection->matrix.m[0][2] + context->view.m[2][1] * projection->matrix.m[1][2] + context->view.m[2][2] * projection->matrix.m[2][2];
        ft.vp.m[3][2] = context->view.m[3][0] * projection->matrix.m[0][2] + context->view.m[3][1] * projection->matrix.m[1][2] + context->view.m[3][2] * projection->matrix.m[2][2] + projection->matrix.m[3][2];
        ft.vp.m[0][3] = context->view.m[0][0] * projection->matrix.m[0][3] + context->view.m[0][1] * projection->matrix.m[1][3] + context->view.m[0][2] * projection->matrix.m[2][3];
        ft.vp.m[1][3] = context->view.m[1][0] * projection->matrix.m[0][3] + context->view.m[1][1] * projection->matrix.m[1][3] + context->view.m[1][2] * projection->matrix.m[2][3];
        ft.vp.m[2][3] = context->view.m[2][0] * projection->matrix.m[0][3] + context->view.m[2][1] * projection->matrix.m[1][3] + context->view.m[2][2] * projection->matrix.m[2][3];
        ft.vp.m[3][3] = context->view.m[3][0] * projection->matrix.m[0][3] + context->view.m[3][1] * projection->matrix.m[1][3] + context->view.m[3][2] * projection->matrix.m[2][3] + projection->matrix.m[3][3];
    }
    transform.Multiply(l->world, ft.vp);
    D3DXMatrixInverse(&transform, 0, &transform);
    D3DXMatrixTranspose(&transform, &transform);
    __declspec(align(16)) Vec4 planes[6];
    for (int i = 0; i < 6; ++i) {
        __declspec(align(16)) Vec4 v;
        D3DXPlaneTransform(&v, &l->planes[i], &transform);
        v.x = -v.x; v.y = -v.y; v.z = -v.z; v.w = -v.w;
        memcpy_s(&planes[i], sizeof(Vec4), &v, sizeof(Vec4));
    }
    if (!rec->AddPlanes(context, 0x43, planes, 6)) return;
    if (!mat->Bind(context, rec)) return;

    float ratio = ft.f.farZ / ft.f.nearZ;
    float nearScale = (lo - ft.f.nearZ) / (ft.f.farZ - ft.f.nearZ) + 1.0;
    float farScale = (hi - ft.f.nearZ) / (ft.f.farZ - ft.f.nearZ) + 1.0;
    Array<Vec4> bounds;
    bounds.Resize(2);
    bounds.data[0] = Vec4(ft.f.width * nearScale * ratio, ft.f.height * nearScale * ratio, lo, 1.0f);
    bounds.data[1] = Vec4(ft.f.width * farScale * ratio, ft.f.height * farScale * ratio, hi, 1.0f);
    if (!rec->AddArray(context, 10, &bounds, -1)) return;
    if (!rec->SetInverseView(context, &inv)) return;
    if (!rec->SetProjection(context, &projection->matrix)) return;

    __declspec(align(16)) Vec4 pos(J_(l->world.m[3][0]), l->world.m[3][1], l->world.m[3][2], 0);
    __declspec(align(16)) Mat4 lightMatrix;
    l->BuildMatrix(&lightMatrix);
    if (!rec->AddVector(context, 0x1e, &pos)) return;
    if (!rec->AddMatrix(context, 0x21, &lightMatrix)) return;
    __declspec(align(16)) Vec4 color;
    if (!rec->AddColor(context, 0x30, l->GetColor(&color, 0))) return;
    float t = (float)g_clock->time * 0.1;
    __declspec(align(16)) Vec4 time;
    time.x = t; time.y = sinf(t); time.z = cosf(t); time.w = t;
    if (!rec->AddVector(context, 0x10, &time)) return;
    rec->Apply(context);
    p->Submit(context, rec);
}
}
