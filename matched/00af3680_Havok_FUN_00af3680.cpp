extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// STATUS: 6.1% - timer read placed after a barrier as in the matched monitor-stream siblings; unneeded memory barrier removed; PARTIAL (5.2% byte-identical)
// FUNCTION: 00af3680
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <math.h>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsTimer_195b8f8;
extern unsigned long g_tlsMem_195b754;
extern const char* g_str_TtPredGskf3;
extern const char* g_str_End_f2f250;

struct hkTimerStream {
    char pad00[4];
    unsigned int* cur;
    char pad08[4];
    unsigned int* end;
};

static __forceinline void TimerBegin() {
    hkTimerStream* s = (hkTimerStream*)TlsGetValue(g_tlsTimer_195b8f8);
    unsigned int* r = s->cur;
    if (r < s->end) {
        r[0] = (unsigned int)g_str_TtPredGskf3;
        _ReadWriteBarrier();
        unsigned int ts = (unsigned int)__rdtsc();
        r[1] = ts;
        s->cur = r + 3;
    }
}

static __forceinline void TimerEnd() {
    hkTimerStream* s = (hkTimerStream*)TlsGetValue(g_tlsTimer_195b8f8);
    unsigned int* r = s->cur;
    if (r < s->end) {
        r[0] = (unsigned int)g_str_End_f2f250;
        _ReadWriteBarrier();
        unsigned int ts = (unsigned int)__rdtsc();
        r[1] = ts;
        s->cur = r + 3;
    }
}

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVec4 c0, c1, c2, p;
};

struct hkShape {
    void** vtbl;
    unsigned short memSize;
    unsigned short refCount;
    char pad08[8];
    float radius;
    char pad14[0x20 - 0x14];
    hkVec4 vA;
    hkVec4 vB;
    float __thiscall GetRadiusExtra();
};

struct hkCdBody {
    hkShape* m_shape;
    int m_shapeKey;
    hkTransform* m_motion;
    hkCdBody* m_parent;
};

struct hkCapsuleShape : hkShape {
    void* __thiscall ctor_dtor(const hkVec4*, const hkVec4*, float);
};

struct hkMemMgr {
    void* __thiscall Alloc(int size, int tag);
};

struct hkAgentData {
    char pad00[2];
    unsigned char m_numContactPoints;
    char pad03;
    unsigned char m_flags;
};

struct hkFeatureData {
    unsigned short w0, w1, w2, w3;
    unsigned char b8, b9;
    unsigned char pad0a[2];
    unsigned char numA;
    unsigned char numB;
    unsigned char numC;
    unsigned char pad0f;
    unsigned short m_ids[1];
};

struct hkProcessInput {
    hkCdBody* m_bodyA;
    hkCdBody* m_bodyB;
    struct {
        float pad00;
        float m_collisionTolerance;
        char pad08[0x28];
        struct {
            char pad00[0x0c];
            float m_threshold;
            unsigned char m_enabled;
            char pad11[3];
            float m_f14;
            float m_f18;
            char pad1c[8];
            float m_f24;
            float m_f28;
        }* m_cfg;
    }* m_params;
    void* m_collector;
    char pad10[0x40];
    float m_maxDist;
};

extern "C" void __cdecl hk_00af4450(hkProcessInput*, hkFeatureData*, hkVec4*);
extern "C" void __cdecl hk_00b0d1b0(void*, void*, int);
extern "C" void __cdecl hk_00b13700(hkProcessInput*, float, float, float, hkFeatureData*, hkVec4*, int*);
extern "C" void __cdecl hk_00b0eb80(void*, void*, int, int*, void*);
extern "C" void __cdecl hk_00b16ee0(hkProcessInput*, hkAgentData*, hkFeatureData*, hkFeatureData*, void*, hkVec4*, int*);

struct hkVecHelper {
    void __thiscall MulTf(hkTransform*, hkVec4*);
};

static __forceinline void TransformVerts(hkVec4* verts, int count, const hkTransform& tf) {
    float c0x = tf.c0.x, c0y = tf.c0.y, c0z = tf.c0.z;
    float c1x = tf.c1.x, c1y = tf.c1.y, c1z = tf.c1.z;
    float c2x = tf.c2.x, c2y = tf.c2.y, c2z = tf.c2.z;
    float px = tf.p.x, py = tf.p.y, pz = tf.p.z;
    for (int i = count - 1; i >= 0; --i) {
        float vx = verts[i].x;
        float vy = verts[i].y;
        float vz = verts[i].z;
        verts[i].x = c2x * vz + c1x * vy + c0x * vx + px;
        verts[i].y = c2y * vz + c1y * vy + c0y * vx + py;
        verts[i].z = c2z * vz + c1z * vy + c0z * vx + pz;
        verts[i].w = 0.0f;
    }
}

static __forceinline void WrapCapsules(int* isCap, hkCdBody** bodies, hkCdBody* tempBodies, hkCdBody** savedBodies) {
    for (int i = 0; i < 2; ++i) {
        if (!isCap[i]) {
            savedBodies[i] = 0;
        } else {
            hkCdBody* body = bodies[i];
            hkShape* shape = body->m_shape;
            hkMemMgr* mgr = (hkMemMgr*)TlsGetValue(g_tlsMem_195b754);
            hkCapsuleShape* cap = (hkCapsuleShape*)mgr->Alloc(0x40, 0x25);
            cap->memSize = 0x40;
            float r = shape->radius + shape->GetRadiusExtra() + 0.0020000001f;
            hkShape* built = (hkShape*)cap->ctor_dtor(&shape->vA, &shape->vB, r);
            tempBodies[i].m_motion = body->m_motion;
            tempBodies[i].m_parent = body;
            tempBodies[i].m_shapeKey = body->m_shapeKey;
            tempBodies[i].m_shape = built;
            savedBodies[i] = body;
            bodies[i] = &tempBodies[i];
        }
    }
}

int __cdecl FUN_00af3680(hkProcessInput* input, hkAgentData* agent, hkFeatureData* feat, hkVec4* sepNormal, int* trackOut) {
    TimerBegin();

    float maxDist = input->m_maxDist;
    hkCdBody* bodies[2] = { input->m_bodyA, input->m_bodyB };
    unsigned char flags = agent->m_flags;
    int isCap[2] = { flags & 1, flags & 2 };
    int flag4 = flags & 4;
    int flag8 = flags & 8;
    int useCap[2] = { 0, 0 };

    hkVec4 normal;
    hk_00af4450(input, feat, &normal);

    for (int i = 0; i < 2; ++i) {
        if (isCap[i]) {
            hkShape* s = bodies[i]->m_shape;
            hkVec4 d;
            d.x = s->vB.x - s->vA.x;
            d.y = s->vB.y - s->vA.y;
            d.z = s->vB.z - s->vA.z;
            d.w = s->vB.w - s->vA.w;
            float lenSq = d.x * d.x + d.y * d.y + d.z * d.z;
            float invLen;
            if (lenSq != 0.0f) {
                invLen = 1.0f / (float)sqrt((double)lenSq);
            } else {
                invLen = 0.0f;
            }
            d.x *= invLen; d.y *= invLen; d.z *= invLen; d.w *= invLen;
            ((hkVecHelper*)&d)->MulTf(bodies[i]->m_motion, &d);
            float dot = (float)fabs((double)(normal.z * d.z + normal.y * d.y + normal.x * d.x));
            if (useCap[i] == 0) {
                if (dot < 0.085f) {
                    useCap[i] = 1;
                    agent->m_flags |= (unsigned char)(4 << i);
                    hk_00b0d1b0(&feat->numA, input->m_collector, trackOut[1]);
                    agent->m_numContactPoints = feat->numC;
                    *(int*)&feat->numA = 0;
                }
            } else if (dot > 0.17f) {
                useCap[i] = 0;
                agent->m_flags &= (unsigned char)~(4 << i);
                hk_00b0d1b0(&feat->numA, input->m_collector, trackOut[1]);
                agent->m_numContactPoints = feat->numC;
                *(int*)&feat->numA = 0;
            }
        }
    }

    hkCdBody tempBodies[2];
    hkCdBody* savedBodies[2];
    void* cfg = input->m_params->m_cfg;
    bool runGsk = true;
    if (input->m_params->m_cfg->m_enabled) {
        hkCdBody* bA = input->m_bodyA;
        while (bA->m_parent) bA = bA->m_parent;
        hkCdBody* bB = input->m_bodyB;
        while (bB->m_parent) bB = bB->m_parent;
        float margin = *(float*)((char*)bB + 0x20);
        float marginA = *(float*)((char*)bA + 0x20);
        if (marginA < margin) margin = marginA;
        float d1 = input->m_params->m_cfg->m_f14 * margin;
        float d2 = input->m_params->m_cfg->m_f18 * margin + sepNormal->w;
        if (d1 < d2) d2 = d1;
        if (d2 >= maxDist) {
            float e1 = input->m_params->m_cfg->m_f24 * margin;
            float e2 = sepNormal->w + input->m_params->m_cfg->m_f28 * margin;
            if (e1 < e2) e2 = e1;
            hk_00b13700(input, margin, d2, e2, feat, sepNormal, trackOut);
            runGsk = false;
        }
    }

    if (runGsk && input->m_params->m_cfg->m_threshold < maxDist) {
        sepNormal->w = maxDist;
        if (feat->numC != 0) {
            WrapCapsules(useCap, bodies, tempBodies, savedBodies);
            hkVec4 verts[16];
            if (feat->numC != 0) {
                typedef void (__thiscall *GetVertsFn)(hkShape*, unsigned short*, int, hkVec4*);
                hkShape* sA = input->m_bodyA->m_shape;
                ((GetVertsFn)sA->vtbl[0x30 / 4])(sA, &feat->m_ids[feat->numC], feat->numA, verts);
                TransformVerts(verts, feat->numA, *input->m_bodyA->m_motion);
                hkShape* sB = input->m_bodyB->m_shape;
                ((GetVertsFn)sB->vtbl[0x30 / 4])(sB, &feat->m_ids[feat->numC + feat->numA], feat->numB, verts + feat->numA);
                TransformVerts(verts + feat->numA, feat->numB, *input->m_bodyB->m_motion);
            }
            hk_00b0eb80(&feat->numA, verts, 0, trackOut, input->m_collector);
            if (feat->numC != 0 && trackOut[0xc18] != 0) {
                int* st = (int*)trackOut[0xc18];
                *(int*)st[1] = trackOut[0] - (int)feat->numC * 0x30;
                st[1] += 4;
            }
        }
    } else {
        WrapCapsules(useCap, bodies, tempBodies, savedBodies);
        hkFeatureData* featIn = feat;
        hkFeatureData localFeat;
        if (flag4 || flag8) {
            featIn = &localFeat;
            *(unsigned int*)&localFeat.w0 = *(unsigned int*)&feat->w0;
            *(unsigned int*)&localFeat.w2 = *(unsigned int*)&feat->w2;
            *(unsigned int*)&localFeat.b8 = *(unsigned int*)&feat->b8;
            if (flag4) {
                localFeat.w0 = (1 - (localFeat.w0 >> 7)) * 0x10;
                if (localFeat.b8 > 1) {
                    localFeat.w0 = 0x10;
                    localFeat.w1 = 0;
                    if (localFeat.b8 == 3) {
                        localFeat.b8 = 2;
                        localFeat.w2 = localFeat.w3;
                    }
                }
            }
            if (flag8) {
                unsigned short* p = &localFeat.w0 + localFeat.b8;
                *p = (1 - (*p >> 7)) * 0x10;
                if (localFeat.b9 > 1) {
                    (&localFeat.w0)[localFeat.b8] = 0x10;
                    (&localFeat.w0)[localFeat.b8 + 1] = 0;
                    if (localFeat.b9 == 3) localFeat.b9 = 2;
                }
            }
        }
        hk_00b16ee0(input, agent, feat, featIn, &feat->numA, sepNormal, trackOut);
        *sepNormal = normal;
    }

    for (int i = 0; i < 2; ++i) {
        if (savedBodies[i]) {
            hkShape* s = bodies[i]->m_shape;
            if (s->memSize != 0 && --s->refCount == 0) {
                typedef void (__thiscall *DtorFn)(hkShape*, int);
                ((DtorFn)s->vtbl[0])(s, 1);
            }
            bodies[i] = savedBodies[i];
        }
    }

    agent->m_numContactPoints = feat->numC;
    TimerEnd();
    return (int)feat + (((int)feat->numB + (int)feat->numC * 4 + (int)feat->numA) * 2 + 0x1f & ~0xf);
}
