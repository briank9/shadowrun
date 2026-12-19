// FUNCTION: 0x0051e280
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
struct LogCat {
    char pad[9];
    char f9, f10, f11;
    char pad2[0x60];
    int level;
};
struct Logger {
    LogCat* cat;
    int threshold;
    Logger(int one, const char* name); // 0x473140
};
extern Logger* g_gsLogger; // 0x12793a0
extern unsigned int g_gsLoggerInit; // 0x127939c
extern Logger g_gsLoggerObj; // 0x1279390
extern void __cdecl CritSect_Enter();
extern void __cdecl CritSect_Leave();
extern void __cdecl Log_Print(Logger* l, const char* fmt, ...);

struct GameId { int a, b, c; };
struct GameTypeRounds {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
    virtual void getId(GameId* out); // 0x64
    void vf5A();
};

void GameTypeRounds::vf5A() {
    GameId id;
    getId(&id);
    Logger* l = g_gsLogger;
    if (!l) {
        CritSect_Enter();
        if (!g_gsLogger) {
            if ((g_gsLoggerInit & 1) == 0) {
                g_gsLoggerInit |= 1;
                g_gsLoggerObj.Logger::Logger(1, "game:status");
            }
            g_gsLogger = &g_gsLoggerObj;
        }
        l = g_gsLogger;
        CritSect_Leave();
    }
    LogCat* c = l->cat;
    if ((c->f9 || c->f10 || c->f11) && c->level <= l->threshold) {
        Log_Print(l, "GAMEID#%0I64x%0I64x round end", id.a, id.b, id.c);
    }
}
