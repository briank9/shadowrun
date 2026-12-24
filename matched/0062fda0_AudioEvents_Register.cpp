// STATUS: MATCH
// DOES: [Network] Starts watching for players who sign in or out.
// NAME: Netlib::UserManager::Start
void Audio_Lock();
void Audio_Unlock();

struct AudioLock {
    AudioLock() { Audio_Lock(); }
    ~AudioLock() { Audio_Unlock(); }
};

typedef void (*NotifyFn)(void*);
struct NotifyMgr { void Register(int id, NotifyFn fn, void* ctx); };
extern NotifyMgr* g_notifyMgr;

struct AudioEvents {
    bool active_0;
    char pad_1[0x277];
    bool b_278;
    char pad_279[3];
    int i_27c;
    char pad_280[0x58];
    int i_2d8;
    int i_2dc;
    bool b_2e0;
    char pad_2e1[3];
    int i_2e4;
    bool b_2e8;
    char pad_2e9[0xf];
    int i_2f8;
    char pad_2fc[0x18];
    int i_314;

    static void OnEvent(void* ctx);
    void Register();
};

// FUNCTION: 0062fda0
void AudioEvents::Register()
{
    AudioLock lock;
    g_notifyMgr->Register(9, OnEvent, this);
    g_notifyMgr->Register(10, OnEvent, this);
    g_notifyMgr->Register(0x15, OnEvent, this);
    g_notifyMgr->Register(0x16, OnEvent, this);
    b_278 = false;
    i_27c = 0;
    active_0 = true;
    b_2e0 = false;
    i_2d8 = 0;
    i_2dc = 0;
    i_2e4 = 0;
    b_2e8 = false;
    i_2f8 = 0;
    i_314 = 0;
}
