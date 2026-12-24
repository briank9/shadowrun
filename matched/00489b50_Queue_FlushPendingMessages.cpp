// STATUS: MATCH
// DOES: [Debug] Writes the list of open resource packages to the log.
// NAME: ResourceLog_WritePackages
struct LogObj {
    char pad_0[9];
    bool f9;
    bool fa;
    bool fb;
    char pad_c[0x60];
    int f6c;
};

struct Stream;

struct LogSlot {
    LogObj* obj;
    int level;
    int pad_8;
    LogSlot(int level, const char* name);
    bool On() const { LogObj* o = obj; return o->f9 != 0 || o->fa != 0 || o->fb != 0; }
    bool Enabled() const {
        LogObj* o = obj;
        return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
    }
    Stream* Begin(unsigned id);                   // 0x472250
    void WriteStr(Stream* s, const char** ps);    // 0x472220
    void WriteVal(Stream* s, unsigned v);         // 0x471e30
    void End(Stream* s);                          // 0x4721c0
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();

extern LogSlot* g_resLog;   // 0x1276500

__forceinline LogSlot* ResLog(LogSlot*& p)
{
    if (p == 0) {
        CritSect_EnterAddRef();
        static LogSlot s_slot(0, "resource");
        p = &s_slot;
        CritSection_ReleaseRef();
    }
    return p;
}

struct Item {
    char pad_0[0xb0];
    const char* name;
};

struct Mgr {
    char pad_0[0x28];
    int count;
    int pad_2c;
    Item** items;
    Item* Get(const int& i) const { return items[i]; }
};
extern Mgr* g_mgr;          // 0x126de9c

__forceinline void Emit(LogSlot* q, const char** nm, Item* it, LogObj* o)
{
    Stream* s = 0;
    if (o->f9 || o->fa || o->fb) {
        s = q->Begin(0x6a);
        if (s) {
            q->WriteStr(s, nm);
            q->WriteVal(s, (unsigned)it);
        }
    }
    q->End(s);
}

__forceinline void LogItem(int i)
{
    LogObj* o = g_resLog->obj;
    if ((o->f9 || o->fa || o->fb) && g_resLog->level >= o->f6c) {
        Emit(g_resLog, &g_mgr->items[i]->name, g_mgr->items[i], o);
    }
}

// FUNCTION: 00489b50
void Queue_FlushPendingMessages()
{
    for (int i = 0; i < g_mgr->count; i++) {
        if (g_mgr->items[i] != 0) {
            if (g_resLog == 0) {
                CritSect_EnterAddRef();
                static LogSlot s_slot(0, "resource");
                g_resLog = &s_slot;
                CritSection_ReleaseRef();
            }
            LogItem(i);
        }
    }
}
