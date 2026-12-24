// STATUS: MATCH
// DOES: [Network] Signs a function up for one kind of notice from LIVE.
// NAME: Netlib::NotificationCenter::Register
struct CS {
    void Enter();
    void Leave();
};
CS* GetCS();

struct LogCfg {
    char pad[0x20c];
    int level;
};
struct LogObj {
    int unused;
    LogCfg* cfg;
    int level;
    void Assign(int, const char*);
    LogObj(int n, const char* name) { Assign(n, name); }
};
void Log_FormatMessage(LogObj*, const char*, ...);
extern LogObj* g_successLog;
extern LogObj* g_errorLog;

#define NOTIFY_LOG(p, globalLog, level) \
    LogObj* p = globalLog; \
    if (!p) { \
        GetCS()->Enter(); \
        p = globalLog; \
        if (!p) { \
            static LogObj log(level, "notifications"); \
            p = &log; \
            globalLog = p; \
        } \
        GetCS()->Leave(); \
    }

extern "C" int __stdcall XNotifyCreateListener(unsigned __int64);

typedef void (__cdecl* NotifyFn)(void*, unsigned, unsigned, unsigned);
struct Callback {
    NotifyFn fn;
    void* context;
    Callback(NotifyFn f, void* c) : fn(f), context(c) {}
};

template<class T> struct List {
    struct Node {
        T value;
        Node* next;
        Node* prev;
    };
    Node head, tail;
    int count;

    List() {
        Node* end = &tail;
        head.prev = 0;
        head.next = end;
        end->next = 0;
        end->prev = &head;
        count = 0;
    }
    void PushBack(const T&);
};

struct Entry {
    unsigned id;
    List<Callback*> callbacks;
    Entry(unsigned n) : id(n) {}
};

struct Notifier {
    int handle;
    List<Entry*> entries;
    void RegisterListener(unsigned, NotifyFn, void*);
};

// FUNCTION: 006372e0
void Notifier::RegisterListener(unsigned id, NotifyFn fn, void* context) {
    if (!handle) {
        handle = XNotifyCreateListener(0x2f);
        if (!handle) {
            NOTIFY_LOG(p, g_errorLog, 3);
            int threshold = ((volatile LogCfg*)p->cfg)->level;
            if (p->level >= threshold)
                Log_FormatMessage(p, "XNotifyCreateListener failed!");
        }
    }
    NOTIFY_LOG(p, g_successLog, 1);
    if (p->level >= p->cfg->level)
        Log_FormatMessage(p, "RegisterNotification(0x%x, 0x%x, 0x%x): adding registration",
                          id, fn, context);

    for (List<Entry*>::Node* n = entries.head.next; n != &entries.tail; n = n->next) {
        Entry* e = n->value;
        if (e->id == id) {
            Callback* cb = new Callback(fn, context);
            e->callbacks.PushBack(cb);
            return;
        }
    }
    Entry* temp = new Entry(id);
    Entry* e = temp;
    Callback* cb = new Callback(fn, context);
    e->callbacks.PushBack(cb);
    entries.PushBack(temp);
}
