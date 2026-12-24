// STATUS: MATCH
// DOES: [Network] Background task that passes received network packets on to where they belong.
// NAME: Adept::RoutePacketsTask::Run
void __cdecl RenderAudio_Lock();
void __cdecl Network_CheckLockHoldTime();
void __cdecl Net_ShutdownServices();

struct LockGuard {
    LockGuard() { RenderAudio_Lock(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct Svc {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
};

extern Svc* g_1278c80;
extern Svc* g_1278c34;
extern Svc* g_1279074;

namespace Adept {
struct RoutePacketsTask { bool vf01(); };
}

// FUNCTION: 004ee350
bool Adept::RoutePacketsTask::vf01()
{
    LockGuard lock;
    Net_ShutdownServices();
    g_1278c80->v01();
    if (g_1278c34 != 0) {
        g_1278c34->v0a();
        g_1279074->v06();
        g_1278c34->v09();
    }
    return false;
}
