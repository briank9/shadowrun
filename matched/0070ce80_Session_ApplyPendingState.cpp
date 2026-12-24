// STATUS: MATCH
// DOES: [Rendering] Resets the graphics device with the new window size and restores what depends on it; restarts a movie that was playing and stops it when it cannot go on.
// NAME: RenderDevice_ResetTo
struct Rect4 { int a, b, c, d; int pad[16]; };
struct Cfg { int v[14]; };
struct DefTables { void Init(int a, int b, int c, int d); char pad[0x10]; Rect4* rects; char pad2[0x14]; int cur; };
struct Renderer { void Apply(Cfg* c); };
struct Bink { bool PlaybackLoop(); void Release(); };
struct Clock { void Update(); };
struct Display { void UpdateAspect(int a, int b, int c); };
struct CfgHolder { char pad[0x34]; Cfg cfg; };

extern DefTables* g_defTables;
extern int g_rectA;
extern int g_rectB;
struct Scroller { void Fill(unsigned char c); }; extern Scroller* g_scroller;
extern unsigned char g_scrollSrc;
extern CfgHolder* g_cfgHolder;
extern Renderer g_renderer;
extern Bink* g_bink;
extern Clock* g_clock;
extern Display* g_display;
extern const float g_thirty;

void View_SetGlobalRectAndFlag(int a, int b, int c, int d);

struct Session {
    char pad0[0x1d4];
    float time;
    bool playing;
    bool playing2;
    char pad1[0x22c - 0x1da];
    volatile int pending;
    void ApplyPendingState(int a, int b, int c, int d);
};

// FUNCTION: 0070ce80
void Session::ApplyPendingState(int a, int b, int c, int d)
{
    if (pending == 1) {
        DefTables* t = g_defTables;
        t->Init(a, b, c, d);
        Rect4* r = &t->rects[t->cur];
        b = g_rectA;
        c = g_rectB;
        View_SetGlobalRectAndFlag(r->a, r->b, r->c, r->d);
        if (g_scroller)
            g_scroller->Fill(g_scrollSrc);
        Cfg cfg = g_cfgHolder->cfg;
        g_renderer.Apply(&cfg);
        if (playing) {
            time = g_thirty;
            Bink* bk = g_bink;
            if (!bk->PlaybackLoop()) {
                playing = false;
                playing2 = false;
                bk->Release();
                g_clock->Update();
            }
        }
        g_display->UpdateAspect(b, c, d);
        pending = 0;
    }
}
