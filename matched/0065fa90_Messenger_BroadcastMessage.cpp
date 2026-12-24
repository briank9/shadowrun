// STATUS: MATCH
// DOES: [Network] Sends a single message to all machines in the local network.
// NAME: Netlib::Messenger::Broadcast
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

extern LogObj* g_msgrLog;                        // 0x153e0d4

__forceinline LogObj* MsgrLog()
{
    LogObj* p = g_msgrLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_msgrLog;
        if (p == 0) {
            static LogObj s(1, "messenger");
            p = &s;
            g_msgrLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Alloc(unsigned sz, Tag t);
    virtual void Free(void* p, Tag t);
};
extern Allocator* g_allocator;                   // 0x153caa8

struct Ver { int v; };
extern Ver g_protoVer;                           // 0x10f5604

struct Flag { char c; char p[3]; };
__forceinline Flag MkFlag(char c) { Flag f; f.c = c; return f; }
struct Packet;
struct PacketVt {
    void (__thiscall* Destroy)(Packet*, int);    // 0
    void* v1; void* v2;
    void (__thiscall* Reset)(Packet*, int);      // 0xc
    void (__thiscall* Finish)(Packet*);          // 0x10
};
struct Packet {
    PacketVt* vt;
    int mode;                                    // +4
    int pad_8[(0x180 - 8) / 4];
    void Read(Ver* v);                           // 0x62f7c0
    void Write(Ver* v);                          // 0x62f7b0
    Packet(Flag f);                              // 0x65f4e0
    static void* operator new(unsigned sz) { Allocator* a = g_allocator; return a->Alloc(sz, Tag(5)); }
    static void operator delete(void* p) { Allocator* a = g_allocator; a->Free(p, Tag(5)); }
};

__forceinline void SerVer(Packet* p, Ver v) { if (p->mode == 2) p->Read(&v); else p->Write(&v); }

struct Message;
struct MessageVt {
    const char* (__thiscall* Name)(Message*);    // 0
    void* v1; void* v2; void* v3;
    void (__thiscall* Serialize)(Message*, Packet*);   // 0x10
};
struct Message { MessageVt* vt; };

struct NetMgr {
    char pad_0[0xa867];
    char flag;                                   // +0xa867
    bool Send(Packet* p);                        // 0x664e20
};

struct Messenger {
    int pad_0;
    NetMgr* mgr;                                 // +4
    bool Broadcast(Message* m);
};

// FUNCTION: 0065fa90
bool Messenger::Broadcast(Message* m)
{
    bool ok = false;
    Packet* p = new Packet(MkFlag(mgr->flag));
    if (p != 0) {
        p->vt->Reset(p, 0);
        SerVer(p, g_protoVer);
        m->vt->Serialize(m, p);
        p->vt->Finish(p);
        if (mgr->Send(p))
            ok = true;
        else
            p->vt->Destroy(p, 1);
    }
    LogObj* l = MsgrLog();
    if (l->level >= l->cfg->level)
        Log_FormatMessage(l, "message '%s' %s", m->vt->Name(m), ok ? "broadcasted" : "failed to broadcast");
    return ok;
}
