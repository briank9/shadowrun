// STATUS: MATCH
// DOES: [Network] Signs a function off from one kind of notice from LIVE.
// NAME: Netlib::NotificationCenter::Unregister
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    bool On() const { if (level < cfg->level) return false; return true; }
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);
void __cdecl Mem_Free(void* p);                  // 0x401217

extern LogObj* g_logLast;                        // 0x153cb04
extern LogObj* g_logThis;                        // 0x153caf4
extern LogObj* g_logNever;                       // 0x153cb18

struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                   // 0x153caa8

template<class T> struct LNode {
    T val;
    LNode* next;
    LNode* prev;
};
template<class T> struct IList {
    int pad_0;
    LNode<T>* first;                             // +4
    int pad_8;
    LNode<T> end;                                // +0xc
    volatile int count;                          // +0x18
    void Clear();                                // 0x636f80
    void Unlink(LNode<T>* l) {
        LNode<T>* prev = l->prev;
        LNode<T>* next = l->next;
        prev->next = next;
        next->prev = prev;
        Allocator* a = g_allocator;
        a->Free(l, MemTag(0x18));
        --count;
    }
};

typedef void (*NotifyFn)();
struct Callback { NotifyFn fn; };
struct Entry {
    unsigned id;
    IList<Callback*> list;
};

struct Notifier {
    int handle;
    IList<Entry*> list;
    void Unregister(unsigned id, NotifyFn cb, void* ctx);
};

#define LAZY_LOG(p, g, lvl) \
    p = g; \
    if (p == 0) { \
        GetCS()->Enter(); \
        p = g; \
        if (p == 0) { \
            static LogObj s(lvl, "notifications"); \
            p = &s; \
            g = p; \
        } \
        GetCS()->Leave(); \
    }

// FUNCTION: 00637540
void Notifier::Unregister(unsigned id, NotifyFn cb, void* ctx)
{
    LogObj* p;
    for (LNode<Entry*>* n = list.first; n != &list.end; n = n->next) {
        Entry* e = n->val;
        if (e->id == id) {
            LNode<Callback*>* le = &e->list.end;
            LNode<Callback*>* l;
            for (l = e->list.first; l != le; l = l->next) {
                Callback* c = l->val;
                if (c->fn == cb) {
                    e->list.Unlink(l);
                    Mem_Free(c);
                    break;
                }
            }
            if (l != le) {
                if (e->list.count == 0) {
                    LogObj* q;
                    LAZY_LOG(q, g_logLast, 1)
                    LogCfg* c = q->cfg;
                    int lv = *(volatile int*)&c->level;
                    if (q->level >= lv)
                        Log_FormatMessage(q, "RegisterNotification(0x%x, 0x%x, 0x%x): removed last registration of id 0x%x", id, cb, ctx, id);
                    list.Unlink(n);
                    e->list.Clear();
                    Mem_Free(e);
                    return;
                }
                LAZY_LOG(p, g_logThis, 1)
                if (p->level >= p->cfg->level)
                    Log_FormatMessage(p, "RegisterNotification(0x%x, 0x%x, 0x%x): removed this registration", id, cb, ctx);
                return;
            }
        }
    }
    LAZY_LOG(p, g_logNever, 3)
    if (p->level >= p->cfg->level)
        Log_FormatMessage(p, "UnregisterNotification(0x%x, 0x%x, 0x%x): unregistering a notification that was never registered!", id, cb, ctx);
}
