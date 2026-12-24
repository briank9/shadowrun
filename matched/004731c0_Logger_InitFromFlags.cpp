// STATUS: MATCH
// DOES: [Debug] Switches on the binary log or the event log for a log channel and sets its level.
// NAME: LogChannel_Enable
struct LogObj {
    char pad_0[9];
    bool f9;
    bool fa;
    bool fb;
    char pad_c[0x60];
    int f6c;
    int f70;
};
LogObj* Str_HashName(const char* name);                 // 0x472eb0
struct Str { const char* s; operator const char*() const { return s; } };
bool Str_Equal(const Str& a, const char* b);            // 0x447a60
void* operator_new_game(unsigned int n);                // 0x4014fb
void operator_delete_game(void* p);                     // 0x401217

struct SessionCfg {
    void* f0;
    char p04[0x54 - 4];
    bool f54;
    char p55[0x58 - 0x55];
    SessionCfg();                                       // 0x47f970
    static void* operator new(unsigned int n) { return operator_new_game(n); }
    static void operator delete(void* p) { operator_delete_game(p); }
};
extern SessionCfg* g_sessionCfg;                        // 0x1268e54
void Session_Start();                                   // 0x47fc60
void Tree_PropagateStateFlags(void* root, int a, int b, int c, int d);  // 0x471da0
extern void* g_logTree;                                 // 0x1268d28
extern int g_1268d40;
struct NameKey {
    int hash;
    int value;
    NameKey(int v, const char* name);                   // 0x473020
};
void Queue_FlushPendingMessages();                      // 0x489b50

// FUNCTION: 004731c0
void Logger_InitFromFlags(const Str& name, unsigned flags, int level)
{
    bool b1 = (flags >> 1) & 1;
    bool b2 = (flags >> 2) & 1;
    if (b2) {
        if (g_sessionCfg == 0)
            new SessionCfg;
        if (g_sessionCfg != 0 && (!g_sessionCfg->f54 || g_sessionCfg->f0 == 0))
            Session_Start();
    }
    if (b1) {
        LogObj* o = Str_HashName(name);
        o->f9 = true;
        o->f70 = 0;
    }
    if (b2) {
        LogObj* o = Str_HashName(name);
        o->fb = true;
        o->f70 = 0;
    }
    Str_HashName(name)->f6c = level;
    Tree_PropagateStateFlags(g_logTree, 0, 0, 0, 3);
    if (!Str_Equal(name, "logger") && g_1268d40 != 0) {
        static NameKey k(4, "logger");
        Queue_FlushPendingMessages();
    }
}
