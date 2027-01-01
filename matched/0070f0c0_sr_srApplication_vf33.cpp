// STATUS: MATCH
// DOES: [App] Renders one frame: updates and draws every player view (split screen) and the shared overlays and intro video, presents it, then measures the frame time and slowly raises or quickly lowers the detail scale to keep the game fast.
// NAME: sr::Application::RenderFrame
// Full body through the return at 0x70fc14 includes 2901 bytes.
// FILLER: two if/else pairs with equal arms near the end (step and the final store to scale); they add no code.
struct CriticalSection { int data[6]; };
extern "C" {
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
__declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
__declspec(dllimport) int __stdcall SetEvent(void*);
__declspec(dllimport) void __stdcall Sleep(unsigned long);
__declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
}
extern unsigned long g_tls;
extern void* g_event;
extern long g_counter;
__int64 ReadCounter();
double ToSeconds(const __int64&);
inline double Now() { return ToSeconds(ReadCounter()); }
void RenderAudio();
void WaitForRelease();
inline void Signal() {
    if (g_event) {
        InterlockedDecrement(&g_counter);
        SetEvent(g_event);
    }
}
struct Rect { int x, y, w, h; };
void View_SetGlobalRectAndFlag(int, int, int, int);

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct Renderer {
    V4(a) V4(b) virtual void v8();
    virtual void Flush();
    V4(c) V4(d) V4(e) virtual void v22(); virtual void v23(); virtual void v24();
    virtual void Begin();
    virtual void End();
    virtual void v27(); virtual void v28();
    virtual void Finish(int);
    virtual void v30(); virtual void v31();
    V4(f) V4(g) V4(h) V4(i) V4(j) V4(k) V4(l)
    V4(m) V4(n) V4(o) V4(p) V4(q) V4(r)
    virtual void SetRect(Rect*);
};
extern Renderer* g_renderer;
struct View { char data[0x5c]; Rect rect; char pad6c[0xa0 - 0x6c]; };
struct Layout {
    virtual int BeginFrame();
    virtual void EndFrame();
    virtual void v2(); virtual void v3();
    virtual void Clear(int, int, int);
    virtual void v5(); virtual void v6();
    virtual int CurrentView();
    V4(a)
    virtual void Update();
    char pad4[4];
    View* views;
    char padc[12];
    bool* flags;
    int pad1c;
    int count, current, index;
    void Set(int n, int slot) {
        count = n;
        current = slot;
        int offsets[] = {0, 1, 3, 6};
        int selected = slot;
        if (selected >= n) selected = 0;
        index = offsets[n - 1] + selected;
        Update();
    }
    void Draw(int);
    void Submit();
    void Refresh(int, int, int);
};
extern Layout* g_layout;
struct Player {
    V4(a)
    virtual void Update();
    V4(b) V4(c) virtual void v13();
    virtual bool NeedsRedraw();
    virtual void Prepare();
    virtual void Draw();
    virtual void DrawOverlay();
    char pad[0x14];
    int id;
};
struct Listener {
    V4(a) V4(b) V4(c) virtual void v12(); virtual void v13();
    virtual void SetPlayer(int);
};
extern Listener* g_listener;
#undef V4
struct Entry { Player* obj; unsigned tag; };
extern Entry g_HandleTable[];
__forceinline Player* Resolve(Entry* p, const unsigned& h) {
    volatile Entry* q = p;
    Player* obj = q->obj;
    unsigned t = q->tag;
    unsigned hh = h;
    volatile Entry e;
    e.obj = obj; e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return e.obj;
    return 0;
}
__forceinline Player* Resolve(const unsigned& h) {
    return Resolve(&g_HandleTable[h & 0xffff], h);
}
__forceinline Player* ResolveMain(const unsigned& h) {
    volatile Entry* q = &g_HandleTable[h & 0xffff];
    Player* obj = q->obj;
    unsigned t = q->tag;
    volatile Entry e;
    e.obj = obj;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return e.obj;
    return 0;
}
struct Slots {
    char pad0[0x20];
    unsigned count;
    bool Active(int*);
};
extern Slots* g_slots;
struct Overlay {
    char pad;
    bool enabled;
    void Update();
};
extern Overlay g_overlay;
struct Video { void Wait(); bool Advance(); void Release(); };
extern Video* g_video;
struct Child { bool Visible(); };
extern Child* g_child;
struct Shell { void UpdateTime(); };
extern Shell* g_shell;
extern bool g_videoEnabled;
static bool g_playing;
void StartVideo() { g_playing = true; }
extern float g_timeScale, g_decay;
extern int g_frameState;
extern int g_check;
extern float g_scaleTime;
struct Config { char pad[0xa8]; float factor, two, multi; };
Config* GetConfig();
struct Settings { float GetGamma(); };
extern Settings* g_settings;
struct Gamma { char data[0x204]; void Build(float); };
struct Ui { char pad[0x94]; int slot; };
extern Ui* g_ui;

struct Color { float r,g,b,a; };
void FrameEvent(Player*);
struct EventQueue {
    void Push(void (*)(Player*), Player*);
    void Wait(void*, int, Color*);
};
struct Jobs {
    char pad[0x14];
    int read, write;
    CriticalSection cs;
    int pad34, status;
    bool Empty() {
        EnterCriticalSection(&cs);
        bool empty = read == write;
        LeaveCriticalSection(&cs);
        return empty;
    }
};
struct Worker {
    char pad[0x1c];
    void* event;
    int pad20;
    Player* player;
};
struct Manager {
    char pad[0x28];
    EventQueue* queue;
    char pad2c[0x44 - 0x2c];
    Jobs* jobs;
    Worker* worker;
};
extern Manager* g_manager;
extern Worker* g_worker;
struct Game { char pad[0x9c]; unsigned handle; };
extern Game* g_game;
struct Network {};
extern Network* g_network;
struct Session { char pad[0x188]; int players; };
struct Online { char pad[0x68]; int state; Session* GetSession(); };
extern Online g_online;
void NetLock_Enter();
void NetLock_Leave();
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

template<class T> inline void clamp(T& x, T low, T high) {
    if (x < low)
        x = low;
    else if (x > high)
        x = high;
}
inline float Falloff(double value) {
    value -= 25.0;
    clamp(value, 0.0, 75.0);
    value = 1.0 - value / 75.0;
    clamp(value, 0.0, 1.0);
    return (float)value;
}

struct Application {
    char pad0[0x2c];
    int numPlayers, reserved;
    Player** players;
    int pad38;
    unsigned primary;
    char pad40[0x10];
    unsigned handles[4];
    int count;
    char pad64[0xcc - 0x64];
    bool fixed;
    float scale;
    char padd4[0x150 - 0xd4];
    int state;
    char pad154[0x1d4 - 0x154];
    float countdown;
    bool showDialog, skip;
    char pad1da[0x228 - 0x1da];
    int refresh;
    char pad22c[0x2d4 - 0x22c];
    Gamma gamma;
    float currentGamma, previous, target;
    bool RecoverDevice();
    void SetFlag(int);
    void ClearFlag(int);
    void UpdateUI();
    void ToggleUI();
    void ApplyView(Layout* layout) {
        View* v = &layout->views[layout->CurrentView()];
        g_renderer->SetRect(&v->rect);
        View_SetGlobalRectAndFlag(v->rect.x, v->rect.y, v->rect.w, v->rect.h);
        UpdateUI();
        ToggleUI();
    }
    void vf33();
};

// FUNCTION: 0070f0c0
void Application::vf33() {
    Layout* layout = g_layout;
    int order[] = {0, 1, 2, 3};
    Slots* slots = g_slots;
    if (slots->count < 4)
        order[0] = ((volatile Slots*)slots)->count;
    else {
        for (int i = 0; i < 4; ++i) {
            int slot = i;
            if (g_slots->Active(&slot)) {
                order[0] = i;
                break;
            }
        }
    }
    if (!RecoverDevice()) return;
    double start = Now();
    Layout* current = g_layout;
    int nviews = current->count;
    if (current->flags[nviews - 1])
        refresh = 0;
    else if (refresh != 2) {
        current->Draw(0);
        current->Refresh(0, 1, 0);
        ++refresh;
    }
    if (layout->BeginFrame() < 0) {
        SetFlag(0x200);
        Sleep(8);
        Signal();
        Sleep(8);
        ClearFlag(0x200);
        return;
    }
    SetFlag(0x200);
    bool redraw = false;
    void* tls = TlsGetValue(g_tls);
    Manager* manager = g_manager;
    RenderAudio();
    EventQueue* queue = manager->queue;
    for (int i = 0; i < count; ++i) {
        unsigned* h = handles + order[i];
        Player* player = Resolve(*h);
        player->Update();
        queue->Push(FrameEvent, player);
    }
    Color color = {0.0f, 0.75f, 0.0f, 1.0f};
    queue->Wait(tls, -1, &color);
    for (int i = 0; i < numPlayers; ++i) {
        Player* p = players[i];
        p->Update();
        redraw |= p->NeedsRedraw();
    }
    Signal();
    for (int i = 0; i < count; ++i)
        Resolve(handles[order[i]])->Prepare();

    float setting = g_settings->GetGamma();
    float last = currentGamma;
    if (setting != last)
        gamma.Build(g_settings->GetGamma());
    g_renderer->Begin();
    int views = layout->count;
    if (g_listener) {
        unsigned* h = handles + order[0];
        Player* p = Resolve(*h);
        Listener* listener = g_listener;
        int id = p->id;
        listener->SetPlayer(id);
    }
    if (redraw) {
        layout->Clear(0, 0x2f, 1);
        for (int i = 0; i < numPlayers; ++i)
            players[i]->Draw();
    }
    Player* main = ResolveMain(primary);
    for (int i = 0; i < count; ++i) {
        layout->Set(views, i);
        unsigned* h = handles + order[i];
        Resolve(*h)->Draw();
    }
    layout->Set(1, 0);
    bool dialog = showDialog;
    g_ui->slot = order[0];
    if (g_child && g_child->Visible()) {
        ApplyView(layout);
        main->DrawOverlay();
    } else {
        main->DrawOverlay();
        ApplyView(layout);
    }
    g_renderer->Flush();
    layout->Submit();
    if (dialog) {
        Video* video = g_video;
        if ((g_playing || state) && (!video->Advance() || skip)) {
            g_playing = false;
            countdown = 30.0f;
            showDialog = false;
            skip = false;
            video->Release();
            g_shell->UpdateTime();
        }
    }
    layout->Refresh(0, 0, 0);
    if (g_overlay.enabled) g_overlay.Update();
    SetEvent(g_worker->event);
    g_renderer->End();
    g_renderer->v27();
    double elapsed = (Now() - start) * 1000.0;
    Jobs* jobs = manager->jobs;
    if (jobs) {
        if (Game* game = g_game) {
            jobs->status = 0;
            if (!jobs->Empty()) {
                Worker* worker = manager->worker;
                worker->player = Resolve(game->handle);
                SetEvent(worker->event);
            }
        }
    }
    if (g_videoEnabled) {
        if (dialog) g_video->Wait();
        g_renderer->Finish(0);
        WaitForRelease();
    }
    g_renderer->Flush();
    start = Now();
    g_layout->EndFrame();
    ClearFlag(0x200);
    elapsed += (Now() - start) * 1000.0;
    if (!fixed) {
        target = Falloff(elapsed);
        target *= g_timeScale;
        previous *= g_decay;
        float next = target < previous ? target : previous;
        Config* cfg = GetConfig();
        next *= cfg->factor;
        if (count > 2) next *= cfg->multi;
        else if (count > 1) next *= cfg->two;
        if (--g_check <= 0) {
            g_check = 60;
            if (g_network) {
                int n = 0;
                {
                    NetLock lock;
                    if (g_online.state == 7) {
                        Session* session = g_online.GetSession();
                        if (session) n = session->players;
                    }
                }
                clamp(n, 0, 15);
                float factor = 1.0f;
                if (n > 1)
                    factor = 0.9f - (float)n * 0.02f;
                next *= factor;
            }
        }
        float old = scale;
        if (next < old) {
            scale = next;
            g_scaleTime = 0.0f;
        } else {
            float t = g_scaleTime / 1000.0f;
            g_scaleTime += (float)elapsed;
            clamp(t, 0.0f, 1.0f);
            float square = t * t;
            double wide = square * 0.002f;
            const float product = (float)wide;
            double step;
            // FILLER: both arms are equal; they keep step a variable of its own, which sets the operand order of old + step
            if (wide > 0.001) step = product; else step = product;
            double value = old + step;
            if (value > next) value = next;
            // FILLER: both arms are equal; they give old and the constant 1.0f the registers of the original
            if (next < 1.0f) scale = (float)value; else scale = (float)value;
        }
    }
    g_frameState = 0;
    layout->Set(views, 0);
}
