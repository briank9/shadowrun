// FUNCTION: 0x0063d320
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
struct LogCat {
    char pad[0x20c];
    int level;
};
struct Logger {
    int pad;
    LogCat* cat;
    int threshold;
    Logger(int one, const char* name);
};
extern Logger* g_dycoLogger; // 0x153cf1c
extern unsigned int g_dycoLoggerInit; // 0x153cf18
extern Logger g_dycoLoggerObj; // 0x153cf0c
struct LockMgr {
    void enter(); // 0x6332a0
    void leave();
};
extern LockMgr* __cdecl GetLockMgr(); // 0x633280
extern void __cdecl Log_FormatMessage(Logger* l, const char* fmt, ...);

struct Member {
    virtual void ensureName();
    char name[1];
};

struct DyconetConnection {
    char pad[0x20];
    const char* name;
    void vf0F(Member* m);
};

void DyconetConnection::vf0F(Member* m) {
    Logger* l = g_dycoLogger;
    if (!l) {
        GetLockMgr()->enter();
        if (!g_dycoLogger) {
            if ((g_dycoLoggerInit & 1) == 0) {
                g_dycoLoggerInit |= 1;
                g_dycoLoggerObj.Logger::Logger(1, "dyconet:status");
            }
            g_dycoLogger = &g_dycoLoggerObj;
        }
        l = g_dycoLogger;
        GetLockMgr()->leave();
    }
    if (l->cat->level <= l->threshold) {
        if (m->name[0] == 0) {
            m->ensureName();
        }
        Log_FormatMessage(l, "%s: removed member %s", name, m->name);
    }
}
