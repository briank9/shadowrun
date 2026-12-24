// STATUS: MATCH
// DOES: [Network] Puts a found match into the queue for connection tests.
// NAME: Netlib::CQosManager::Add
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    int Threshold() const { return cfg->level; }
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

static LogObj* g_queueLog;
static LogObj* g_errorLog;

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

void NetLock_Enter();
void NetLock_Leave();
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

namespace Netlib {
struct Connection {
    bool used;
    bool Reset(SessData*);
    void Release();
};

struct ConnectionList {
    void PushBack(Connection* const&);
};

struct CQosManager {
    virtual void v00();
    virtual bool vf01(SessData* session);
    virtual bool Contains(SessData* session);
    unsigned count;
    Connection* pool[100];
    char pad198[0x2718 - 0x198];
    ConnectionList queue;

    Connection* Allocate() {
        Connection* item = 0;
        if (count < 99) {
            item = pool[count];
            pool[count] = 0;
            ++count;
            item->used = true;
        }
        return item;
    }
};
}

// FUNCTION: 00655310
bool Netlib::CQosManager::vf01(SessData* session)
{
    NetLock lock;
    bool added = false;
    if (session && !Contains(session)) {
        Connection* item = Allocate();
        Connection* queued = item;
        if (item) {
            if (item->Reset(session)) {
                queue.PushBack(queued);
                added = true;
                SessionInfo info = session->info;
                LogObj* log = g_queueLog;
                if (log == 0) {
                    GetCS()->Enter();
                    log = g_queueLog;
                    if (log == 0) {
                        static LogObj s(1, "network:GameSearch");
                        log = &s;
                        g_queueLog = log;
                    }
                    GetCS()->Leave();
                }
                if (log->level >= log->Threshold())
                    Log_FormatMessage(log, "Session %S:%I64x was added to QOS queue",
                                      session->name, *(unsigned __int64*)info.id);
            } else {
                item->Release();
                item->used = false;
                pool[--count] = item;
                SessionInfo info = session->info;
                LogObj* log = g_errorLog;
                if (log == 0) {
                    GetCS()->Enter();
                    log = g_errorLog;
                    if (log == 0) {
                        static LogObj s(3, "network:GameSearch");
                        log = &s;
                        g_errorLog = log;
                    }
                    GetCS()->Leave();
                }
                if (log->level >= log->Threshold())
                    Log_FormatMessage(log, "Unable to get free object for Session %S:%I64x",
                                      session->name, *(unsigned __int64*)info.id);
            }
        }
    }
    return added;
}
