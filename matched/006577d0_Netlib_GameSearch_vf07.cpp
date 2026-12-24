// STATUS: MATCH
// DOES: [Network] Drops the found matches whose connection test has failed and counts the good ones.
// NAME: Netlib::GameSearch::UpdateQos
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

extern LogObj* g_gsLog;                          // 0x153dc4c

__forceinline LogObj* GsLog()
{
    LogObj* p = g_gsLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_gsLog;
        if (p == 0) {
            static LogObj s(1, "network:GameSearch");
            p = &s;
            g_gsLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

#pragma pack(push, 2)
struct SessionInfo {
    short kind;
    unsigned char id[8];                         // +2
};
#pragma pack(pop)

struct SessData {
    char pad_0[0x1f0];
    SessionInfo info;                            // +0x1f0
    char pad_1fa[0x20c - 0x1fa];
    wchar_t name[32];                            // +0x20c
};

struct Item {
    char pad_0[0x50];
    SessData* sess;                              // +0x50
    int state;                                   // +0x54
    char pad_58;
    bool b59, b5a, b5b, b5c, b5d;
    __forceinline bool ShouldRemove() const {
        bool r = (state == 5);
        if (!r && b59) r = !b5a;
        if (!r && b5b) r = !b5c;
        return r;
    }
    __forceinline bool A() const { return b59 && !b5a; }
    __forceinline bool B() const { return b5b && !b5c; }
};

struct Node { Item* val; Node* next; };

struct ItemList {
    int pad_0;
    Node* head;                                  // +4
    int pad_8;
    Node end;                                    // +0xc
    int pad_14;
    unsigned count;                              // +0x18
};

struct SessionBase {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    int pad_4[(0x2718 - 4) / 4];
};
struct SessionObj : SessionBase, ItemList {};

namespace Netlib {
struct GameSearch {
    void* vptr;
    char pad_4[0x20 - 4];
    unsigned f20;                                // +0x20
    char pad_24[0x90 - 0x24];
    SessionObj* session;                         // +0x90
    char pad_94[0x9c - 0x94];
    int f9c;                                     // +0x9c
    void HandleSessionResult(const SessionInfo* s);  // 0x656e30
    void vf07();
};

// FUNCTION: 006577d0
void GameSearch::vf07()
{
    SessionObj* s = session;
    if (s != 0)
        s->s6();
    if (f20 > 0 && s != 0) {
        ItemList* l = s;
        if (l != 0 && l->count > 0) {
            Node* end = &l->end;
            Node* n = l->head;
            if (n != end) {
                do {
                    Item* it = n->val;
                    n = n->next;
                    if (it != 0 && (it->state == 4 || it->state == 5) && it->sess != 0) {
                        SessData* sd = it->sess;
                        if (it->ShouldRemove()) {
                            SessionInfo* pid = &sd->info;
                            SessionInfo k = *pid;
                            LogObj* p = GsLog();
                            if (p->level >= p->cfg->level)
                                Log_FormatMessage(p, "Removing %S:%I64x", sd->name, *(unsigned __int64*)k.id);
                            HandleSessionResult(pid);
                        } else if (!it->b5d) {
                            it->b5d = true;
                            f9c++;
                        }
                    }
                } while (n != end);
            }
        }
    }
}
}
