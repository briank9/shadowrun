// STATUS: MATCH
// DOES: [Lights] Creates the three standard lights "point0", "point1" and "ambient" with the colours and places from the settings.
// NAME: sr::srLightManager::CreateStandardLights
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct CritSec { int data[6]; };
struct Guard {
    CritSec* lock;
    Guard(CritSec* p) : lock(p) { EnterCriticalSection(p); }
    ~Guard() { LeaveCriticalSection(lock); }
};
#define V4(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
extern const float g_zero;                      // 0xf1b18c
extern const float g_one;                       // 0xf1b190

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z; return *this;
    }
};
struct __declspec(align(16)) Color {
    float r, g, b, a;
    Color(float f) : r(f), g(f), b(f), a(1.0f) {}
    Color& operator=(const Color& c) {
        r = c.r; g = c.g; b = c.b; a = c.a; return *this;
    }
};
struct __declspec(align(16)) Matrix {
    Vec3 x, y, z, pos;
    void Set(const Vec3& p) {
        x = Vec3(g_one, g_zero, g_zero);
        y = Vec3(g_zero, g_one, g_zero);
        z = Vec3(g_zero, g_zero, g_one);
        pos = p;
    }
};
struct Settings {
    char pad[0x3a8];
    Vec3 pos0, pos1;
    Color point0, point1, ambient;
};
struct Application {
    V16(a) V16(b) V4(c)
    virtual Settings* GetSettings();              // 0x90
};
extern Application* g_app;                       // 0x1277b7c
struct String { void Set(const wchar_t*); };      // 0x467860

namespace sr {
struct Light {
    V16(a) V4(b) virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Refresh(int);                    // 0x5c
    char pad10[0x180 - 0x10];
    Color color;
    float inner[4], outer[4];
    char pad1b0[0x4c0 - 0x1b0];
    String name;
    void SetFlags(int);                           // 0x548190
    void ComputeInvSpans();                       // 0x546a90
    void BuildArc(int);                           // 0x54ad60
    void SetTransform(const Matrix&);             // 0x401636
    void SetRange(float* v) {
        v[0] = 0.0f;
        v[1] = 360.0f;
        v[2] = 10000.0f;
        v[3] = 10000.0f;
        ComputeInvSpans();
        BuildArc(1);
    }
    __forceinline void Configure(const wchar_t* n, const Color& c, const Vec3& p) {
        name.Set(n);
        SetFlags(0x400);
        color = c;
        SetRange(inner);
        SetRange(outer);
        Matrix m;
        m.Set(p);
        SetTransform(m);
    }
};
struct Scene {
    V4(a) V4(b) V4(c) virtual void v12(); virtual void v13();
    virtual void Begin(Light*);                   // 0x38
    virtual void End(Light*);                     // 0x3c
    V16(d) virtual void v32(); virtual void v33(); virtual void v34();
    virtual void SetDepth(int);                   // 0x8c
    virtual int GetDepth();                       // 0x90
    void Add(Light* l) {
        Begin(l);
        l->Refresh(-1);
        End(l);
    }
};
struct srLightManager {
    V16(a) virtual void v16(); virtual void v17();
    virtual Light* Create(int, bool);             // 0x48
    V4(b) virtual void v23(); virtual void v24();
    virtual void Clear();                         // 0x64
    char pad4[0x26c - 4];
    CritSec cs;
    void Setup_InitPointDefaults(Scene*);
};

// FUNCTION: 006ff810
void srLightManager::Setup_InitPointDefaults(Scene* scene)
{
    Clear();
    { Guard guard(&cs); }
    Light* first = Create(2, true);
    Light* second = Create(2, true);
    Light* ambient = Create(0, false);
    Guard guard(&cs);
    Vec3 pos0(5.0f, 5.0f, 5.0f);
    Color c0(0.9f);
    Vec3 pos1(-5.0f, 5.0f, -5.0f);
    Color c1(0.2f), ca(0.1f);
    Settings* s = g_app->GetSettings();
    if (s) {
        c0 = s->point0;
        c1 = s->point1;
        ca = s->ambient;
        pos0 = s->pos0;
        pos1 = s->pos1;
    }
    first->Configure(L"point0", c0, pos0);
    second->Configure(L"point1", c1, pos1);
    ambient->Configure(L"ambient", ca, Vec3(0.0f, -5.0f, 0.0f));
    scene->SetDepth(scene->GetDepth() + 1);
    scene->Add(first);
    scene->Add(second);
    scene->Add(ambient);
    scene->SetDepth(scene->GetDepth() - 1);
}
}
