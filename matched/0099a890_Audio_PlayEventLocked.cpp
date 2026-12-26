// STATUS: MATCH
// Wwise::Audio_PlayEventLocked
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Under the lock, finds an object by its number and connects one of its values with a game value through a curve.
// NAME: Wwise::RTPCMgr_SubscribeById_0099a890

void __cdecl Lock();
void __cdecl Unlock();
struct Entry;
Entry* __cdecl Find(int id);

struct Mgr {
    void Play(Entry* e, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
};
extern Mgr* g_mgr;

struct Params {
    int f0, f4, f8, fc, f10, f14, f18;
};

// FUNCTION: 0099a890
void __cdecl Audio_PlayEventLocked(int id, Params* p) {
    Lock();
    Entry* e = Find(id);
    if (e) {
        g_mgr->Play(e, p->f4, p->f8, p->fc, p->f18, p->f10, p->f14, 0, 0);
    }
    Unlock();
}
