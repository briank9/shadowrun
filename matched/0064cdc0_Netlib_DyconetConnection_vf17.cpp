// STATUS: MATCH
// DOES: [Network] Empties the shared network data of a session.
// NAME: Netlib::DyconetConnection::ClearDistributedState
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

extern LogObj* g_dcLog;                          // 0x153d57c

__forceinline LogObj* DcLog()
{
    LogObj* p = g_dcLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_dcLog;
        if (p == 0) {
            static LogObj s(1, "dyconet:hive");
            p = &s;
            g_dcLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Obj1 { virtual ~Obj1(); };
struct N1 { char pad_0[0x50]; Obj1* obj; N1* next; };
struct List1 {
    char pad_0[0x54];
    N1* first;                                   // +0x54
    N1* End() { return (N1*)((char*)this + 0x60); }
};

struct Obj2 {
    virtual void v0();
    virtual void Release(int);
    char pad_4[0x1b0 - 4];
    bool b1b0;
    bool b1b1;
};
struct N2 { char pad_0[0xb8]; Obj2* obj; N2* next; };
struct List2 {
    char pad_0[0xbc];
    N2* first;                                   // +0xbc
    N2* End() { return (N2*)((char*)this + 0xc4); }
};

struct Owner {
    char pad_0[8];
    List1 l1;                                    // +0x08
    char pad_c8[0xd0 - 8 - sizeof(List1)];
    List2 l2;                                    // +0xd0
};
struct Holder { char pad_0[8]; Owner* owner; };

namespace Netlib {
struct DyconetConnection {
    char pad_0[0x6f8];
    int id;                                      // +0x6f8
    char pad_6fc[0xe28 - 0x6fc];
    Holder* holder;                              // +0xe28
    void vf17();
};

// FUNCTION: 0064cdc0
void DyconetConnection::vf17()
{
    LogObj* p = DcLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: initializing distributed state", id);
    }
    List1* a = &holder->owner->l1;
    for (N1* n = a->first; n != a->End(); ) {
        Obj1* o = n->obj;
        n = n->next;
        delete o;
    }
    List2* b = &holder->owner->l2;
    for (N2* n = b->first; n != b->End(); ) {
        Obj2* o = n->obj;
        n = n->next;
        if (!o->b1b0 && !o->b1b1)
            o->Release(1);
    }
}
}
