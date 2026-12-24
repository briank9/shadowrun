// STATUS: MATCH
// DOES: [Network] Takes new notices from LIVE and tells everybody who asked for them.
// NAME: Netlib::NotificationCenter::Dispatch
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_notifyLog;                      // 0x153cac0

__forceinline LogObj* NotifyLog()
{
    LogObj* p = g_notifyLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_notifyLog;
        if (p == 0) {
            static LogObj s(1, "notifications");
            p = &s;
            g_notifyLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

int __stdcall XNotifyGetNext(int h, unsigned id, unsigned* pdwId, unsigned* pParam);

typedef void (__cdecl* NotifyFn)(void* ctx, unsigned id, unsigned dwId, unsigned param);
struct Callback { NotifyFn fn; void* ctx; };
struct LNode { Callback* cb; LNode* next; };
struct Entry {
    unsigned id;                                 // +0
    int pad_4;
    LNode* first;                                // +8
    int pad_c;
    LNode end;                                   // +0x10
};
struct ENode { Entry* e; ENode* next; };

struct Notifier {
    int handle;                                  // +0
    int pad_4;
    ENode* first;                                // +8
    int pad_c;
    ENode end;                                   // +0x10
    void Dispatch();
};

// FUNCTION: 00637100
void Notifier::Dispatch()
{
    ENode* n = first;
    ENode* en = &end;
    if (handle != 0 && n != en) do {
        Entry* e = n->e;
        unsigned dwId, param;
        if (XNotifyGetNext(handle, e->id, &dwId, &param)) {
            LogObj* p = NotifyLog();
            if (p->level >= p->cfg->level) {
                Log_FormatMessage(p, "Received a notification for id 0x%x; dwId = 0x%x, Param = 0x%x", e->id, dwId, param);
            }
            for (LNode* l = e->first; l != &e->end; l = l->next) {
                l->cb->fn(l->cb->ctx, e->id, dwId, param);
            }
        }
        n = n->next;
    } while (n != &end);
}
