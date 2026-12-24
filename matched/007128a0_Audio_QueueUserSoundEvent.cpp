// STATUS: MATCH
// DOES: [Menus] Moves a local player to the next team in the lobby, back to the first after the last.
// NAME: Lobby_SwitchToNextTeam
void __cdecl Net_LockEnter();               // 0x631550
void __cdecl Network_CheckLockHoldTime();   // 0x631560

struct LockGuard {
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

namespace Netlib {
struct LocalUser { virtual ~LocalUser(); };
}
struct UserId { int a, b; };
namespace sr {
struct SrLocalUser : Netlib::LocalUser { int f_4; UserId id; };
}

struct GameUser { char pad[0x18c]; int index; };

struct NetMgr {
    char pad[0x68];
    int version;
    bool IsGameUser(UserId* u);             // 0x680c90
    GameUser* CastUserToGameUser(UserId* u); // 0x680ca0
};
extern NetMgr g_0193e520;

struct Session {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual int PlayerCount();
};
extern Session* g_session;
extern Netlib::LocalUser* g_localUsers[];

void __cdecl Audio_QueueEvent(int type, int a, int b);  // 0x73ee50

// FUNCTION: 007128a0
void Audio_QueueUserSoundEvent(int user)
{
    Session* s = g_session;
    if (s == 0)
        return;
    if (s->PlayerCount() <= 1)
        return;
    if (g_localUsers[user] == 0)
        return;
    sr::SrLocalUser* lu = dynamic_cast<sr::SrLocalUser*>(g_localUsers[user]);
    int idx = -1;
    {
        LockGuard lock;
        if (g_0193e520.version == 7) {
            UserId* id = &lu->id;
            if (g_0193e520.IsGameUser(id))
                idx = g_0193e520.CastUserToGameUser(id)->index;
        }
    }
    if (idx == -1)
        return;
    idx++;
    if (idx >= s->PlayerCount())
        idx = 0;
    Audio_QueueEvent(1, idx, user);
}
