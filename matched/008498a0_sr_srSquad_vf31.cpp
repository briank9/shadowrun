// STATUS: MATCH
// DOES: [AI] Picks the common target of a squad: the enemy its members care about most.
// NAME: sr::srSquad::UpdateTarget
#include <string.h>
#pragma intrinsic(memset)

struct Member {
    void** vt;
    char pad_4[0x168];
    unsigned short type;   // +0x16c
};

struct Entry {
    void** vt;
};

struct Cache { int v; };

struct __declspec(align(8)) CacheIter {
    Cache* c;
    int b;
    CacheIter(Cache* p) : c(p), b(0) { Reclaim(); }
    void Reclaim();        // 0x480c70 Cache_ReclaimStaleNodes
    Entry* Next();         // 0x480de0 Cache_FindNextEntry
    void Release();        // 0x480d20 Pool_ReleaseNodes
};

struct AIBase {
    void AI_vf31();        // 0x5a3930 gaia::AI::vf31
};

struct Squad : AIBase {
    char pad_0[0x8c];
    Cache cache;                   // +0x8c
    char pad_90[0x2d8];
    unsigned short bestType;       // +0x368
    void vf31();
};

// FUNCTION: 008498a0
void Squad::vf31() {
    AI_vf31();
    struct __declspec(align(8)) { float v[10]; } dw;
    struct __declspec(align(4)) { unsigned short v[10]; } di;
    float* w = dw.v;
    unsigned short* ids = di.v;
    memset(dw.v, 0, sizeof dw.v);
    memset(di.v, 0, sizeof di.v);
    bestType = 0;
    CacheIter it(&cache);
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        Member* m = ((Member* (__thiscall*)(Entry*))e->vt[150])(e);
        if (m != 0) {
            unsigned short t = m->type;
            if (t != 0) {
                for (int i = 0; i < 10; i++) {
                    if (ids[i] == 0) {
                        ids[i] = t;
                        w[i] = ((float (__thiscall*)(Member*))m->vt[3])(m);
                        break;
                    }
                    if (ids[i] == t) {
                        w[i] += ((float (__thiscall*)(Member*))m->vt[3])(m);
                        break;
                    }
                }
            }
        }
    }
    float best = 0.0f;
    for (int i = 0; i < 10; i++) {
        if (w[i] > best && ids[i] != 0) {
            bestType = ids[i];
            best = w[i];
        }
    }
}
