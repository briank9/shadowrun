// STATUS: PARTIAL (5.8%)
// FUNCTION: 0x00af4620
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

struct hkTimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct hkMonitorStream {
    int pad00;
    hkTimerEntry* cur;
    int pad08;
    hkTimerEntry* end;
};

static inline void TimerBegin(const char* name) {
    unsigned long idx = *(unsigned long*)0x0195b8f8;
    hkMonitorStream* s = (hkMonitorStream*)TlsGetValue(idx);
    hkTimerEntry* r = s->cur;
    if (r < s->end) {
        r->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        r->time = t;
        s->cur = r + 1;
    }
}

__declspec(align(16)) struct hkVec4 {
    float x, y, z, w;
};

__declspec(align(16)) struct hkTransform {
    hkVec4 c0, c1, c2, c3;
};

struct hkShape {
    void** vtbl;
    unsigned char pad04[0x0c];
    float m_radius;
};

struct hkCollidable {
    hkShape* m_shape;
    int m_shapeKey;
    hkTransform* m_transform;
    unsigned char pad0c[0x04];
};

struct hkMotionState {
    unsigned char pad00[0x10];
    unsigned char m_enabled;
    unsigned char pad11[0x03];
    float m_a;
    float m_b;
    unsigned char pad1c[0x08];
    float m_c;
    float m_d;
};

struct hkBody {
    unsigned char pad00[0x04];
    float m_margin;
    unsigned char pad08[0x28];
    hkMotionState* m_motion;
    unsigned char pad34[0x1c];
    float m_time;
};

struct hkPair {
    hkCollidable* bodyA;
    hkCollidable* bodyB;
    hkBody* info;
    void* output;
};

struct hkProcessIn {
    unsigned char pad00[0x05];
    unsigned char m_flag;
};

struct hkGskCache {
    unsigned char m_nA;
    unsigned char m_nB;
    unsigned char m_nSimplex;
    unsigned char pad03;
    unsigned short m_ids[4];
};

struct hkManifoldIn {
    unsigned char pad00[0x0c];
    hkGskCache m_cache;
};

struct hkContactMgr {
    unsigned char pad00[0x3060];
    void* m_pool;
    int m_base;
};

static inline void __cdecl hk_00b13700(hkPair* pair, float a, float b, float c, hkManifoldIn* m, void* out, void* mgr) {
    typedef void (__cdecl *Fn)(hkPair*, float, float, float, hkManifoldIn*, void*, void*);
    ((Fn)0x00b13700)(pair, a, b, c, m, out, mgr);
}

static inline void __cdecl hk_00b0eb80(hkGskCache* cache, hkVec4* verts, int flag, void* mgr, void* out) {
    typedef void (__cdecl *Fn)(hkGskCache*, hkVec4*, int, void*, void*);
    ((Fn)0x00b0eb80)(cache, verts, flag, mgr, out);
}

static inline void __cdecl hk_00b16ee0(hkPair* pair, hkProcessIn* in, hkManifoldIn* m1, hkManifoldIn* m2, hkGskCache* c, void* mgr, void* out) {
    typedef void (__cdecl *Fn)(hkPair*, hkProcessIn*, hkManifoldIn*, hkManifoldIn*, hkGskCache*, void*, void*);
    ((Fn)0x00b16ee0)(pair, in, m1, m2, c, mgr, out);
}

static inline void TransformPoints(const hkTransform& t, hkVec4* pts, int count) {
    for (int i = count - 1; i >= 0; --i) {
        float px = pts[i].x;
        float py = pts[i].y;
        float pz = pts[i].z;
        pts[i].x = px * t.c0.x + py * t.c1.x + pz * t.c2.x + t.c3.x;
        pts[i].y = px * t.c0.y + py * t.c1.y + pz * t.c2.y + t.c3.y;
        pts[i].z = px * t.c0.z + py * t.c1.z + pz * t.c2.z + t.c3.z;
        pts[i].w = 0.0f;
    }
}

extern "C" void* __cdecl Physics_PredictGskContact(hkPair* pair, hkProcessIn* in, hkManifoldIn* manifold, hkVec4* outVec, hkContactMgr* mgr) {
    TimerBegin((const char*)0x00fea514);

    hkBody* body = pair->info;
    float timeVal = body->m_time;
    hkGskCache* cache = &manifold->m_cache;
    hkMotionState* ms = body->m_motion;

    if (ms->m_enabled) {
        hkCollidable* cA = pair->bodyA;
        while (*(hkCollidable**)((char*)cA + 0x0c)) cA = *(hkCollidable**)((char*)cA + 0x0c);
        hkCollidable* cB = pair->bodyB;
        while (*(hkCollidable**)((char*)cB + 0x0c)) cB = *(hkCollidable**)((char*)cB + 0x0c);

        float rA = *(float*)((char*)cA + 0x20);
        float rB = *(float*)((char*)cB + 0x20);
        float maxR = (rA > rB) ? rA : rB;
        float curD = outVec->w;
        float a = ms->m_a * maxR;
        float b = ms->m_b * maxR + curD;
        float c = (a > b) ? a : b;
        if (c > timeVal) {
            float m1 = ms->m_c * maxR;
            float m2 = ms->m_d * maxR;
            float best = (m1 > m2) ? m1 : m2;
            hk_00b13700(pair, a, curD, best, manifold, outVec, mgr);
            hk_00b16ee0(pair, in, manifold, manifold, cache, mgr, outVec);
        }
    } else {
        if (*(float*)((char*)ms + 0x0c) >= timeVal && in->m_flag == 0) {
            outVec->w = timeVal;
            if (cache->m_nSimplex != 0) {
                hkVec4 verts[16];
                hkVec4 saved = *outVec;
                hkCollidable* a = pair->bodyA;
                hkCollidable* b = pair->bodyB;
                float rSum = a->m_shape->m_radius + b->m_shape->m_radius + body->m_margin;
                float rSumSq = rSum * rSum;

                typedef void (__thiscall *GetVertsFn)(hkShape*, unsigned short*, int, hkVec4*);
                ((GetVertsFn)a->m_shape->vtbl[12])(a->m_shape, cache->m_ids, cache->m_nA, verts);
                TransformPoints(*a->m_transform, verts, cache->m_nA);

                ((GetVertsFn)b->m_shape->vtbl[12])(b->m_shape, cache->m_ids + cache->m_nA, cache->m_nB, verts + cache->m_nA);
                TransformPoints(*b->m_transform, verts + cache->m_nA, cache->m_nB);

                hk_00b0eb80(cache, verts, 0, mgr, pair->output);
                if (cache->m_nSimplex != 0 && mgr->m_pool) {
                    int* p = *(int**)((char*)mgr->m_pool + 0x04);
                    *p = mgr->m_base - (int)cache->m_nSimplex * 0x30;
                    *(int**)((char*)mgr->m_pool + 0x04) = p + 1;
                }
                (void)saved;
                (void)rSumSq;
            }
        } else {
            hk_00b16ee0(pair, in, manifold, manifold, cache, mgr, outVec);
        }
    }

    in->m_flag = (unsigned char)cache->m_nSimplex;
    unsigned int sz = ((unsigned int)cache->m_nA + (unsigned int)cache->m_nB + (unsigned int)cache->m_nSimplex * 4) * 2 + 0x1f;
    sz &= ~0x0fu;
    void* ret = (char*)manifold + sz;

    TimerBegin((const char*)0x00f2f250);
    return ret;
}
