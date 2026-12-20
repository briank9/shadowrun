// FUNCTION: 0x00654bf0
// FLAGS: /O2 /Ob1 /Gy /EHsc /GS /MT
// STATUS: PARTIAL

struct LogCfg {
    char pad0[0x20c];
    int m_level;
};

struct Logger {
    void* vtbl;
    LogCfg* m_cfg;
    int m_curLevel;
    Logger(int mode, const char* name);
};

extern "C" void __cdecl LockEnter();
extern "C" void __cdecl LockExit();
extern "C" void __cdecl LogMsg(Logger* log, const char* msg);

struct Guard {
    Guard() { LockEnter(); }
    ~Guard() { LockExit(); }
};

struct LockMgr {
    void Lock();
    void Unlock();
};
extern "C" LockMgr* __cdecl GetLockMgr();

static Logger* g_pLogger;

struct FriendGameSearch {
    char pad0[0x38];
    int m_38;
    unsigned int m_3c;
    char pad40[0x54];
    unsigned char m_94;
    unsigned char m_95;

    void vf02();
};

void FriendGameSearch::vf02() {
    Guard guard;
    m_38 = 0;
    m_3c = 0x80000000u;
    m_94 = 1;
    m_95 = 0;
    Logger* log = g_pLogger;
    if (!log) {
        GetLockMgr()->Lock();
        log = g_pLogger;
        if (!log) {
            static Logger s_log(1, "FriendGameSearch");
            g_pLogger = &s_log;
            log = &s_log;
        }
        GetLockMgr()->Unlock();
    }
    if (log->m_cfg->m_level <= log->m_curLevel) {
        LogMsg(log, "FriendGameSearch::vf02");
    }
}
