// STATUS: MATCH
// DOES: [Rendering] Draws a frame for all views while in the menus or loading.
// NAME: ShellState_DrawFrame
// Includes the return at 0x7ce03c (1101 bytes).
extern "C" {
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
__declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
__declspec(dllimport) int __stdcall SetEvent(void*);
}
extern unsigned long g_tls;    // 0x1268dec
extern void* g_event;          // 0x126b684
extern long g_counter;         // 0x126b688
__int64 ReadCounter();         // 0x671b90
double ToSeconds(const __int64&);   // 0x671bd0
inline double Now() { return ToSeconds(ReadCounter()); }
void RenderAudio();            // 0x715b30

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct Renderer {
    V4(a) V4(b) virtual void v8();
    virtual void Flush();       // +0x24
    V4(c) V4(d) V4(e) virtual void v22(); virtual void v23(); virtual void v24();
    virtual void Begin();       // +0x64
    virtual void End();         // +0x68
    virtual void v27(); virtual void v28();
    virtual void Finish(int);   // +0x74
};
extern Renderer* g_renderer;    // 0x127967c
struct View { char data[0x50]; };
struct Layout {
    virtual int BeginFrame();
    virtual void EndFrame();
    V4(a) V4(b) virtual void v10(); virtual void v11();
    virtual void Update();
    char pad4[12];
    View* views;
    char pad14[12];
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
    void Apply(int, View*);     // 0x53a3d0
    void Refresh(int, int, int); // 0x53ae30
};
extern Layout* g_layout;        // 0x1279898
struct Player {
    V4(a)
    virtual void Update();
};
#undef V4
struct Entry { Player* obj; unsigned tag; };
extern Entry g_HandleTable[];
__forceinline Player* Resolve(Entry* p, unsigned h) {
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
inline void ReadEntry(unsigned h) {
    volatile Entry* src = &g_HandleTable[h & 0xffff];
    Player* obj = src->obj;
    unsigned t = src->tag;
    volatile Entry e;
    e.obj = obj;
    e.tag = t;
}
struct Slots {
    char pad0[0x20];
    unsigned count;
    bool Active(int*);          // 0x6303a0
};
extern Slots* g_slots;          // 0x1279fd8
struct Overlay {
    char pad;
    bool enabled;
    void Update();             // 0x632ff0
};
extern Overlay g_overlay;      // 0x153b580
struct Video { void Wait(); }; // 0x731880
extern Video* g_video;         // 0x1943528
extern bool g_videoEnabled;    // 0x1101104
extern float g_timeScale, g_decay;   // 0x1279858, 0x127985c
extern int g_frameState;       // 0x1941a1c
struct Config { char pad[0xac]; float two, multi; };
Config* GetConfig();           // 0x716a40

struct Application {
    char pad0[0x3c];
    unsigned primary;
    char pad40[0x10];
    unsigned handles[4];
    int count;
    char pad64[0xcc - 0x64];
    bool fixed;
    float scale;
    char padd4[0x1d8 - 0xd4];
    bool showDialog;
    char pad1d9[0x4dc - 0x1d9];
    float previous, target;
    bool RecoverDevice();      // 0x70d1c0
    void SetFlag(int);         // 0x4ca290
    void ClearFlag(int);       // 0x4ca2c0
    void UpdateUI();           // 0x70d760
    void ToggleUI();           // 0x70c730
    void ResetDialog();        // 0x70d2f0
    float Falloff(double);     // 0x70d360
    void DispatchAndSignal();
};

// FUNCTION: 007cdbf0
void Application::DispatchAndSignal()
{
    if (!RecoverDevice()) return;
    double start = Now();
    SetFlag(0x200);
    Layout* layout = g_layout;
    if (layout->BeginFrame() < 0) return;

    int order[] = {0, 1, 2, 3};
    if (g_slots->count < 4)
        order[0] = 0;
    else {
        for (int i = 0; i < 4; ++i) {
            int slot = i;
            if (g_slots->Active(&slot)) {
                order[0] = i;
                break;
            }
        }
    }
    RenderAudio();
    TlsGetValue(g_tls);
    for (int i = 0; i < count; ++i) {
        unsigned* h = handles + order[i];
        Resolve(&g_HandleTable[*h & 0xffff], *h)->Update();
    }
    if (g_event) {
        InterlockedDecrement(&g_counter);
        SetEvent(g_event);
    }
    g_renderer->Begin();
    int views = layout->count;
    ReadEntry(primary);
    for (int i = 0; i < count; ++i) {
        layout->Set(views, i);
        volatile unsigned* h = &handles[order[i]];
        ReadEntry(*h);
        if (views > 1) layout->Apply(0, &layout->views[layout->index]);
    }
    layout->Set(1, 0);
    bool dialog = showDialog;
    if (views == 1) {
        g_renderer->Flush();
        UpdateUI();
        ToggleUI();
        if (dialog) ResetDialog();
        layout->Refresh(0, 0, 0);
    }
    if (g_overlay.enabled) g_overlay.Update();
    g_renderer->End();
    double elapsed = (Now() - start) * 1000.0;
    if (g_videoEnabled) {
        if (dialog) g_video->Wait();
        g_renderer->Finish(0);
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
        scale = target < previous ? target : previous;
        Config* cfg = GetConfig();
        if (count > 2) scale *= cfg->multi;
        else if (count > 1) scale *= cfg->two;
    }
    g_frameState = 0;
    layout->Set(views, 0);
}
