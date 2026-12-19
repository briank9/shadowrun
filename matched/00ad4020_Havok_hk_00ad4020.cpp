// FUNCTION: 00ad4020
// NAME: Havok::hk_00ad4020
// SIZE: 720
// COMPILER: RTM
// FLAGS: /O2 /Gy

struct BodyInfo {
    char pad0[0x64];
    unsigned int m_offset;
};

struct ConstraintData {
    int pad0;
    BodyInfo* m_bodyA;
    BodyInfo* m_bodyB;
};

struct ConstraintItem {
    char pad0[0x1c];
    char m_flag;
    char pad1[0x0b];
    ConstraintData* m_data;
};

struct BatchCtx {
    char pad0[0x08];
    char* m_out;
    char* m_bodies;
    char pad1[0x08];
    char* m_transforms;
};

void __cdecl hk_00ad4020(BatchCtx* ctx, ConstraintItem** items, int count, int* out) {
    (void)out;
    ConstraintItem** end = items + count;
    char* dst = ctx->m_out;
    for (ConstraintItem** it = items; it < end; ++it) {
        ConstraintItem* c = *it;
        ConstraintData* d = c->m_data;
        char* bodyA = ctx->m_bodies + d->m_bodyA->m_offset;
        char* bodyB = ctx->m_bodies + d->m_bodyB->m_offset;
        *(char**)(dst + 0x30) = bodyA;
        *(char**)(dst + 0x34) = bodyB;
        unsigned int idxA = (d->m_bodyA->m_offset >> 7) * 0x20;
        unsigned int idxB = (d->m_bodyB->m_offset >> 7) * 0x20;
        int* srcA = (int*)(ctx->m_transforms + idxA);
        int* srcB = (int*)(ctx->m_transforms + idxB);
        int* dstA = (int*)(bodyA + 0x40);
        int* dstB = (int*)(bodyB + 0x40);
        for (int k = 0; k < 8; k++) {
            dstA[k] = srcA[k];
            dstB[k] = srcB[k];
        }
        (void)c->m_flag;
    }
}
