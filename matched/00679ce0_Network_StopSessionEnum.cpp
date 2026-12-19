// FUNCTION: 0x00679ce0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
struct LogCat {
    char pad[9];
    char f9, f10, f11;
    char pad2[0x60];
    int level; // 0x6c
};

struct Logger {
    LogCat* cat;
    int threshold;
    Logger(int one, const char* name); // 0x473140
};

extern Logger* g_netLogger; // 0x193e0ec
extern unsigned int g_netLoggerInit; // 0x193e0e8
extern Logger g_netLoggerObj; // 0x193e0dc
extern void __cdecl CritSect_Enter(); // 0x471d60
extern void __cdecl CritSect_Leave();
extern void __cdecl Log_Print(Logger* l, const char* msg);
extern void __cdecl Counter_Dec(void* self);

void __fastcall Network_StopSessionEnum(void* self) {
    Logger* l = g_netLogger;
    if (!l) {
        CritSect_Enter();
        if (!g_netLogger) {
            if ((g_netLoggerInit & 1) == 0) {
                g_netLoggerInit |= 1;
                g_netLoggerObj.Logger::Logger(1, "network");
            }
            g_netLogger = &g_netLoggerObj;
        }
        l = g_netLogger;
        CritSect_Leave();
    }
    LogCat* c = l->cat;
    if ((c->f9 || c->f10 || c->f11) && c->level <= l->threshold) {
        Log_Print(l, "stoping session enumeration");
    }
    Counter_Dec(self);
}
