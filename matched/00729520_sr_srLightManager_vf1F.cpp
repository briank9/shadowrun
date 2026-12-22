// STATUS: MATCH
// srLightManager: uploads the light projection constants. Sends a default matrix and vector first; if the feature is
// enabled, builds matrix = inverse light transform * light projection for the scene's lights (arrays hold eight),
// packs the light weights four per vector, and sends both arrays.
// DOES: [Lights] Sends the light matrices (inverse light transform times light projection) and their weights to the renderer.
#include <string.h>

struct AllocDesc;
extern AllocDesc g_lightAlloc;
extern void* g_heap;
void* operator new[](unsigned, AllocDesc&);
void __stdcall Mem_FreeOrRelease(void*, void*);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;

    __forceinline void Resize(int n) {
        if (n == capacity) return;
        T* fresh = new (g_lightAlloc) T[n];
        if (data) {
            int i = n < capacity ? n : capacity;
            while (i) { --i; fresh[i] = data[i]; }
            delete[] data;
        }
        data = fresh;
        capacity = n;
    }

    __forceinline void Grow(int n) { if (capacity <= n - 1) Resize(n); }
    T& operator[](int i) { return data[i]; }
};

struct __declspec(align(16)) Mat43 {
    float m[4][3];
    const float* operator[](int i) const { return m[i]; }
    const float& operator()(int i, int j) const { return m[i][j]; }
    float& operator()(int i, int j) { return m[i][j]; }
    float Get(int i, int j) const { return m[i][j]; }
};
struct __declspec(align(16)) Vec4 {
    float m[4];
    Vec4& operator=(const Vec4& v) {
        m[0] = v.m[0]; m[1] = v.m[1]; m[2] = v.m[2]; m[3] = v.m[3];
        return *this;
    }
    float& operator[](int i) { return m[i]; }
};
struct __declspec(align(16)) Mat44 {
    float m[4][4];
    Mat44& operator=(const Mat44&);
    const float& operator()(int i, int j) const { return m[i][j]; }
};

// Rigid inverse: transposed rotation, translation = -(t * rotation).
__forceinline void OrthoInverse(Mat43& o, const Mat43& s) {
    o(0,0) = s(0,0);
    o(0,1) = s(1,0);
    o(0,2) = s(2,0);
    o(1,0) = s(0,1);
    o(1,1) = s(1,1);
    o(1,2) = s(2,1);
    o(2,0) = s(0,2);
    o(2,1) = s(1,2);
    o(2,2) = s(2,2);
    o(3,0) = -s(3,0) * s(0,0) - s(3,1) * s(0,1) - s(3,2) * s(0,2);
    o(3,1) = -s(3,0) * s(1,0) - s(3,1) * s(1,1) - s(3,2) * s(1,2);
    o(3,2) = -s(3,0) * s(2,0) - s(3,1) * s(2,1) - s(3,2) * s(2,2);
}

// out = a (4x3 affine) * b, column by column.
__forceinline void Project(Mat44& out, const Mat43& a, const Mat44& b) {
    { float& e = out.m[0][0]; e = a[0][0] * b(0,0) + a[0][1] * b(1,0) + a[0][2] * b(2,0); }
    { float& e = out.m[1][0]; e = a[1][0] * b(0,0) + a[1][1] * b(1,0) + a[1][2] * b(2,0); }
    { float& e = out.m[2][0]; e = a.Get(2,0) * b(0,0) + a.Get(2,1) * b(1,0) + a.Get(2,2) * b(2,0); }
    { float& e = out.m[3][0]; e = a[3][0] * b(0,0) + a[3][1] * b(1,0) + a[3][2] * b(2,0) + b(3,0); }
    { float& e = out.m[0][1]; e = a[0][0] * b(0,1) + a[0][1] * b(1,1) + a[0][2] * b(2,1); }
    { float& e = out.m[1][1]; e = a[1][0] * b(0,1) + a[1][1] * b(1,1) + a[1][2] * b(2,1); }
    { float& e = out.m[2][1]; e = a[2][0] * b(0,1) + a[2][1] * b(1,1) + a[2][2] * b(2,1); }
    { float& e = out.m[3][1]; e = a[3][0] * b(0,1) + a[3][1] * b(1,1) + a[3][2] * b(2,1) + b(3,1); }
    { float& e = out.m[0][2]; e = a[0][0] * b(0,2) + a[0][1] * b(1,2) + a[0][2] * b(2,2); }
    { float& e = out.m[1][2]; e = a[1][0] * b(0,2) + a[1][1] * b(1,2) + a[1][2] * b(2,2); }
    { float& e = out.m[2][2]; e = a[2][0] * b(0,2) + a[2][1] * b(1,2) + a[2][2] * b(2,2); }
    { float& e = out.m[3][2]; e = a[3][0] * b(0,2) + a[3][1] * b(1,2) + a[3][2] * b(2,2) + b(3,2); }
    { float& e = out.m[0][3]; e = a[0][0] * b(0,3) + a[0][1] * b(1,3) + a[0][2] * b(2,3); }
    { float& e = out.m[1][3]; e = a[1][0] * b(0,3) + a[1][1] * b(1,3) + a[1][2] * b(2,3); }
    { float& e = out.m[2][3]; e = a[2][0] * b(0,3) + a[2][1] * b(1,3) + a[2][2] * b(2,3); }
    { float& e = out.m[3][3]; e = a[3][0] * b(0,3) + a[3][1] * b(1,3) + a[3][2] * b(2,3) + b(3,3); }
}

struct Light {
    char pad0[0x90];
    Mat43 transform;
    char padc0[0x164 - 0xc0];
    Mat44* projection;
};
struct Entry { char pad0[12]; Light* light; };
struct Scene {
    char pad0[0x2c];
    int count;
    int pad30;
    Entry** entries;
};
extern Scene* g_scene;
extern bool g_enabled;
extern int g_mode;
extern int g_maxLights;
extern const float g_defaultW;  // 0xf1b190, 1.0f

struct Renderer {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4();
    virtual int Lookup(int id);
};
extern Renderer* g_renderer;
void Table_SetEntryIfValid(int, int);

struct Sink {
    void SetMatrix(void*, int, const Mat44&);
    void SetVector(void*, int, const Vec4&);
    void SetMatrices(void*, int, const Array<Mat44>&, int);
    void SetVectors(void*, int, const Array<Vec4>&, int);
};

template<class T> __forceinline const T& Max(const T& a, const T& b) { return a < b ? b : a; }

namespace sr {
struct srLightManager {
    int pad0;
    Array<Mat44> matrices;
    Array<Vec4> vectors;
    char pad14[0x38 - 0x14];
    int count;
    int pad3c;
    float* weights;
    void vf1F(void* obj, Sink* sink);
};

// FUNCTION: 00729520
void srLightManager::vf1F(void* obj, Sink* sink) {
    {
        Mat44 zero;
        zero.m[0][0] = 0.0f;
        zero.m[0][1] = 0.0f;
        zero.m[0][2] = 0.0f;
        zero.m[0][3] = 0.0f;
        zero.m[1][0] = 0.0f;
        zero.m[1][1] = 0.0f;
        zero.m[1][2] = 0.0f;
        zero.m[1][3] = 0.0f;
        zero.m[2][0] = 0.0f;
        zero.m[2][1] = 0.0f;
        zero.m[2][2] = 0.0f;
        zero.m[2][3] = 0.0f;
        zero.m[3][0] = 0.0f;
        zero.m[3][1] = 0.0f;
        zero.m[3][2] = 0.0f;
        zero.m[3][3] = 1.0f;
        sink->SetMatrix(obj, 0x19d, zero);
        Vec4 v;
        v[3] = v[2] = v[1] = v[0] = 0.0f;
        sink->SetVector(obj, 0x19e, v);
    }
    if (!g_enabled || g_mode != 0) return;
    int limit = g_maxLights;
    int n = Max(limit, 0);
    if (n <= 0 || count <= 0) return;
    Scene* scene = g_scene;
    matrices.Grow(8);
    vectors.Grow(2);
    memset(matrices.data, 0, 8 * sizeof(Mat44));
    memset(vectors.data, 0, 2 * sizeof(Vec4));
    for (int i = 0; i < matrices.capacity; ++i)
        matrices[i].m[3][3] = g_defaultW;
    for (int i = 0; i < count && i < scene->count; ++i) {
        Light* light = scene->entries[i]->light;
        Mat43 local;
        OrthoInverse(local, light->transform);
        Project(matrices[i], local, *light->projection);
        vectors[i / 4][i % 4] = weights[i];
    }

    sink->SetMatrices(obj, 0x107, matrices, 8);
    sink->SetVectors(obj, 0x108, vectors, 2);
    int slot = g_renderer->Lookup(0x27);
    Table_SetEntryIfValid(slot, 0x41);
}
}
