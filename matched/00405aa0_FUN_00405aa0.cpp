// STATUS: 98.6% Startup, frame loop and shutdown. Left: stack slots only: the camera state handle needs a slot apart from cmd, and a 12-byte local without code widens the slot of the handle scratch. The original unwind table has an empty state before networkManager and none for box, so FloatBox is not the real form
// DOES: [Engine] Runs the whole game: reads the command line and config, starts all systems and threads, creates the window, cameras and game object, runs the frame loop, then shuts everything down in reverse order.
// NAME: Game_Run
#include <math.h>
typedef void* Handle;
typedef void (*Proc)();
typedef unsigned __int64 Counter;
template<int N> struct Words { Words<N-1> rest; unsigned word; };
template<> struct Words<1> { unsigned word; };

#define IMPORT extern "C" __declspec(dllimport)
IMPORT char* __cdecl FindSubstring(const char*, const char*);
IMPORT unsigned __stdcall GetModuleFileNameW(void*, wchar_t*, unsigned);
IMPORT int __cdecl SplitPath(const wchar_t*, wchar_t*, int, wchar_t*, int, wchar_t*, int, wchar_t*, int);
IMPORT int __cdecl MakePath(wchar_t*, int, const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*);
IMPORT int __cdecl WideLength(const wchar_t*, int);
IMPORT Handle __stdcall CreateFileW(const wchar_t*, unsigned, int, void*, unsigned, unsigned, Handle);
IMPORT int __stdcall CloseHandle(Handle);
IMPORT unsigned __stdcall GetCurrentThreadId();
IMPORT Handle __stdcall GetCurrentProcess();
IMPORT int __stdcall TerminateProcess(Handle, int);
IMPORT int __stdcall WaitForSingleObject(Handle, int);
IMPORT int __stdcall WaitForMultipleObjects(int, const Handle*, int, int);
IMPORT int __stdcall ResetEvent(Handle);
IMPORT int __stdcall SetEvent(Handle);
IMPORT Handle __stdcall CreateEventA(void*, int, int, const char*);
IMPORT int __stdcall TlsSetValue(unsigned, void*);
IMPORT long __stdcall InterlockedIncrement(volatile long*);
IMPORT long __stdcall InterlockedDecrement(volatile long*);
IMPORT void __stdcall CoUninitialize();
struct SystemInfo { Words<9> data; };
IMPORT void __stdcall GetSystemInfo(SystemInfo*);
IMPORT bool __cdecl IsDebugged();
__declspec(dllimport) bool __cdecl IsLicensed();
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct Startup {
    int value;
    Proc callback;
    const char* command;
};
struct Version { const wchar_t* text; Words<4> pad; };
extern Version versions[];
extern unsigned char language;
extern Handle window;
IMPORT Startup* __cdecl F001(Handle, const wchar_t*, const wchar_t*, unsigned,
                              void* (__stdcall*)(unsigned, void*), void (__stdcall*)(void*, void*), char*);
struct InitContext { void Close(); };
char* CaptureInitialTick();
InitContext* Initialize(float, float, const wchar_t*, char*, int, int);
void InitDisplay();
void InitSubsystem();
void InitServices();
void InitTables();
void InitRuntime(int);
void InitCounters();
void RegisterCallback(Proc, int);
void PhysicsCallback();
void InitStub();
void InitGlobals(int);
void InitPool(int);
void BeginApp();
void MsgBox_ShowResourceString(Handle, int, int, int);
void ReadyCallback();
void WindowProc();
void RenderEntry();
void LoaderEntry();
void BackgroundEntry();
void ServiceEntry();
void WorkerEntry();
void DecalEntry();
void LogCallback();
void StartLog(int);
void InitParams();
void InitGame(Handle, Handle, int, const void*, const void*);
struct Shell;
extern Shell* currentShell;
void QueueBegin();
void RenderAudio();
void Sync();
void FlushPending();
void Setup(const void*);
void LaunchShell();
void ShutdownLog();
void ReleaseGlobal();
void ShutdownScreen();
void ShutdownApp();
void ShutdownSystem();
void ShutdownParams();
void ShutdownGraphics();
void ShutdownRendering(int);
void ShutdownGlobals();
void ShutdownInput();
void ShutdownNetwork();
void ShutdownRuntime(int);
void ShutdownNet();
void ShutdownCounters();
void StopRuntime();
void ShutdownTables();
void ShutdownServices(int);
void ShutdownSubsystem();
void ShutdownDisplay();
void Finish();
bool App_InitCommandLine();
Counter QueryTicks();
double ScaleTicks(const Counter&);
inline double Now() { return ScaleTicks(QueryTicks()); }

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Shared {
    char* data;
    Shared(const char*);
    long* Rc() const { return (long*)data - 1; }
    ~Shared() {
        if (data) {
            if (!InterlockedDecrement(Rc())) Free(Rc());
        }
    }
};
void InitNetwork(int,int,Shared*,int,int,int,int,int,bool);
void Lock();
void Unlock();
struct LockGuard { LockGuard() { Lock(); } ~LockGuard() { Unlock(); } };
struct Network { int unused, state; void Init(); };
extern Network network;
struct Service { void Stop(); };
extern Service service;
struct NodeList { Words<8> data; NodeList(); ~NodeList(); };
extern void* pendingState;
struct Pending {
    Words<6> pad;
    Proc callback;
    char tail[780];
    Pending();
    void Reset();
    ~Pending() { Reset(); pendingState = 0; }
};

struct Thread {
    Words<4> data;
    int status, stop;
    Handle request, ready, done;
    void Start(int, int, int, Proc);
    void Run(Proc p) { Start(0x20, 0, 0, p); }
};
struct Loader : Thread {
    Words<13> extra;
    Loader(const char*, int);
    ~Loader();
};
struct Pool {
    Words<15> data;
    Pool(int, int);
    ~Pool();
};
struct Worker : Thread {
    Worker(const char*, Pool*);
    ~Worker();
};
struct DecalPool {
    Words<14> data;
    int enabled;
    DecalPool(int);
    ~DecalPool();
};
struct Decals : Thread {
    Words<2> pad;
    Decals(const char*, DecalPool*);
    ~Decals();
};
struct Game;
struct Simulation : Thread {
    int extra;
    Simulation(Game*);
    ~Simulation();
};
struct Background : Thread { Words<4> pad; Background(); ~Background(); };
struct Background2 : Thread { Words<18> pad; Background2(); ~Background2(); };
struct ServiceThread : Thread { unsigned data2[0xa02c/4]; ServiceThread(); ~ServiceThread(); };
struct Render;
struct MainThread {
    Words<7> pad;
    Pool* simPool;
    Words<2> unused;
    Pool* renderPool;
    Words<2> ignored;
    Render* render;
    Simulation* simulation;
    Loader *loader, *utility;
    DecalPool* decals;
    Decals* decalThread;

    MainThread(const char*, unsigned);
    ~MainThread();
    void Add(Worker*);
};
struct Render : Thread {
    Handle completed;
    char pad28;
    bool requestChange;
    short pad2a;
    Game* game;
    int flags;
    int unused34, unused38;
    bool fullscreen, flag, wide, widescreen, a, b, c, d, failed;
    char pad45; short pad46;
    Handle instance;
    int resource;
    Proc proc;
    const char *className, *name;
    unsigned style;
    int zero, x, y, width, height, mode;
    Render();
    ~Render();
};
struct Display {
    Words<11> unused;
    int width, height;
    bool fullscreen, aspect;
    short p1, p2;
    bool throttle;
    void Update(int, int, bool);
};
struct Scheduler {
    Words<13> data;
    static void* operator new(unsigned);
    static void operator delete(void*);
    Scheduler(MainThread*);
    virtual ~Scheduler();
    void Dispatch(float);
};
struct Shell {
    Words<38> pad;
    Shell(Handle, Handle, int, InitContext*, bool);
    ~Shell();
    void LoadProfilePaths();
};
struct Resources { Words<20> data; Resources(); ~Resources(); };
struct Objects { Words<114> data; Objects(int); ~Objects(); };
namespace PCNetwork {
struct PCNetworkManager {
    char state[0xf0];
    double time;
    Words<18> data;
    PCNetworkManager();
    ~PCNetworkManager();
};
}

#define V4(t) virtual void t##0(); virtual void t##1(); virtual void t##2(); virtual void t##3();
struct Ref {
    V4(a) virtual void b0(); virtual void b1(); virtual void b2(); virtual void Release();
};
struct Audio : Ref { void Init(Handle,int,int,int); };
struct Voice : Ref { void Init(Handle); void Stop(); };
struct Matrix {
    float m[12];
    __forceinline void Identity();
};
extern const float g_zero, g_one;
__forceinline void Matrix::Identity() {
    float z = g_zero, o = g_one;
    m[0] = o; m[1] = z; m[2] = z;
    m[3] = z; m[4] = o; m[5] = z;
    m[6] = z; m[7] = z; m[8] = o;
    m[9] = z; m[10] = z; m[11] = z;
}
struct Entry { void* obj; unsigned tag; };
extern Entry g_HandleTable[];
struct Link {
    unsigned value;
    __forceinline void* ResolveAt(unsigned index) const {
        volatile Entry* p = &g_HandleTable[index & 0xffff];
        void* o = p->obj; unsigned t = p->tag;
        __declspec(align(8)) volatile Entry e;
        e.obj = o; unsigned h = *(const volatile unsigned*)&value; e.tag = t;
        unsigned __int64 a = e.tag, b = h;
        if (a == b) return e.obj;
        return 0;
    }
    __forceinline void* Resolve3() const {
        volatile Entry* p = &g_HandleTable[value & 0xffff];
        void* o = p->obj; unsigned t = p->tag;
        __declspec(align(8)) volatile Entry e;
        e.obj = o; e.tag = t;
        unsigned __int64 a = e.tag; unsigned __int64 b = value;
        if (a == b) return e.obj;
        return 0;
    }
    __forceinline void* Resolve() const {
        volatile Entry* p = &g_HandleTable[value & 0xffff];
        void* o = p->obj; unsigned t = p->tag;
        __declspec(align(8)) volatile Entry e;
        e.obj = o; unsigned h = value; e.tag = t;
        unsigned __int64 a = e.tag, b = h;
        if (a == b) return e.obj;
        return 0;
    }
};
struct State { int pad; unsigned id; int unused; long refs; void Destroy(); };
struct StateRef : Link {
    __forceinline StateRef(State* p) {
        value = p ? p->id : 0;
        if (p) InterlockedIncrement(&p->refs);
    }
    // 00402cf0: body visible to the original compiler, called out of line; it shows that the handle does not escape
    void Release() {
        State* o = (State*)Resolve();
        if (o && InterlockedDecrement(&o->refs) == 0) o->Destroy();
    }
    ~StateRef() { Release(); }
};
struct Layer { Words<4> pad; int mode; bool active; };
struct View { Words<25> pad; int width, height; Words<13> rest; };
struct Camera : Ref {
    Words<87> pad;
    Layer* layer;
    Words<10> pad164;
    int x, y, width, height;
    float nearZ, farZ;
    Words<170> pad1a4;
    bool dirty;
    void LinkTo(void*);
    void Update();
    void SetState(void*);
    void Perspective(float, float, const float&, float, int);
    void Ortho(float, float, float, float, int);
    void SetMatrix(const Matrix&);
    __forceinline void SetViewport(int w, int h) {
        x = 0; y = 0;
        width = w;
        height = h;
        nearZ = 0.f;
        farZ = 1.f;
        Update();
        dirty = false;
    }
};
struct CameraManager : Ref {
    V4(c) V4(d) V4(e) V4(f)
    virtual void g0();
    virtual void Shutdown();
    void Init();
    void Stop();
};
struct Params {
    Words<3> pad;
    float nearZ, farZ;
    Words<28> pad14;
    float value;
};
struct Graphics { Words<14> data; };
struct GraphicsOwner { int unused; int id; Words<11> pad; Graphics config; };
struct Mode { Words<20> data; };
struct Screen { int pad[2]; View* views; int p; Mode* modes; Words<5> pad14; int current; };
void List_ClearLockedNodes();
struct List { void Clear(); };
struct Text { void Assign(const char*); };
struct Game : Ref {
    V4(c) V4(d) V4(e) virtual void f20();
    virtual void Start(void*, Camera**);
    virtual void f22(); virtual void f23(); virtual void f24();
    virtual void Stop();
    V4(g) V4(h) V4(i) V4(j) V4(k)
    virtual void Update();
    virtual void f47(); virtual void f48();
    virtual void Draw();
    Words<14> pad4;
    Link hud;
    Words<4> pad40;
    Link players[4];
    Words<32> pad60;
    bool flag;
    char pade1[0x168-0xe1];
    Text command;
    char pad16c[0x218-0x16c];
    float value;
    bool changed;
    char pad21d[0x234-0x21d];
    volatile int pendingNodes;
    char pad238[0x284-0x238];
    int field284;
    bool field288;
    char pad289[0x2c4-0x289];
    bool refresh;
    void Parse(const char*);
    void Tick();
};
struct Queue { void Begin(int); void Flush(); void Close(); };
struct Manager { Words<6> pad; bool active; };
Audio* CreateAudio(int);
Voice* CreateVoice(int);
Game* CreateGame(int);
Camera* CreateCamera(int);
State* CreateState(int);
Camera* CreateHud(int);
Params* GetParams();
Params* GetProjection();
struct PendingList {
    float* data;
    int count;
    PendingList() : data(0), count(0) {}
    ~PendingList() { if (data) Mem_FreeOrRelease(data, g_heap); }
};
struct FloatBox {
    float value;
    ~FloatBox() { value = 0; }
};
extern Manager* manager;
extern Game* currentGame;
extern Display* display;
extern GraphicsOwner* device;
extern Screen* screen;
extern Queue* queue;
extern CameraManager* cameras;
extern bool enabled, dedicated, aspect, media, shellMode, renderFlag, throttled;
extern bool started, quit, noStart, appFlag, appFlag2, gameFlag, ioFlag, setupPending;
extern int width, height, originX, originY, renderStatus, processorCount, phase;
extern unsigned tls, titleId;
extern Handle signal;
extern void *screenState, *graphicsState;
extern int startupValue;
extern char gameData, setupData;
extern const char *dedicatedArg, *safeArg, *mediaArg;
extern double frameTime, previous, lastFlush;
extern const float frameStep, aspectTarget, fieldOfView;

// FUNCTION: 00405aa0
void FUN_00405aa0(Handle instance, const char* cmd) {
    enabled = true;
    dedicated = cmd && FindSubstring(cmd, dedicatedArg);
    wchar_t path[512], dir[512], drive[3];
    char config[512];
    struct Paths { char name[256]; wchar_t base[512]; } paths;
    GetModuleFileNameW(0, path, 512);
    SplitPath(path, drive, 3, dir, 512, 0, 0, 0, 0);
    MakePath(paths.base, 512, drive, dir, 0, 0);
    MakePath(path, 512, drive, dir, L"resources\\core", L".data");
    Handle file = CreateFileW(path, 0x80000000, 1, 0, 3, 0x08000000, 0);
    if (file == (Handle)-1) {
        int n = WideLength(paths.base, 512);
        if (n > 9) paths.base[n - 9] = 0;
    } else CloseHandle(file);

    char* initialData = CaptureInitialTick();
    paths.name[0] = 0;
    InitContext* context = Initialize(0.f, 0.2f, paths.base, config, 0, 0);
    InitDisplay();
    {
        MainThread main("Main", GetCurrentThreadId());
        InitSubsystem();
        InitServices();
        InitTables();
        InitRuntime(2);
        InitCounters();
        RegisterCallback(PhysicsCallback, 0);
        Shared name("");
        NodeList list;
        InitStub();
        InitNetwork(1, 1, &name, -1, 1, -1, -1, -1, dedicated);
        Lock();
        int message, title;
        switch (network.state) {
        case 1: goto networkReady;
        case 2: message = 0x6b; title = 0x6a; break;
        case 3: message = 0x73; title = 0x6e; break;
        case 4: message = 0x74; title = 0x6e; break;
        default: message = 0x74; title = 0x6e; break;
        }
        MsgBox_ShowResourceString(instance, message, title, 0);
        TerminateProcess(GetCurrentProcess(), 0);
    networkReady:
        Unlock();
        if (IsDebugged()) {
            MsgBox_ShowResourceString(instance, 0x6b, 0x6a, 0);
            TerminateProcess(GetCurrentProcess(), 0);
        }
        InitGlobals(0);
        const wchar_t* text = versions[language].text;
        Startup* startup = F001(window, L"Shadowrun", text, 0x4d5307d6,
                                Mem_AllocWithTlsHeap, Mem_FreeOrRelease, initialData);
        InitPool(0x20);
        BeginApp();
        startup->callback = ReadyCallback;
        manager->active = true;
        {
            Pending pending;
            throttled = display->throttle;
            {
                Render render;
                main.render = &render;
                render.width = display->width;
                render.height = display->height;
                float ratio = float(display->width) / float(display->height);
                render.wide = ratio > 1.5f;
                if (render.wide)
                    aspect = (fabsf(ratio - 1.7777778f) <= 0.1) && display->aspect;
                else
                    aspect = false;
                render.widescreen = render.wide;
                render.fullscreen = cmd && FindSubstring(cmd, mediaArg) ? true : display->fullscreen;
                if (cmd && FindSubstring(cmd, safeArg)) {
                    render.height = 600;
                    render.width = 800;
                    render.wide = false;
                    render.widescreen = false;
                    render.fullscreen = false;
                }
                if (render.fullscreen) {
                    height = 250;
                    width = 333;
                    media = true;
                } else {
                    width = render.width;
                    height = render.height;
                }
                render.instance = instance;
                render.resource = 0x65;
                render.proc = WindowProc;
                render.className = "ShadowrunPC";
                render.name = "Shadowrun";
                render.style = 0x80ce0000;
                render.zero = 0;
                render.x = originX;
                render.y = originY;
                if (dedicated) enabled = false;
                renderFlag = false;
                render.flag = false;
                render.flags = 0;
                render.a = false;
                render.b = false;
                render.c = false;
                render.d = false;
                bool run = true;
                if (shellMode) render.mode = 3;
                render.failed = false;
                render.Run(RenderEntry);
                WaitForSingleObject(render.completed, -1);
                CloseHandle(render.completed);
                render.completed = CreateEventA(0, 0, 0, 0);
                if (!device) run = false;
                if (!dedicated) display->Update(render.width, render.height, render.fullscreen);
                SystemInfo info;
                GetSystemInfo(&info);
                started = false;
                if (!App_InitCommandLine()) {
                    MsgBox_ShowResourceString(instance, 0x69, 0x68, 0);
                    return;
                }
                appFlag = true;
                appFlag2 = false;
                if (run) run = !noStart;
                if (!run) render.failed = true;
                if (run) {
                    Loader loader("Loader", 0x20);
                    main.loader = &loader;
                    loader.Run(LoaderEntry);
                    Loader utility("Utility", 0x20);
                    main.utility = &utility;
                    utility.Run(LoaderEntry);
                    ioFlag = false;
                    static bool licensed = IsLicensed();
                    if (!licensed) {
                        MsgBox_ShowResourceString(instance, 0x6d, 0x6c, 0);
                        if (!licensed) TerminateProcess(GetCurrentProcess(), 0);
                    }
                    Scheduler* scheduler = new Scheduler(&main);
                    TlsSetValue(tls, scheduler);
                    Shell shell(window, instance, 1, context, dedicated);
                    Resources resources;
                    Objects objects(1);
                    Audio* audio = 0;
                    if (!dedicated) {
                        audio = CreateAudio(4);
                        audio->Init(window, 0, 0, 0);
                    }
                    Voice* voice = 0;
                    if (!dedicated) {
                        voice = CreateVoice(4);
                        voice->Init(window);
                    }
                    Game* game = CreateGame(4);
                    render.game = game;
                    game->field288 = false;
                    game->field284 = 0;
                    game->flag = false;
                    gameFlag = false;
                    if (startup->command) game->command.Assign(startup->command);
                    renderStatus = render.status;
                    if (!dedicated) render.requestChange = true;
                    SetEvent(render.ready);
                    WaitForSingleObject(render.completed, -1);
                    CloseHandle(render.completed);
                    render.completed = 0;
                    titleId = 0x4d5307d6;
                    StartLog(0);
                    pending.callback = LogCallback;
                    currentGame->flag = false;
                    PCNetwork::PCNetworkManager networkManager;
                    FloatBox box;
                    game->Parse(cmd);
                    InitParams();
                    box.value = GetParams()->value;
                    game->value = box.value;
                    game->changed = true;
                    Screen* s = screen;
                    Graphics graphics = device->config;
                    int deviceId = device->id;
                    Mode* mode = &s->modes[s->current];
                    if (!dedicated) InitGame(instance, window, deviceId, &graphics, mode);
                    else currentShell->LoadProfilePaths();

                    Camera* views[4];
                    for (int i = 0; i < 4; ++i) {
                        views[i] = CreateCamera(4);
                        views[i]->LinkTo(game->players[i].Resolve3());
                        Layer* layer = views[i]->layer;
                        layer->mode = 1;
                        View* v = &s->views[1];
                        views[i]->SetViewport(v->width, v->height);
                        StateRef state(CreateState(4));
                        views[i]->SetState(state.ResolveAt(state.value));
                        Params* p = GetProjection();
                        views[i]->Perspective(p->nearZ, p->farZ, 1.04719758f, 1.33333337f, 0);
                        __declspec(align(16)) Matrix transform;
                        transform.Identity();
                        transform.m[9] = 0.f;
                        transform.m[10] = 0.f;
                        transform.m[11] = -10.f;
                        views[i]->SetMatrix(transform);
                    }
                    Camera* hud = CreateHud(4);
                    hud->LinkTo(game->hud.Resolve());
                    Layer* hudLayer = hud->layer;
                    hudLayer->mode = 0;
                    Layer* activeLayer = hud->layer;
                    activeLayer->active = false;
                    hud->SetViewport(s->views[0].width, s->views[0].height);
                    hud->Ortho(0.f, 1.f, 2.f, 2.f, 0);
                    __declspec(align(16)) Matrix identity;
                    identity.Identity();
                    hud->SetMatrix(identity);
                    cameras->Init();
                    startup->value = startupValue;
                    {
                        LockGuard guard;
                        network.Init();
                    }
                    game->Start(&gameData, views);
                    bool refresh = false;
                    PendingList samples, pendingEvents;
                    int index = 0x7fffffff;
                    Counter begin = QueryTicks();
                    double deadline = ScaleTicks(begin);
                    previous = deadline - 0.03333333507180214;
                    {
                        Background background;
                        background.Run(BackgroundEntry);
                        Background2 background2;
                        background2.Run(BackgroundEntry);
                        ServiceThread serviceThread;
                        serviceThread.Run(ServiceEntry);
                        Simulation simulation(game);
                        main.simulation = &simulation;
                        Pool pool(1024, 1);
                        main.simPool = &pool;
                        Worker sim1("Sim Helper", main.simPool);
                        Worker sim2("Sim Helper2", &pool);
                        Worker sim3("Sim Helper3", &pool);
                        Pool renderPool(4, 1);
                        main.renderPool = &renderPool;
                        Worker renderHelper("Render Helper", main.renderPool);
                        GetParams();
                        bool multi = processorCount >= 4;
                        main.Add(&sim1);
                        if (multi) { main.Add(&sim2); main.Add(&sim3); }
                        DecalPool decals(64);
                        if (!dedicated) main.decals = &decals;
                        Decals decalThread("Decal", &decals);
                        if (!dedicated) main.decalThread = &decalThread;
                        simulation.Run(WorkerEntry);
                        sim1.Run(WorkerEntry);
                        if (multi) { sim2.Run(WorkerEntry); sim3.Run(WorkerEntry); }
                        if (!dedicated) decalThread.Run(DecalEntry);
                        phase = 1;
                        SetEvent(simulation.ready);
                        SetEvent(signal);
                        SetEvent(render.done);
                        Handle events[2] = {simulation.done, render.done};
                        queue->Begin(1);
                        while (!quit) {
                            WaitForMultipleObjects(2, events, 1, -1);
                            if (!dedicated) decals.enabled = 1;
                            game->Tick();
                            RenderAudio();
                            scheduler->Dispatch(0.01f);
                            game->Update();
                            game->Draw();
                            if (game->pendingNodes) List_ClearLockedNodes();
                            if (queue) queue->Flush();
                            if (refresh) refresh = false;
                            if (throttled || index < samples.count) {
                                double now = Now();
                                if (index < samples.count)
                                    deadline += ((float*)samples.data)[index++];
                                else if (throttled)
                                    deadline += 0.03333333507180214;
                                do { now = Now(); } while (now < deadline);
                                deadline = now;
                            }
                            ResetEvent(*(Handle volatile*)&signal);
                            if (frameTime - lastFlush >= 1.0) {
                                FlushPending();
                                lastFlush = frameTime;
                            }
                            previous = frameTime;
                            frameTime = Now();
                            Sync();
                            if (game->refresh) { refresh = true; game->refresh = false; }
                            if (quit || setupPending) break;
                            phase = 2;
                            SetEvent(simulation.ready);
                            if (renderStatus != render.status) {
                                renderStatus = render.status;
                                if (!dedicated) render.requestChange = true;
                            }
                            SetEvent(render.done);
                        }
                        if (setupPending) Setup(&setupData);
                        else if (shellMode) LaunchShell();
                        CoUninitialize();
                        TerminateProcess(GetCurrentProcess(), 0);
                        background.stop = 1;
                        background2.stop = 1;
                        simulation.stop = 1;
                        sim1.stop = 1;
                        sim2.stop = 1;
                        sim3.stop = 1;
                        renderHelper.stop = 1;
                        loader.stop = 1;
                        utility.stop = 1;
                        if (!dedicated) {
                            decalThread.stop = 1;
                            main.decals = 0;
                            main.decalThread = 0;
                        }
                        game->Stop();
                    }
                    ShutdownLog();
                    ReleaseGlobal();
                    TlsSetValue(tls, 0);
                    delete scheduler;
                    phase = 0;
                    hud->Release();
                    for (int i = 0; i < 4; ++i) views[i]->Release();
                    cameras->Stop();
                    cameras->Shutdown();
                    if (screenState) ShutdownScreen();
                    game->Release();
                    if (!dedicated) { voice->Stop(); voice->Release(); }
                    if (audio) audio->Release();
                }
                ShutdownApp();
                ShutdownSystem();
                if (graphicsState) ShutdownGraphics();
                cameras->Shutdown();
                queue->Close();
                ShutdownParams();
                ShutdownRendering(0);
                renderStatus = render.status;
                render.stop = 1;
                if (render.completed) {
                    SetEvent(render.ready);
                    CloseHandle(render.completed);
                    render.completed = 0;
                }
                ShutdownGlobals();
            }
            if (graphicsState) ShutdownGraphics();
            ShutdownInput();
            ShutdownNetwork();
        }
        if (!dedicated) service.Stop();
        ShutdownNet();
        ShutdownRuntime(0);
        ShutdownCounters();
        StopRuntime();
        ShutdownTables();
        ShutdownServices(0);
        ShutdownSubsystem();
    }
    ShutdownDisplay();
    if (context) {
        context->Close();
        Mem_FreeOrRelease(context, g_heap);
    }
    Finish();
}
