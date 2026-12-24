// STATUS: MATCH
// DOES: [Rendering] Loads the loading-screen state: sizes the split-screen layout, sets up one camera per local player and queues the level loading work.
// NAME: AppState::LoadLoadingState
// AppState loading screen entry. The return ends at 0x7d02a3, followed by the switch table.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FILLER: one equal-armed branch (PRI) in LoadLoadingState; about 110 natural forms did not give the register choice.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
#include <new>

struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  volatile int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);   // 0x473140
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();     // 0x471d60
void __stdcall CritSection_ReleaseRef();   // 0x471d80
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

void __cdecl Network_EnterLock();          // 0x631550
void __cdecl Network_CheckLockHoldTime();  // 0x631560
struct LockGuard {
  LockGuard() { Network_EnterLock(); }
  ~LockGuard() { Network_CheckLockHoldTime(); }
};

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_heap; // 0x11e86d8

struct String {
    char* s;
    String() : s(0) {}
    static void Free(char* p) { Mem_FreeOrRelease(p, g_heap); }
    __forceinline void Release() {
        if (s && !InterlockedDecrement((long*)(s - 4)))
            Free(s - 4);
    }
    ~String() { Release(); }
    __forceinline String& operator=(const String& rhs) {
        Release();
        s = rhs.s;
        if (s) InterlockedIncrement((long*)(s - 4));
        return *this;
    }
    bool IsBlank() const; // 0x466df0
    String& operator=(const char*); // 0x467930
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> __forceinline T* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return static_cast<T*>(e.obj);
    return 0;
}

struct Viewport {
    int x, y, width, height;
    char pad[0x30];
    float fov, aspect;
    int pad48[2];
};
struct Layout {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void Update();
    char pad4[0xc];
    Viewport* slots;
    char pad14[0xc];
    int count, current, index;
    __forceinline int Index(int n, int i) const {
        int offsets[] = {0, 1, 3, 6};
        if (i >= n) i = 0;
        return offsets[n - 1] + i;
    }
    __forceinline void SetCount(int n) {
count = n; int slot = Index(n, current); index = slot; Update();
    }
    __forceinline void Select(int n, int i) {
        count = n;
        current = i;
        index = Index(n, i);
        Update();
    }
};
extern Layout* g_layout; // 0x1279898
struct Angle { float value; Angle() {} Angle(float v) : value(v) {} };
struct Camera {
    char pad0[0x18c];
    int x, y, width, height;
    float nearDepth, farDepth;
    char pad1a4[0x44c - 0x1a4];
    bool flag44c;
    void GetRecordFields(float*, float*, float*, float*, int); // 0x53d8a0
    void BuildPerspective(float, float, const Angle&, float, int); // 0x53eeb0
    void Refresh(); // 0x40110e
    __forceinline void SetViewport(int left, int top, int w, int h) {
        x = left;
        y = top;
        width = w;
        height = h;
        nearDepth = 0.0f;
        farDepth = 1.0f;
        Refresh();
    }
};
struct Config {
    char pad[0xc];
    int count;
    int pad10[4];
    unsigned mode;
    int PlayerCount() const {
        const unsigned& current = mode;
        return current < 4 ? 1 : count;
    }
};
extern Config* g_config; // 0x1279fd8
extern bool g_singleView; // 0x1942f98
struct RetryState { void Reset(int ms); }; // 0x6326c0
extern RetryState g_retry;
struct AudioMgr { void SetField138(int v); }; // 0x67c160
extern AudioMgr* g_audio;
extern bool g_loadingFlag; // 0x10fcebc
struct Resource;
struct Manager {
    void SetLayout(int); // 0x6f9260
    Resource* SelectString(bool); // 0x6f8800
};
extern Manager* g_manager; // 0x1942c18
struct Clock {
    virtual void v0();
    virtual void Update();
};
extern Clock* g_clock; // 0x126deec
struct Settings {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual void Client(); virtual void v28(); virtual void Authority();
};
extern Settings* g_settings; // 0x1279074

struct SessionInfo { char pad[0x18]; String a, b; };
struct UserId;
struct GameUser { char pad[0x1d4]; int index; int Index() const { return index; } };
struct Session {
    char pad[0x68];
    int state;
    bool IsAuthority(); // 0x63d190
    SessionInfo* GetInfo(); // 0x680cd0
    bool HasUser(UserId*); // 0x680c90
    GameUser* GetUser(UserId*); // 0x680ca0
    void SetUserSlot(const int&); // 0x68b080
    void SetRecordType(const int&); // 0x68b060
};
extern Session g_session; // 0x193e520

struct AppState;
struct LoadingParam {
    AppState* owner;
    Session* session;
    String a, b;
    __forceinline void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    LoadingParam(AppState* state) {
        owner = state;
        session = 0;
    }
};
struct CharacterEntry { char pad[0x80]; String name; };
struct Service {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38();
    virtual void Refresh(); // +0x9c
    CharacterEntry* Get(int); // 0x7528a0
};
extern Service* g_service; // 0x127905c
struct UserId { unsigned __int64 value; };
struct Player { char pad[8]; UserId id; };
extern Player* g_players[]; // 0x153cdc0
struct Profile { bool GetFlag(unsigned); }; // 0x73ff70
struct Cache { Profile* Get(const unsigned&); }; // 0x737990
extern Cache g_cache; // 0x1953dcc
struct Loader { Resource* Load(const String&, int, int, int); }; // 0x4840d0
extern Loader* g_loader; // 0x126de9c
void LoadResource(void*); // 0x47c140
void Connect_ReleaseParamError(void*); // 0x7cfb10
struct Queue { void Push(void (*)(void*), void*); }; // 0x4802d0
struct Worker { char pad[0x1c]; Queue queue; };
struct Scheduler { char pad[0x3c]; Worker* resources; Worker* network; };
extern Scheduler* g_scheduler; // 0x1279050

struct AppState {
    char pad0[0x40];
    unsigned cameras[8];
    int count;
    char pad64[0x160 - 0x64];
    Resource* resource;
    char pad164[0x1e8 - 0x164];
    bool single;
    bool SingleView() const { return single; }
    char pad1e9[0x238 - 0x1e9];
    int stage;
    char pad23c[8];
    bool flag244;
    char pad245[0xb];
    bool flag250;
    void ReleaseCached(); // 0x70c6b0
    void LoadLoadingState(int);
};

// FUNCTION: 007cfbb0 ?LoadLoadingState@AppState@@QAEXH@Z
void AppState::LoadLoadingState(int)
{
    static LogSlot* cached;
    LogSlot* log = cached;
    if (!log) {
        CritSect_EnterAddRef();
        log = cached;
        if (!log) {
            static LogSlot slot(1, "application-state");
            log = &slot;
            cached = log;
        }
        CritSection_ReleaseRef();
    }
    if (log->Enabled()) Log_PrintFormatted(log, "loading loading state");

    LoadingParam* param;
    {
        LockGuard lock;
        g_loadingFlag = false;
        g_retry.Reset(30000);
        g_audio->SetField138(16000);
        count = 1;
        if (!SingleView()) count = g_config->PlayerCount() > 1 ? g_config->PlayerCount() : 1;
        Layout* layout = g_layout;
        layout->SetCount(count);
        PRI(layout) // FILLER: register priority of layout over this (constants 1 and 6, zero, later spills)
        g_singleView = count == 1;
        switch (count) {
        case 1: g_manager->SetLayout(0); break;
        case 2: g_manager->SetLayout(1); break;
        case 3: g_manager->SetLayout(2); break;
        case 4: g_manager->SetLayout(3); break;
        }
        float a, b;
        Angle angle;
        for (int i = 0; i < count; ++i) {
            int n = layout->Index(layout->count, i);
            float fov = layout->slots[n].fov;
            int m = layout->Index(layout->count, i);
            float aspect = layout->slots[m].aspect;
            unsigned* h = &cameras[i];
            Camera* camera = Resolve<Camera>(&g_HandleTable[*h & 0xffff], *h);
            float c, d;
            camera->GetRecordFields(&a, &b, &c, &d, 0);
            angle = Angle(fov);
            camera->BuildPerspective(a, b, angle, aspect, 0);
            layout->Select(count, i);
            Viewport& vp = layout->slots[layout->index];
            camera->SetViewport(vp.x, vp.y, vp.width, vp.height);
            camera->flag44c = false;
        }
        g_clock->Update();
        Settings* settings = g_settings;
        if (g_session.IsAuthority()) settings->Authority();
        else settings->Client();
        param = new LoadingParam(this);
        SessionInfo* info = g_session.GetInfo();
        param->session = &g_session;
        param->a = info->a;
        param->b = info->b;
    }

    Service* service = g_service;
    bool flag = false;
    String name;
    unsigned i = 0;
    bool done = false;
    while (!done) {
        if (i >= 4) { done = true; continue; }
        Player* player = g_players[i];
        if (player) {
            Profile* profile = g_cache.Get(i);
            if (profile) flag = profile->GetFlag(i);
            LockGuard lock;
            if (g_session.HasUser(&player->id)) {
                GameUser* user = g_session.GetUser(&player->id);
                if (user) {
                    CharacterEntry* entry = service->Get(user->Index());
                    name = entry->name;
                    break;
                }
            }
        }
        ++i;
    }
    ReleaseCached();
    if (name.IsBlank()) name = "fp_human";
    resource = g_loader->Load(name, 1, 3, 1);
    Resource* extra = 0;
    if (g_manager) extra = g_manager->SelectString(flag);

    Scheduler* scheduler = g_scheduler;
    Worker* worker = scheduler->resources;
    if (resource) worker->queue.Push(LoadResource, resource);
    if (extra) worker->queue.Push(LoadResource, extra);
    stage = 1;
    Worker* network = scheduler->network;
    network->queue.Push(Connect_ReleaseParamError, param);
    LockGuard lock;
    if (g_session.state == 7 && g_session.IsAuthority()) {
        g_session.SetUserSlot(2);
        g_session.SetRecordType(1);
        service->Refresh();
    }
    flag244 = false;
    flag250 = false;
}
