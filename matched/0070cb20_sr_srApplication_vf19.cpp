// STATUS: MATCH
// DOES: [App] Shuts the game application down: stops the running network sessions and services, unloads the sound banks and frees the controller button bindings of the menus for all four players.
// NAME: sr::srApplication::Shutdown
void Net_LockEnter();                   // 0x631550
void Network_CheckLockHoldTime();       // 0x631560, also releases the lock
struct NetLockGuard {
    NetLockGuard() { Net_LockEnter(); }
    ~NetLockGuard() { Network_CheckLockHoldTime(); }
};

struct Reason {
    int value;
    Reason(int v) : value(v) {}
    Reason(const Reason& r) : value(r.value) {}
    ~Reason() {}
};

struct Session {
    virtual ~Session();
    virtual void Stop(Reason);
    char pad_4[0x68 - 4];
    int state;
    void StopIfActive() {
        if (state != 0)
            Stop(Reason(4));
    }
};
extern Session g_session;               // 0x193e520
extern Session g_userSession;           // 0x1940160

struct NetManager {
    char pad_0[9];
    bool active;
    bool shutdownPending;
    void CheckServiceInterval();        // 0x632c30
};
extern NetManager g_net;                // 0x127a040
struct SlotManager { void Shutdown(); };
extern SlotManager g_slots;             // 0x1953dcc

struct AudioMgr { void UnloadBanks(); };
struct ConnectObj {
    char pad_0[0x1cc];
    AudioMgr* audio;
};
ConnectObj* Connect_EnsureInitAndGet();
extern int g_audioEnabled;
struct Slot { virtual ~Slot(); };

namespace Adept {
struct Application { void vf19(); };
}
namespace sr {
struct srApplication : Adept::Application {
    char pad_0[0x4f0];
    Slot* slots[22][4];
    void vf19();
};

// FUNCTION: 0070cb20
void srApplication::vf19()
{
    {
        NetLockGuard lock;
        g_session.StopIfActive();
        g_userSession.StopIfActive();
        if (g_net.active) {
            g_net.shutdownPending = true;
            g_net.CheckServiceInterval();
        }
        g_slots.Shutdown();
    }

    Adept::Application::vf19();
    if (g_audioEnabled)
        Connect_EnsureInitAndGet()->audio->UnloadBanks();

    for (int i = 0; i < 4; ++i) {
        delete slots[0][i];
        delete slots[1][i];
        delete slots[2][i];
        delete slots[3][i];
        delete slots[4][i];
        delete slots[5][i];
        delete slots[6][i];
        delete slots[7][i];
        delete slots[8][i];
        delete slots[9][i];
        delete slots[10][i];
        delete slots[11][i];
        delete slots[12][i];
        delete slots[13][i];
        delete slots[14][i];
        delete slots[15][i];
        delete slots[16][i];
        delete slots[17][i];
        delete slots[18][i];
        delete slots[19][i];
        delete slots[20][i];
        delete slots[21][i];
    }
}
}
