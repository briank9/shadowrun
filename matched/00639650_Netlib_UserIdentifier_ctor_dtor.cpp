// STATUS: MATCH
// DOES: [Network] Queues a property of a user to be sent to LIVE, or changes its waiting value.
// NAME: Netlib::LiveConnection::SetUserProperty
// LiveConnection user-property set: builds a UserIdentifier key entry {id, key, val}; if not in the list, push it
// and log the count, else overwrite the found entry's value. vptr is a raw store (late in the asm).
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

extern LogObj* g_upLog;                          // 0x153cbf4

__forceinline LogObj* UpLog()
{
    LogObj* p = g_upLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_upLog;
        if (p == 0) {
            static LogObj s(0, "LiveConnection:UserProperty");
            p = &s;
            g_upLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Hd { int lo; int hi; };
struct D40 { char d[0x40]; };
struct UIDCore { virtual void f0(); D40 d; int pad44; };
namespace Netlib {
struct UserIdentifier : UIDCore, Hd {};
}

extern void* vt_UserIdentifier;          // 0xf0afe0
struct Entry {
    void* vt;
    D40 d;
    int pad44;
    Hd h;
    int key;
    int val;
    Entry(const Netlib::UserIdentifier* u, const int* k, const int* v) {
        const Hd* hp = u;
        h = *hp;
        d = u->d;
        key = *k;
        vt = &vt_UserIdentifier;
        val = *v;
    }
};

struct Node { Entry v; Node* next; Node* prev; };
struct It { Node* n; };
struct EntryList {
    char pad[0x60];
    Node head;
    int count;
    It Find(const Entry& e);          // 0x639130
    void PushBack(const Entry& e);    // 0x6390d0
};

struct LiveConnection {
    char pad_0[0x348];
    EntryList props;                  // 0x348, count at 0x408
    void SetUserProperty(const Netlib::UserIdentifier* u, const int* key, const int* val);
};

// FUNCTION: 00639650
void LiveConnection::SetUserProperty(const Netlib::UserIdentifier* u, const int* key, const int* val) {
    Entry e(u, key, val);
    int v = *val;
    EntryList* l = &props;
    Node* end = &l->head;
    if (l->Find(e).n == end) {
        l->PushBack(e);
        LogObj* p = UpLog();
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "Added user property to queue, count now %d", props.count);
    } else {
        It it = l->Find(e);
        it.n->v.val = v;
    }
}
