// STATUS: 82.9% Light projection matrices and packed weights. Same size, SSE2 product order and global count test differ.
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
};
struct Mat43 { float m[4][3]; };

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
    if (limit <= 0 || count <= 0)
        return;
    Scene* scene = g_scene;
    matrices.Grow(8);
    vectors.Grow(2);
    memset(matrices.data, 0, 8 * sizeof(Mat44));
    memset(vectors.data, 0, 2 * sizeof(Vec4));
    for (int i = 0; i < matrices.capacity; ++i)
        matrices[i].m[3][3] = g_defaultW;
    for (int i = 0; i < count && i < scene->count; ++i) {
        Light* light = scene->entries[i]->light;
        const Mat43& t = light->transform;
        // Rigid inverse of the light transform.
        __declspec(align(16)) Mat43 a;
        a.m[0][0] = t.m[0][0];
        a.m[0][1] = t.m[1][0];
        a.m[0][2] = t.m[2][0];
        a.m[1][0] = t.m[0][1];
        a.m[1][1] = t.m[1][1];
        a.m[1][2] = t.m[2][1];
        a.m[2][0] = t.m[0][2];
        a.m[2][1] = t.m[1][2];
        a.m[2][2] = t.m[2][2];
        a.m[3][0] = -t.m[3][0] * t.m[0][0] - t.m[3][1] * t.m[0][1] - t.m[3][2] * t.m[0][2];
        a.m[3][1] = -t.m[3][0] * t.m[1][0] - t.m[3][1] * t.m[1][1] - t.m[3][2] * t.m[1][2];
        a.m[3][2] = -t.m[3][0] * t.m[2][0] - t.m[3][1] * t.m[2][1] - t.m[3][2] * t.m[2][2];

        Mat44& out = matrices[i];
        const Mat44& b = *light->projection;
        {
            const float b0 = b.m[0][0], b1 = b.m[1][0], b2 = b.m[2][0];
            out.m[0][0] = a.m[0][1] * b1 + a.m[0][0] * b0 + a.m[0][2] * b2;
        }
        {
            const float b0 = b.m[0][0], b1 = b.m[1][0], b2 = b.m[2][0];
            out.m[1][0] = a.m[1][1] * b1 + a.m[1][0] * b0 + a.m[1][2] * b2;
        }
        {
            const float b0 = b.m[0][0], b1 = b.m[1][0], b2 = b.m[2][0];
            out.m[2][0] = a.m[2][1] * b1 + a.m[2][0] * b0 + a.m[2][2] * b2;
        }
        {
            const float b0 = b.m[0][0], b1 = b.m[1][0], b2 = b.m[2][0];
            out.m[3][0] = a.m[3][1] * b1 + a.m[3][0] * b0 + a.m[3][2] * b2 + b.m[3][0];
        }

        {
            const float b0 = b.m[0][1], b1 = b.m[1][1], b2 = b.m[2][1];
            out.m[0][1] = a.m[0][1] * b1 + a.m[0][0] * b0 + a.m[0][2] * b2;
        }
        {
            const float b0 = b.m[0][1], b1 = b.m[1][1], b2 = b.m[2][1];
            out.m[1][1] = a.m[1][1] * b1 + a.m[1][0] * b0 + a.m[1][2] * b2;
        }
        {
            const float b0 = b.m[0][1], b1 = b.m[1][1], b2 = b.m[2][1];
            out.m[2][1] = a.m[2][1] * b1 + a.m[2][0] * b0 + a.m[2][2] * b2;
        }
        {
            const float b0 = b.m[0][1], b1 = b.m[1][1], b2 = b.m[2][1];
            out.m[3][1] = a.m[3][1] * b1 + a.m[3][0] * b0 + a.m[3][2] * b2 + b.m[3][1];
        }

        {
            const float b0 = b.m[0][2], b1 = b.m[1][2], b2 = b.m[2][2];
            out.m[0][2] = a.m[0][1] * b1 + a.m[0][0] * b0 + a.m[0][2] * b2;
        }
        {
            const float b0 = b.m[0][2], b1 = b.m[1][2], b2 = b.m[2][2];
            out.m[1][2] = a.m[1][1] * b1 + a.m[1][0] * b0 + a.m[1][2] * b2;
        }
        {
            const float b0 = b.m[0][2], b1 = b.m[1][2], b2 = b.m[2][2];
            out.m[2][2] = a.m[2][1] * b1 + a.m[2][0] * b0 + a.m[2][2] * b2;
        }
        {
            const float b0 = b.m[0][2], b1 = b.m[1][2], b2 = b.m[2][2];
            out.m[3][2] = a.m[3][1] * b1 + a.m[3][0] * b0 + a.m[3][2] * b2 + b.m[3][2];
        }

        {
            const float b0 = b.m[0][3], b1 = b.m[1][3], b2 = b.m[2][3];
            out.m[0][3] = a.m[0][0] * b0 + a.m[0][1] * b1 + a.m[0][2] * b2;
        }
        {
            const float b0 = b.m[0][3], b1 = b.m[1][3], b2 = b.m[2][3];
            out.m[1][3] = a.m[1][0] * b0 + a.m[1][1] * b1 + a.m[1][2] * b2;
        }
        {
            const float b0 = b.m[0][3], b1 = b.m[1][3], b2 = b.m[2][3];
            out.m[2][3] = a.m[2][0] * b0 + a.m[2][1] * b1 + a.m[2][2] * b2;
        }
        {
            const float b0 = b.m[0][3], b1 = b.m[1][3], b2 = b.m[2][3];
            out.m[3][3] = a.m[3][0] * b0 + a.m[3][1] * b1 + a.m[3][2] * b2 + b.m[3][3];
        }
        vectors[i / 4][i % 4] = weights[i];
    }

    sink->SetMatrices(obj, 0x107, matrices, 8);
    sink->SetVectors(obj, 0x108, vectors, 2);
    Table_SetEntryIfValid(g_renderer->Lookup(0x27), 0x41);
}
}
