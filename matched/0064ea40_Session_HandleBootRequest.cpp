// STATUS: MATCH
// DOES: [Network] The host handles the wish of a machine to throw a player out.
// NAME: Netlib::DyconetConnection::HandleRequestBoot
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

extern LogObj* g_log1;
extern LogObj* g_log2;
extern LogObj* g_log3;
extern LogObj* g_log4;

#define LAZYLOG(p, g, a, n) \
    LogObj* p = g; \
    if (p == 0) { \
        GetCS()->Enter(); \
        p = g; \
        if (p == 0) { \
            static LogObj s(a, n); \
            p = &s; \
            g = p; \
        } \
        GetCS()->Leave(); \
    }

extern LogObj* g_log5;
extern const char* g_reasons[];
struct Client { const char* Name(); };
struct ClientList { Client* Find(const void* key); };
struct Manager {
    char pad[8];
    ClientList* list;
    ClientList* Clients() { return list; }
};
struct BootReq {
    char pad[0x78];
    char target[0x50];
    int reason;
};

struct Session {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4();
    virtual void Leave(const int& reason);
    char pad4[0x68 - 4];
    int state;
    char pad6c[0x10];
    int bootReason;
    char pad80[0x6f8 - 0x80];
    const char* name;
    char pad6fc[0xaf8 - 0x6fc];
    bool authority;
    char padaf9[0xe00 - 0xaf9];
    Client* self;
    char pade04[0xe28 - 0xe04];
    Manager* manager;
    void Boot(Client* client, const int& reason);
    void HandleBootRequest(BootReq* req);
};

// FUNCTION: 0064ea40
void Session::HandleBootRequest(BootReq* req) {
    if (state == 7) {
        const void* key = req->target;
        bool au = *(volatile bool*)&authority;
        if (au) {
            Client* client = manager->Clients()->Find(key);
            if (client) {
                if (client != self) {
                    LAZYLOG(p, g_log1, 1, "dyconet:status")
                    if (p->level >= p->cfg->level) {
                        const char* reasonName = g_reasons[req->reason];
                        const char* sessionName = name;
                        Log_FormatMessage(p, "%s: boot requested to boot client %s for reason %s",
                                          sessionName, client->Name(), reasonName);
                    }
                    Boot(client, req->reason);
                } else {
                    LAZYLOG(p, g_log2, 3, "dyconet:status")
                    if (p->level >= p->cfg->level)
                        Log_FormatMessage(p, "%s: we are being booted but we are the authority for reason %s, this shouldn't happen",
                                          name, g_reasons[req->reason]);
                    bootReason = req->reason;
                    Leave(10);
                }
            } else {
                LAZYLOG(p, g_log3, 2, "dyconet:status")
                if (p->level >= p->cfg->level)
                    Log_FormatMessage(p, "%s: we don't know who is being asked to be booted ... ignoring", name);
            }
        } else {
            LAZYLOG(p, g_log4, 2, "dyconet:status")
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "%s: we are not the authority but someone is trying to tell us to boot someone ... ignoring", name);
        }
    } else {
        LAZYLOG(p, g_log5, 2, "dyconet:status")
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "someone is booting us but we are not connected ... ignoring");
    }
}
