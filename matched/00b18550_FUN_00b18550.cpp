// STATUS: PARTIAL (5.9%)
// FUNCTION: 0x00b18550
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

__declspec(align(16)) struct hkVec4 {
    float x, y, z, w;
};

__declspec(align(16)) struct hkMotion {
    unsigned char pad00[0x40];
    hkVec4 m_a;
    hkVec4 m_b;
    unsigned char pad60[0x3c];
    float m_r1;
    float m_r2;
};

struct hkBody {
    unsigned char pad00[0x08];
    hkMotion* m_motion;
};

struct hkInput {
    unsigned char pad00[0x10];
    unsigned char m_flag;
};

struct hkCtx {
    void** vtbl;
    float m_min;
    unsigned char pad08[0x18];
    float m_t0;
    float m_t1;
    float m_dt;
    unsigned char pad2c[0x04];
    hkInput* m_in;
};

struct hkAgent {
    unsigned char m_type;
    unsigned char m_idx;
    unsigned char m_hasContact;
    unsigned char pad03;
    void* m_child;
    unsigned char pad08[0x04];
    void* m_data;
    unsigned char pad10[0x04];
    hkBody* m_bodyA;
    hkBody* m_bodyB;
    float m_time;
    hkVec4 m_normal;
    unsigned char m_manifold[0x40];
};

struct hkQuery {
    hkBody* bA;
    hkBody* bB;
    hkCtx* ctx;
    void* data;
    unsigned char pad10[0x44];
    float f54;
    unsigned char pad58[0x08];
    hkVec4 delta;

    void GjkQuery(hkMotion* mA, hkMotion* mB) {
        typedef void (__thiscall *Fn)(hkQuery*, hkMotion*, hkMotion*);
        ((Fn)0x00b3d020)(this, mA, mB);
    }
};

static inline void __cdecl StepMotion(void* out, float t, void* dst) {
    typedef void (__cdecl *Fn)(void*, float, void*);
    ((Fn)0x00b3f820)(out, t, dst);
}

extern "C" void __cdecl Havok_FUN_00b18550(hkAgent* self, hkCtx* ctx, void* outManifold) {
    int type = self->m_type;
    if (type == 2) {
        hkQuery q;
        q.bA = self->m_bodyA;
        q.bB = self->m_bodyB;
        q.ctx = ctx;
        q.data = self->m_data;

        float dt = ctx->m_dt;
        hkMotion* mA = q.bA->m_motion;
        hkMotion* mB = q.bB->m_motion;

        float ax = mA->m_a.x - mA->m_b.x;
        float ay = mA->m_a.y - mA->m_b.y;
        float az = mA->m_a.z - mA->m_b.z;

        float bx = mB->m_b.x - mB->m_a.x;
        float by = mB->m_b.y - mB->m_a.y;
        float bz = mB->m_b.z - mB->m_a.z;

        float sA = mA->m_b.w * dt;
        float sB = mB->m_b.w * dt;
        q.delta.x = ax * sA + bx * sB;
        q.delta.y = ay * sA + by * sB;
        q.delta.z = az * sA + bz * sB;
        q.delta.w = sA * mA->m_r1 * mA->m_r2 + sB * mB->m_r1 * mB->m_r2;

        q.GjkQuery(mA, mB);
        q.f54 = 0.0f;

        typedef void (__cdecl *EmitFn)(hkQuery*, hkAgent*, hkVec4*, int, void*);
        EmitFn fn = *(EmitFn*)((char*)ctx->vtbl + (self->m_idx << 6) + 0x16c8);
        fn(&q, self, &self->m_normal, 0, outManifold);
        return;
    }

    if (type == 4) {
        hkQuery q;
        q.bA = self->m_bodyA;
        q.bB = self->m_bodyB;
        q.ctx = ctx;
        q.data = self->m_data;
        q.f54 = 0.0f;

        float dt = ctx->m_dt;
        hkMotion* mA = q.bA->m_motion;
        hkMotion* mB = q.bB->m_motion;

        float ax = mA->m_a.x - mA->m_b.x;
        float ay = mA->m_a.y - mA->m_b.y;
        float az = mA->m_a.z - mA->m_b.z;

        float bx = mB->m_b.x - mB->m_a.x;
        float by = mB->m_b.y - mB->m_a.y;
        float bz = mB->m_b.z - mB->m_a.z;

        float sA = mA->m_b.w * dt;
        float sB = mB->m_b.w * dt;
        q.delta.x = ax * sA + bx * sB;
        q.delta.y = ay * sA + by * sB;
        q.delta.z = az * sA + bz * sB;
        q.delta.w = sA * mA->m_r1 * mA->m_r2 + sB * mB->m_r1 * mB->m_r2;

        if (self->m_time == ctx->m_t0) {
            if (!ctx->m_in->m_flag) {
                self->m_time = ctx->m_t1;
                self->m_normal.x = 0.0f;
                self->m_normal.y = 0.0f;
                self->m_normal.z = 0.0f;
                self->m_normal.w = *(const float*)0x00fc9b98;
                q.f54 = *(const float*)0x00fc9b98;
                q.GjkQuery(mA, mB);
                typedef void (__cdecl *EmitFn)(hkQuery*, hkAgent*, void*, hkVec4*, void*);
                EmitFn fn = *(EmitFn*)((char*)ctx->vtbl + (self->m_idx << 6) + 0x16c8);
                fn(&q, self, self->m_manifold, &self->m_normal, outManifold);
                return;
            }
            unsigned char bufA[0x40];
            unsigned char bufB[0x40];
            StepMotion(&mA->m_a, ctx->m_t0, bufA);
            StepMotion(&mB->m_a, ctx->m_t0, bufB);

            typedef void (__cdecl *ResFn)(void*, void*, hkVec4*);
            ResFn rfn = *(ResFn*)((char*)ctx->vtbl + (self->m_idx << 6) + 0x16c4);
            rfn(bufA, self->m_manifold, &self->m_normal);
            self->m_time = ctx->m_t1;
        }

        float proj = self->m_normal.x * q.delta.x + self->m_normal.y * q.delta.y + self->m_normal.z * q.delta.z + q.delta.w;
        float rem = self->m_normal.w - proj;
        if (rem <= ctx->m_min) {
            self->m_normal.w = rem;
            if (self->m_hasContact) {
                typedef void (__cdecl *AddFn)(hkAgent*, void*, void*, void*);
                AddFn afn = *(AddFn*)((char*)ctx->vtbl + (self->m_idx << 6) + 0x16a8);
                afn(self, self->m_manifold, self->m_data, *(void**)((char*)outManifold + 0x04));
            }
        }
        return;
    }

    if (type == 6) {
        typedef void (__thiscall *ChildFn)(void*, hkBody*, hkBody*, hkCtx*, void*);
        void** v = *(void***)self->m_child;
        ((ChildFn)v[5])(self->m_child, self->m_bodyA, self->m_bodyB, ctx, outManifold);
    }
}
