// STATUS: MATCH
// DOES: [Network] Asks the hosts of the found matches one after the other.
// NAME: Netlib::CMessageBasedQosManager::Update
void __cdecl Net_LockEnter();             // 0x631550
void __cdecl Network_CheckLockHoldTime(); // 0x631560

struct LockGuard {
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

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
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);   // 0x6337a0

extern LogObj* g_gsLogA;                         // 0x153dba0
extern LogObj* g_gsLogB;                         // 0x153db8c

#define LAZY_LOG(var, g, lvl, name) \
    LogObj* var = g; \
    if (var == 0) { \
        GetCS()->Enter(); \
        var = g; \
        if (var == 0) { \
            static LogObj s(lvl, name); \
            var = &s; \
            g = var; \
        } \
        GetCS()->Leave(); \
    }

#pragma pack(push, 2)
struct KeyPod {
    short h;
    unsigned lo, hi;                             // +2
    unsigned __int64 Id() const { return *(const unsigned __int64*)&lo; }
};

struct KeyRec {
    int pad[0x11];
    KeyPod key;                                  // +0x44
    short pad4e;
    int pad50[4];
    KeyPod Id() const { return key; }
};

union Key {
    KeyPod p;
    unsigned char raw[10];
};
#pragma pack(pop)

struct Session {
    char pad_0[0x20c];
    wchar_t name[16];                            // +0x20c
    const wchar_t* Name() const { return name; }
};

struct Prober {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool Activate();                     // +0x10
    virtual void Release();                      // +0x14
    virtual void v6();
    virtual void Refresh();                      // +0x1c
    char pad_4[0x74];
    Session* session;                            // +0x78
    char pad_7c[0x81 - 0x7c];
    bool removed;                                // +0x81
    Session* Sess() const { return session; }
    const wchar_t* Name() const { return session->name; }
    KeyRec* GetKey(KeyRec* out);                 // 0x6530c0
};

struct ListNode {
    Prober* value;
    ListNode* next;
};

struct ProberList {
    int field_0;
    ListNode* first;
    int field_8;
    ListNode sentinel;
    int field_14;
    unsigned count;
};

namespace Netlib {
struct CMessageBasedQosManager {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Fail(Session* s);               // +0xc
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB(); virtual void vC();
    virtual bool IsStopped();                    // +0x34
    char pool[0x36bc];
    ProberList list;                             // +0x36c0
    Prober* active;                              // +0x36dc
    bool enabled;                                // +0x36e0
    void vf06();
};

// FUNCTION: 00655d00
void CMessageBasedQosManager::vf06()
{
    LockGuard lock;
    KeyRec buf1, buf2;
    Key k;
    if (enabled) {
        if (IsStopped()) {
            Prober* a = active;
            if (!a->removed && a->session != 0) {
                a->Refresh();
            } else {
                k.p = a->GetKey(&buf1)->Id();
                LAZY_LOG(l, g_gsLogA, 1, "network:GameSearch")
                int lv = l->cfg->level;
                if (l->level >= lv)
                    Log_FormatMessage(l, "Prober removed from active service pointer %I64x", k.p.lo, k.p.hi);
                active->Release();
                active = 0;
            }
        }
        if (!IsStopped() && list.count > 0) {
            ListNode* n = list.first;
            while (n != &list.sentinel) {
                if (IsStopped())
                    break;
                Prober* p = n->value;
                n = n->next;
                if (p != 0 && p->session != 0 && !p->removed) {
                    active = p;
                    if (p->Activate()) {
                        k.p = p->GetKey(&buf2)->Id();
                        LAZY_LOG(l, g_gsLogB, 1, "network:GameSearch")
                        int lv = l->cfg->level;
                        if (l->level >= lv) {
                            Session* ss = p->session;
                            Log_FormatMessage(l, "Session %S:%I64x was taken from QOS queue and made active pointer", ss->name, k.p.lo, k.p.hi);
                        }
                    } else {
                        Prober* cur = active;
                        Session* s = cur->session;
                        Fail(s);
                    }
                }
            }
        }
    }
}
}
