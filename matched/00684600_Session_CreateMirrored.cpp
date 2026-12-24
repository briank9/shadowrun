// STATUS: MATCH
// DOES: [Network] Checks whether the own copy of the LIVE session is ready and puts the first player in.
// NAME: MirroredSession::FinishCreate
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_msCh;

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Alloc(unsigned sz, Tag t);
};
extern IAlloc* g_alloc;
inline void* Alloc(unsigned n) { IAlloc* al = g_alloc; return al->Alloc(n, Tag(0x67)); }

struct UserId {
    UserId* Init(void* src, int x);   // 0x634e00
};

__forceinline UserId* NewUser(void* id, int r)
{
    UserId* p = (UserId*)Alloc(0x58);
    if (p)
        return p->Init(id, r);
    return 0;
}

struct Ovl {
    void Wait();          // 0x668fd0
    bool Done();          // 0x668f70
    int Result();         // 0x668f80
    int ExtError();       // 0x668f90
    void Reset();         // 0x668ee0
};

struct UList {
    void Set(int a, void* b, int c);   // 0x634c90
    void Push(UserId* const& p);              // 0x635a30
};

struct MirroredSession {
    int pad_0;
    char id[4];          // +4
    int state;           // +8
    Ovl ovl;             // +0xc
    char pad_d[0x30 - 0xd];
    int h30;             // +0x30
    char pad_34[0x7c - 0x34];
    int f7c;             // +0x7c
    UList list;          // +0x80
    void Create(bool wait);
};

// FUNCTION: 00684600
void MirroredSession::Create(bool wait)
{
    if (state != 1)
        return;
    if (wait)
        ovl.Wait();
    Ovl& o = ovl;
    if (!o.Done())
        return;
    int r = o.Result();
    if (r == 0) {
        list.Set(h30, &f7c, r);
        list.Push(NewUser(id, r));
        state = 2;
    } else {
        LogChannel* ch = g_msCh;
        if (!ch) {
            LogLock();
            ch = g_msCh;
            if (!ch) {
                static LogChannel s_ch(3, "MirroredSession");
                ch = &s_ch;
                g_msCh = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled())
            Log_FormatMessage(ch, "XSessionCreate failed with error = %08x, extended error = %08x", r, o.ExtError());
        state = 3;
    }
    o.Reset();
}
