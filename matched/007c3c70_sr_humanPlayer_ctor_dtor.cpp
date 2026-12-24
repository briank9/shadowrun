// STATUS: MATCH
// DOES: [Player] Destroys a human player with its camera, controls and HUD.
// NAME: sr::humanPlayer::~humanPlayer
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= Lvl(); } int Lvl() const { return cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_humanLog;                                  // 0x1957a64

extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct HObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
              virtual void v5(); virtual void v6(); virtual void Release(); };
__forceinline HObj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (HObj*)e.obj;
    return 0;
}

struct Name {
    virtual void Fill();
    char s[0x4c];
    const char* Str() { if (s[0] == 0) Fill(); return s; }
};
struct Input { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
               virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
               virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
               virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12();
               virtual void SetPad(int pad, float a, float b); };   // +0x4c
extern Input* g_input;                     // 0x1279680
struct Scene { void Cull(void* p); };      // 0x8b92e0
extern Scene* g_scene;                     // 0x1959e38
struct Obfs { ~Obfs(); };                  // 0x9767a0
extern const char* g_slotNames[];          // 0x10f5580
struct Member694 { int d; ~Member694(); }; // 0x480fc0

template<class T> inline void Delete(T* p) { if (p) { p->~T(); Mem_FreeOrRelease(p, g_heap); } }

namespace sr {
struct Player {
    virtual ~Player();                     // 0x783ff0
    char pad_4[0xc];
    Name name10;                           // +0x10
    Name name60;                           // +0x60
    char pad_b0[0x100 - 0xb0];
    int pad100;                            // +0x100
    char pad_104[0x224 - 0x104];
    int f224;                              // +0x224
    char pad_228[0x2e0 - 0x228];
    unsigned h2e0;                         // +0x2e0
    unsigned h2e4;                         // +0x2e4
    char pad_2e8[0x54c - 0x2e8];
    Obfs* p54c;                            // +0x54c
    char pad_550[4];
    bool b554;                             // +0x554
    bool b555;                             // +0x555
    char pad_556[0x690 - 0x556];
    unsigned h690;                         // +0x690
    bool IsLocal();                        // 0x77cb40
};
struct humanPlayer : Player {
    Member694 m694;                        // +0x694
    virtual ~humanPlayer();
};

// FUNCTION: 007c3c70
humanPlayer::~humanPlayer()
{
    if (IsLocal()) {
        int pad = pad100;
        g_input->SetPad(pad, 0.0f, 0.0f);
    }
    if (!b555 && b554 && !IsLocal() && g_scene) {
        g_scene->Cull(this);
        b555 = true;
    }
    LogChannel* ch = g_humanLog;
    if (!ch) {
        LogLock();
        ch = g_humanLog;
        if (!ch) {
            static LogChannel s_ch(1, "humanPlayer:delete");
            ch = &s_ch;
            g_humanLog = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled()) {
        const char* sn = g_slotNames[pad100];
        int f = f224;
        Log_FormatMessage(ch, "created player: %s %s gamerTag %S: %s", name10.Str(), name60.Str(), f, sn);
    }
    Delete(p54c);
    if (HObj* o = Resolve(&g_HandleTable[h2e0 & 0xffff], h2e0)) o->Release();
    if (HObj* o = Resolve(&g_HandleTable[h2e4 & 0xffff], h2e4)) o->Release();
    if (HObj* o = Resolve(&g_HandleTable[h690 & 0xffff], h690)) o->Release();
}
}
