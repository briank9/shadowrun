// STATUS: MATCH
// DOES: [Audio] Works out the playback priority of a sound: distance to the nearest listener changes it, then it is clamped to 0..100.
// NOTE: a static helper of Sound_StartPlayback (0099b810), repeated here as the caller so cl picks the same argument registers.
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <string.h>
struct Emitter { int v[9]; int cur; unsigned int mask; };
struct GameObjE { char pad[0x24]; Emitter e; };
struct InitParams { int a; int b; unsigned int src; };
struct SoundNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual bool IncrementPlayCount(unsigned char prio, GameObjE* g, int a, int b, int c);
    virtual void DecrementPlayCount(GameObjE* g, int a, int b);
    unsigned char GetPriority(char* off);
    bool GetMaxDistance(float* d);
};
float Vec3_Distance(const void* a, const void* b);
extern int g_listener[3];
extern long g_DefaultPoolId;
void* operator new(unsigned int size, long pool);
inline void operator delete(void*, long) {}
namespace AK { namespace MemoryMgr { int Free(long pool, void* p); } }
void Monitor_PostWide(const wchar_t* a, const wchar_t* b);
struct PlaybackBase { virtual void* Destroy(int f); };
struct Playback : PlaybackBase {
    char pad[0xd0];
    int m_d4;
    char pad2[0x1a0 - 0xd8];
    Playback(SoundNode* n, int src, GameObjE* g, InitParams* p, int a, int b, unsigned char c, int d, unsigned char prio);
    int ProcessPendingStates(unsigned int src);
};
int PushLockedTail(Playback* p, unsigned int a, int b);
// FUNCTION: 0099a660 ?ComputePriority@@YACPAUSoundNode@@PAUGameObjE@@@Z
static __declspec(noinline) signed char ComputePriority(SoundNode* n, GameObjE* g)
{
    signed char off = 0;
    float maxd = 0.0f;
    signed char prio = n->GetPriority((char*)&off);
    if (off != 0 && n->GetMaxDistance(&maxd)) {
        Emitter e = g->e;
        float best = 1e10f;
        int i = 0;
        for (unsigned int m = e.mask; m; m >>= 1, i++) {
            if (m & 1) {
                if (e.cur == i) return prio;
                float d = Vec3_Distance(g_listener, &e); best = best < d ? best : d;
            }
        }
        if (best < maxd) prio += (signed char)(off / maxd * best);
        else prio += off;
        signed char t = prio < 0 ? 0 : prio; prio = 100; if (t <= 100) prio = t;
    }
    return prio;
}
int Sound_StartPlayback(SoundNode* n, int src, GameObjE* g, unsigned int act, InitParams* ip, int a6, int a7, int a8, int a9, int a10, int a11)
{
    int r = 2;
    unsigned char prio = ComputePriority(n, g);
    if (n->IncrementPlayCount(prio, g, 1, 0, 0)) {
        Playback* p = new (g_DefaultPoolId) Playback(n, src, g, ip, a6, a7, a10, a11, prio);
        if (p) {
            if (p->ProcessPendingStates(ip->src) == 1) {
                p->m_d4 = a9;
                return PushLockedTail(p, act, a8);
            }
            p->Destroy(1);
            AK::MemoryMgr::Free(g_DefaultPoolId, p);
        }
    } else {
        r = 3;
        Monitor_PostWide(L"Sound did not start: ", L"Priority was too low.");
    }
    n->DecrementPlayCount(g, 1, 0);
    return r;
}
