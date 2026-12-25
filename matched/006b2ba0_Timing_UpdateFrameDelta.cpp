// STATUS: MATCH (last resort filler: J_ on two memcpy arguments and the conditional in Script::World, both only move register picks)
// DOES: [Effects] Draws all visible particle systems of one render pass: updates the time-step scale in pass 0, sets the shader values of each system and copies its particles into the draw buffer. Returns true when something was drawn.
// NAME: ParticleManager::Render (guess)
// FILLER: J_ returns its argument; without it the scratch registers of the first memcpy differ.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x01941a14
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void ReserveC(int n, const int& keep) { if (n > reserved) reserved = n; int cap = arr.capacity; if (n > cap) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { ReserveC(n, count); count = n; }
    __forceinline int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct CritSec { int data[6]; };
struct Guard {
    CritSec* lock;
    Guard(CritSec* p) : lock(p) { EnterCriticalSection(p); }
    ~Guard() { LeaveCriticalSection(lock); }
};

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);

struct Vec4 { float x, y, z, w; };
struct Mat43 { float m[4][3]; };
inline void* operator new(unsigned int, void* p) { return p; }
union MU { Mat43 view; Mat43 p; };
struct MS { Mat43 view; };
struct __declspec(align(16)) Matrix4 {
    float m[4][4];
    Matrix4() {}
    void CopyFrom(const Matrix4& o);          // 0x4010af
    void FromPacked(const Mat43* p);          // 0x6b20f0
};
Matrix4 Mat44_Multiply(const Mat43& a, const Matrix4& b);   // 0x551f10

struct Effect {
    virtual void __stdcall v00(); virtual void __stdcall v01(); virtual void __stdcall v02(); virtual void __stdcall v03();
    virtual void __stdcall v04(); virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09();
    virtual const char* __stdcall GetParameterBySemantic(const char* parent, const char* name);
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13(); virtual void __stdcall v14();
    virtual void __stdcall v15(); virtual void __stdcall v16(); virtual void __stdcall v17(); virtual void __stdcall v18();
    virtual void __stdcall v19(); virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25(); virtual void __stdcall v26();
    virtual void __stdcall v27(); virtual void __stdcall v28(); virtual void __stdcall v29();
    virtual long __stdcall SetFloat(const char* h, float f);
    virtual void __stdcall v31(); virtual void __stdcall v32(); virtual void __stdcall v33();
    virtual long __stdcall SetVector(const char* h, const void* v);
    virtual void __stdcall v35(); virtual void __stdcall v36(); virtual void __stdcall v37();
    virtual long __stdcall SetMatrix(const char* h, const Matrix4* m);
};
struct D3DDevice {
    virtual void __stdcall v00(); virtual void __stdcall v01(); virtual void __stdcall v02(); virtual void __stdcall v03();
    virtual void __stdcall v04(); virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v10(); virtual void __stdcall v11();
    virtual void __stdcall v12(); virtual void __stdcall v13(); virtual void __stdcall v14(); virtual void __stdcall v15();
    virtual void __stdcall v16(); virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22(); virtual void __stdcall v23();
    virtual void __stdcall v24(); virtual void __stdcall v25(); virtual void __stdcall v26(); virtual void __stdcall v27();
    virtual void __stdcall v28(); virtual void __stdcall v29(); virtual void __stdcall v30(); virtual void __stdcall v31();
    virtual void __stdcall v32(); virtual void __stdcall v33(); virtual void __stdcall v34(); virtual void __stdcall v35();
    virtual void __stdcall v36(); virtual void __stdcall v37(); virtual void __stdcall v38(); virtual void __stdcall v39();
    virtual void __stdcall v40(); virtual void __stdcall v41(); virtual void __stdcall v42(); virtual void __stdcall v43();
    virtual void __stdcall v44(); virtual void __stdcall v45(); virtual void __stdcall v46(); virtual void __stdcall v47();
    virtual void __stdcall v48(); virtual void __stdcall v49(); virtual void __stdcall v50(); virtual void __stdcall v51();
    virtual void __stdcall v52(); virtual void __stdcall v53(); virtual void __stdcall v54(); virtual void __stdcall v55();
    virtual void __stdcall v56();
    virtual long __stdcall SetRenderState(int state, unsigned value);
};
struct Renderer {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08();
    virtual void EndFrame();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void SetTexture(int tex);
    D3DDevice* device;
};
extern Renderer* g_renderer;          // 0x127967c
struct GameState { char pad[0xe0]; bool paused; };
extern GameState* g_gameState;        // 0x1277b7c
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;                // 0x126deec

__int64 w_QueryPerformanceCounter();          // 0x671b90
double Math_ScaleInt64ToFloat(__int64* t);    // 0x671bd0

struct Texture { char pad[0x44]; int tex; };
struct TexHandle { Texture* Get(); };         // 0x5103e0
struct Material { char pad[0x40]; TexHandle tex; };
struct MatHandle { Material* Get(); };        // 0x510430
struct Script;
struct Pool;
struct Curve { int Compute(Script* s, Pool* p); };   // 0x560770
struct Lookup {
    char pad[0x70];
    MatHandle material;
    void ForEachEntry(Script* s);             // 0x55e6b0
    Curve* CheckVersion(int);                 // 0x55fbf0
};
struct LookupHandle { Lookup* Get(); };       // 0x504b30
struct Opts;
struct FxData { char pad[0x18]; Effect* effect; char pad1c[0x24 - 0x1c]; Opts** root; };
struct Pool {
    char pad[0x40];
    FxData* fx;
    void InitOnce(Script* s);                 // 0x554150
};
struct Camera { Mat43 GetView(); };           // 0x5013d0
struct Script {
    char pad[0x54];
    float x, y, z;
    Camera cam;
    char pad61[0x220 - 0x61];
    Matrix4* world;
    // FILLER: the conditional has no effect; without it the arguments of Mat44_Multiply take other registers.
    Matrix4* World() const { return world ? world : 0; }
    char pad224[0x228 - 0x224];
    float fov;
    Pool* AllocNextSlot(int);                 // 0x5583f0
    Pool* BuildParamList(Pool* pool, int, Lookup* l, int r);   // 0x55c7c0
};
unsigned Table_GetIdAndFlag(Pool* pl, unsigned idx, unsigned char* out);    // 0x562db0
void Draw_DispatchPass(Script* s, unsigned char flag, Pool* pl, Opts* root, int, int mode, unsigned count, void** dst, int stride);
void Thunk_VCallAc_Global(Pool* pl);          // 0x562860

struct Packed { void* p; };
struct Emitter {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void GetTransform(Mat43* out);
};
struct EmitterHandle { Emitter* Get(); };     // 0x4dbf00
struct Particle { char d[0x30]; };
struct SystemDef {
    char pad[0x50];
    LookupHandle lookup;
    char pad54[0xc0 - 0x54];
    Vec4 color;
    char padD0[0x12c - 0xd0];
    int pass;
    int type;
    char pad134[0x158 - 0x134];
    int mode;
};
struct System {
    char pad[0x130];
    unsigned short count;
    char pad132[0x228 - 0x132];
    bool visible;
    char pad229[0x230 - 0x229];
    Vec4 accel;
    Vec4 colorMul;
    Vec4 startPos;
    char pad260[0x26c - 0x260];
    SystemDef* def;
    Particle* begin;
    Particle* p274;
    Particle* end;
    Particle* wrap;
    Particle* wrapEnd;
    char pad284[0x28c - 0x284];
    EmitterHandle emitter;
    __forceinline unsigned Total(int n) {
        int r = n;
        if (end < wrap) { int k = wrapEnd - wrap; if (k >= 0) r = k + n; }
        return r;
    }
};
struct Node { Node* next; Node* prev; System* sys; };

struct ParticleManager {
    char pad0[4];
    Node* list;
    int enabled;
    char padC[0x28 - 0xc];
    double last;
    float scale;
    Vec<System*> systems;
    CritSec cs;
    bool Render(Script* s, int pass);
};

// FUNCTION: 006b2ba0
bool ParticleManager::Render(Script* s, int pass)
{
    bool drawn = false;
    if (!enabled)
        return false;
    if (g_gameState->paused)
        return false;
    D3DDevice* dev = g_renderer->device;
    if (pass == 0) {
        __int64 t = w_QueryPerformanceCounter();
        double now = Math_ScaleInt64ToFloat(&t);
        double dt = now - last;
        last = now;
        float f;
        if (dt < 0.0344828)
            f = 1.0f;
        else if (dt < 0.0416667)
        {
            double r = 1.0 / dt;
            f = (float)((r - 24.0) / 5.0);
        }
        else
            f = 0.0f;
        scale = f;
    }
    if (!enabled)
        return false;
    {
        Guard guard(&cs);
        systems.SetCount(0);
        for (Node* n = list->next; n != list; n = n->next) {
            if (n->sys && n->sys->visible) {
                System* sys = n->sys;
                systems.PushBack(sys);
            }
        }
    }
    Pool* pool = s->AllocNextSlot(0);
    if (!pool)
        return false;
    pool->InitOnce(s);
    for (int i = 0; i < systems.count; i++) {
        System* sys = systems.arr.data[i];
        unsigned cnt;
        if (sys->def->type == 3) {
            int v = sys->end - sys->begin;
            cnt = v;
            if (sys->Total(v) < 4)
                cnt = 0;
        } else {
            cnt = sys->count;
        }
        if (sys->def->pass != pass || !(cnt > 0))
            continue;
        Lookup* l = sys->def->lookup.Get();
        l->ForEachEntry(s);
        Curve* c = l->CheckVersion(0);
        if (!c)
            continue;
        int r = c->Compute(s, pool);
        if (!r)
            continue;
        Pool* pl = s->BuildParamList(pool, 0, l, r);
        if (!pl)
            continue;
        pl->InitOnce(s);
        Opts* root = *pl->fx->root;
        if (!root)
            continue;
        Material* mat = l->material.Get();
        unsigned char flag;
        Table_GetIdAndFlag(pl, 0, &flag);
        Texture* t = mat->tex.Get();
        g_renderer->SetTexture(t->tex);
        Effect* fx = pl->fx->effect;
        const char* hAccel = fx->GetParameterBySemantic(0, "ACCELERATION");
        const char* hColor = fx->GetParameterBySemantic(0, "COLORMULTIPLIER");
        const char* hCamPos = fx->GetParameterBySemantic(0, "CAMERAPOS");
        const char* hWV = fx->GetParameterBySemantic(0, "WORLDVIEWMATRIX");
        const char* hNow = fx->GetParameterBySemantic(0, "RIGHTNOW");
        const char* hP2W = fx->GetParameterBySemantic(0, "PARENTTOWORLDMATRIX");
        const char* hStart = fx->GetParameterBySemantic(0, "STARTPOS");
        const char* hUv = fx->GetParameterBySemantic(0, "UVMULTIPLIERS");
        const char* hFov = fx->GetParameterBySemantic(0, "FOV");
        fx->SetVector(hAccel, &sys->accel);
        fx->SetFloat(hFov, s->fov);
        fx->SetVector(hColor, &sys->colorMul);
        Vec4 cam;
        cam.x = s->x;
        cam.y = s->y;
        cam.z = s->z;
        cam.w = 1.0f;
        fx->SetVector(hCamPos, &cam);
        fx->SetFloat(hNow, (float)g_clock->now);
        Matrix4 world;
        MU u;
        world.CopyFrom(*s->World());
        Matrix4 wv;
        wv.CopyFrom(Mat44_Multiply(*new (&u.view) Mat43(s->cam.GetView()), world));
        fx->SetMatrix(hWV, &wv);
        if (hP2W) {
            Emitter* e = sys->emitter.Get();
            if (e) {
                e->GetTransform(&u.p);
                world.FromPacked(&u.p);
                fx->SetMatrix(hP2W, &world);
            }
        }
        drawn = true;
        if (sys->def->type == 3) {
            dev->SetRenderState(0x9c, 0);
            fx->SetVector(hUv, &sys->def->color);
            fx->SetVector(hStart, &sys->startPos);
            int k = 0;
            unsigned total = cnt;
            if (sys->end < sys->wrap) {
                k = sys->wrapEnd - sys->wrap;
                if (k < 0)
                    k = 0;
                else
                    total += k;
            }
            void* dst = 0;
            Draw_DispatchPass(s, flag, pl, root, 0, sys->def->mode, total, &dst, 0x30);
            flag = 0;
            if (dst) {
                if (k)
                    memcpy(dst, J_(sys->wrap), J_(k * 0x30));
                memcpy((char*)dst + k * 0x30, sys->begin + 2, cnt * 0x30);
                Thunk_VCallAc_Global(pl);
            }
        } else {
            void* dst = 0;
            Draw_DispatchPass(s, flag, pl, root, 0, sys->def->mode, cnt, &dst, 0x30);
            flag = 0;
            if (dst) {
                memcpy(dst, sys->begin, cnt * 0x30);
                Thunk_VCallAc_Global(pl);
            }
        }
    }
    dev->SetRenderState(0x9c, 0);
    g_renderer->EndFrame();
    return drawn;
}
