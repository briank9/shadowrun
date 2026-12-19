// COMPILER: RTM
// FUNCTION: 0x00a82bd0
// STATUS: PARTIAL 3.8%
// NAME: hkPredGskfAgent::vf05
// FLAGS: /O2 /Gy /GS- /EHs-c-

#include <intrin.h>

typedef unsigned long DWORD;
typedef void* LPVOID;

struct TlsMonitor {
    void* pad0;
    unsigned int* cur;
    void* pad1;
    unsigned int* end;
};

static __inline LPVOID hk_TlsGetValue(DWORD idx) {
    return ((LPVOID (__stdcall *)(DWORD))(*(void**)0x0198b184))(idx);
}

static __inline void mon_begin(const char* name) {
    DWORD idx = *(DWORD*)0x0195b8f8;
    TlsMonitor* m = (TlsMonitor*)hk_TlsGetValue(idx);
    unsigned int* p = m->cur;
    if (p < m->end) {
        p[0] = (unsigned int)name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        m->cur = p + 3;
    }
}

static __inline void mon_end() {
    DWORD idx = *(DWORD*)0x0195b8f8;
    TlsMonitor* m = (TlsMonitor*)hk_TlsGetValue(idx);
    unsigned int* p = m->cur;
    if (p < m->end) {
        p[0] = 0x00f2f250;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        m->cur = p + 3;
    }
}

struct Vec4 {
    float x, y, z, w;
};

struct hkShapeVtbl {
    void* pad[12];
    void (__thiscall *getSupportingVertex)(void* self, const void* ids, int n, Vec4* out);
};

struct hkShape {
    hkShapeVtbl* vtbl;
    unsigned char pad[0x0c];
    float m_radius;
};

struct hkCdBody {
    hkShape* m_shape;
    unsigned int m_shapeKey;
    unsigned char* m_motion;
    hkCdBody* m_parent;
};

struct hkProcessCollisionInput {
    unsigned char pad0[0x04];
    float m_extraRadius;
    unsigned char pad1[0x18];
    float m_time;
    float m_stepTime;
    float m_stepFactor;
    unsigned char pad2[0x04];
    float* m_gskSettings;
};

struct hkGskfAgent {
    unsigned char pad0[0x08];
    void* m_contactMgr;
    unsigned char m_cache[0x0c];
    float m_time;
    float m_allowedPenetration;
    Vec4 m_normal;
    unsigned char m_numA;
    unsigned char m_numB;
    unsigned char m_numPairs;
    unsigned char pad1[0x21];
};

static __inline void fn_00b3f820(const void* src, float t, void* dst) {
    ((void (__cdecl *)(const void*, float, void*))0x00b3f820)(src, t, dst);
}

static __inline void fn_00a953e0(const void* a, const void* b, float tol, void* cache, Vec4* outNorm) {
    ((void (__cdecl *)(const void*, const void*, float, void*, Vec4*))0x00a953e0)(a, b, tol, cache, outNorm);
}

static __inline void fn_00b079e0(void* cache, unsigned char* dst) {
    ((void (__thiscall *)(void*, unsigned char*))0x00b079e0)(cache, dst);
}

static __inline void fn_00b0d1b0(void* slots, void* mgr, void* out) {
    ((void (__cdecl *)(void*, void*, void*))0x00b0d1b0)(slots, mgr, out);
}

static __inline void fn_00b13700(const void* info, float dt, float d1, float d2, void* cache, Vec4* norm, int out) {
    ((void (__cdecl *)(const void*, float, float, float, void*, Vec4*, int))0x00b13700)(info, dt, d1, d2, cache, norm, out);
}

static __inline void fn_00b0eb80(void* slots, void* ctx, int flag, int out, void* mgr) {
    ((void (__cdecl *)(void*, void*, int, int, void*))0x00b0eb80)(slots, ctx, flag, out, mgr);
}

static __inline void fn_00a94f80(hkGskfAgent* self, hkCdBody* a, hkCdBody* b, hkProcessCollisionInput* in, int out) {
    ((void (__thiscall *)(hkGskfAgent*, hkCdBody*, hkCdBody*, hkProcessCollisionInput*, int))0x00a94f80)(self, a, b, in, out);
}

struct hkGskfAgentEx : hkGskfAgent {
    void hk_00a82bd0(hkCdBody* bodyA, hkCdBody* bodyB, hkProcessCollisionInput* input, int out);
};
void hkGskfAgentEx::hk_00a82bd0(hkCdBody* bodyA, hkCdBody* bodyB, hkProcessCollisionInput* input, int out) {
        hkGskfAgent* self = this;
    mon_begin((const char*)0x00fce518);

    if (self->m_time != input->m_time) {
        if (*((unsigned char*)input->m_gskSettings + 0x10) == 0) {
            self->m_time = input->m_stepTime;
            fn_00a94f80(self, bodyA, bodyB, input, out);
            mon_end();
            return;
        }
        unsigned char bufA[0x150], bufB[0x150];
        struct Pair { hkShape* s; unsigned int k; void* m; hkCdBody* b; } pa, pb;
        pa.s = bodyA->m_shape; pa.k = bodyA->m_shapeKey; pa.m = bufA; pa.b = bodyA;
        pb.s = bodyB->m_shape; pb.k = bodyB->m_shapeKey; pb.m = bufB; pb.b = bodyB;

        fn_00b3f820(bodyA->m_motion + 0x40, input->m_time, bufA);
        fn_00b3f820(bodyB->m_motion + 0x40, input->m_time, bufB);

        unsigned int cacheBuf[6];
        cacheBuf[0] = self->m_cache[8];
        cacheBuf[1] = self->m_cache[9];
        cacheBuf[2] = self->m_cache[10];
        cacheBuf[3] = self->m_cache[11];
        cacheBuf[4] = 0;
        cacheBuf[5] = 0;

        Vec4 vertsA[12], vertsB[12];
        bodyA->m_shape->vtbl->getSupportingVertex(bodyA->m_shape, self->m_cache, (int)cacheBuf[0], vertsA);
        bodyB->m_shape->vtbl->getSupportingVertex(bodyB->m_shape, self->m_cache + cacheBuf[0] * 2, (int)cacheBuf[1], vertsB);

        fn_00a953e0(&pa, &pb, input->m_gskSettings[0], cacheBuf, &self->m_normal);
        if (cacheBuf[5] != 0) {
            fn_00b079e0(cacheBuf, self->m_cache);
        }
    }

    self->m_time = input->m_stepTime;
    const float* mA = (const float*)bodyA->m_motion;
    const float* mB = (const float*)bodyB->m_motion;

    float dAx = mA[0x10] - mA[0x14], dAy = mA[0x11] - mA[0x15], dAz = mA[0x12] - mA[0x16];
    float dBx = mB[0x14] - mB[0x10], dBy = mB[0x15] - mB[0x11], dBz = mB[0x16] - mB[0x12];

    float fA = input->m_stepFactor * mA[0x17];
    float fB = input->m_stepFactor * mB[0x17];

    float dx = fA * dAx + fB * dBx;
    float dy = fA * dAy + fB * dBy;
    float dz = fA * dAz + fB * dBz;
    float ang = fB * mB[0x27] * mB[0x28] + fA * mA[0x27] * mA[0x28];

    float* gsk = input->m_gskSettings;
    float sep = (self->m_normal.w - (dx * self->m_normal.x + dy * self->m_normal.y + dz * self->m_normal.z)) - ang;

    if (sep > gsk[0] && sep > self->m_allowedPenetration * 0.5f) {
        self->m_normal.w = sep;
        if (self->m_numPairs != 0) {
            fn_00b0d1b0(&self->m_numA, self->m_contactMgr, *(void**)(out + 4));
        }
        mon_end();
        return;
    }

    if (*((unsigned char*)gsk + 0x10) != 0) {
        float limA = gsk[5] * self->m_allowedPenetration;
        float limB = self->m_normal.w + gsk[6] * self->m_allowedPenetration;
        float minLim = (limA < limB) ? limA : limB;
        if (sep <= minLim) {
            float limC = gsk[9] * self->m_allowedPenetration;
            float limD = gsk[10] * self->m_allowedPenetration + self->m_normal.w;
            float maxLim = (limC < limD) ? limC : limD;
            struct Info { hkCdBody* a; hkCdBody* b; hkProcessCollisionInput* in; void* mgr; };
            Info info = { bodyA, bodyB, input, self->m_contactMgr };
            fn_00b13700(&info, self->m_allowedPenetration, minLim, maxLim, self->m_cache, &self->m_normal, out);
            fn_00a94f80(self, bodyA, bodyB, input, out);
            mon_end();
            return;
        }
    }

    if (sep > gsk[3]) {
        self->m_normal.w = sep;
        struct Ctx {
            Vec4 verts[16];
            Vec4 normal;
            float rA, rB, rExtra, rSumSq;
        } ctx;
        ctx.normal = self->m_normal;
        ctx.rA = bodyA->m_shape->m_radius;
        ctx.rB = bodyB->m_shape->m_radius;
        ctx.rExtra = input->m_extraRadius;
        float rSum = ctx.rA + ctx.rExtra + ctx.rB;
        ctx.rSumSq = rSum * rSum;

        unsigned char* slots = &self->m_numA;
        if (self->m_numPairs != 0) {
            bodyA->m_shape->vtbl->getSupportingVertex(bodyA->m_shape, slots + 4 + (int)self->m_numPairs * 8, (int)self->m_numA, ctx.verts);
            for (int i = (int)self->m_numA - 1; i >= 0; --i) {
                float vx = ctx.verts[i].x, vy = ctx.verts[i].y, vz = ctx.verts[i].z;
                ctx.verts[i].x = vx * mA[0] + vy * mA[4] + vz * mA[8] + mA[12];
                ctx.verts[i].y = vx * mA[1] + vy * mA[5] + vz * mA[9] + mA[13];
                ctx.verts[i].z = vx * mA[2] + vy * mA[6] + vz * mA[10] + mA[14];
                ctx.verts[i].w = 0.0f;
            }
            int off = (int)self->m_numA;
            bodyB->m_shape->vtbl->getSupportingVertex(bodyB->m_shape, slots + 4 + off * 2, (int)self->m_numB, ctx.verts + off);
            for (int i = (int)self->m_numB - 1; i >= 0; --i) {
                Vec4* v = &ctx.verts[off + i];
                float vx = v->x, vy = v->y, vz = v->z;
                v->x = vx * mB[0] + vy * mB[4] + vz * mB[8] + mB[12];
                v->y = vx * mB[1] + vy * mB[5] + vz * mB[9] + mB[13];
                v->z = vx * mB[2] + vy * mB[6] + vz * mB[10] + mB[14];
                v->w = 0.0f;
            }
        }
        fn_00b0eb80(slots, &ctx, 0, out, self->m_contactMgr);
        mon_end();
        return;
    }

    fn_00a94f80(self, bodyA, bodyB, input, out);
    mon_end();
}
