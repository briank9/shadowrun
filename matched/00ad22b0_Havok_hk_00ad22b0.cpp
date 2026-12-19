// FUNCTION: 0x00ad22b0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// STATUS: PARTIAL 9.2%

struct TimeStep {
    float m_time;      // +0x0
    float m_endTime;   // +0x4
    float m_dt;        // +0x8
    float m_invDt;     // +0xc
};

struct Entity {
    char pad_0[0xfc];
    float m_time;      // +0xfc
};

struct Island {
    char pad_0[0x4c];
    Entity** m_entities; // +0x4c
    int m_numEntities;   // +0x50
};

struct BroadPhase {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void vA();
    virtual void vB();
    virtual void vC();
    virtual void shiftTime(float delta); // +0x34
    char pad_4[0xc];
    float m_10; // +0x10
    float m_14; // +0x14
    float m_18; // +0x18
    float m_1c; // +0x1c
};

struct Context {
    char pad_0[0x20];
    TimeStep m_step; // +0x20
};

struct World {
    char pad_0[0x8];
    BroadPhase* m_bp;    // +0x8
    char pad_c[0x1c];
    Island** m_islands;  // +0x28
    int m_numIslands;    // +0x2c
    char pad_30[0x38];
    Context* m_ctx;      // +0x68
    char pad_6c[0x124];
    TimeStep m_step;     // +0x190
};

extern "C" void __cdecl hk_00ad1cb0(Island* island, float endTime, float newEndTime, Context* ctx);

struct ShiftInfo {
    char pad_0[0x8];
    float m_newStart; // +0x8
    void apply(World* w, TimeStep* out);
};

void ShiftInfo::apply(World* w, TimeStep* out) {
    float dt = out->m_endTime - out->m_time;
    w->m_step.m_time = m_newStart;
    w->m_step.m_endTime = m_newStart + dt;
    w->m_step.m_dt = dt;
    w->m_step.m_invDt = 1.0f / dt;
    float delta = w->m_step.m_time - out->m_time;
    BroadPhase* bp = w->m_bp;
    bp->m_10 += delta;
    bp->m_14 = w->m_step.m_time;
    if (bp->m_1c != -1.0f) {
        w->m_bp->m_1c += delta;
    }
    for (int i = 0; i < w->m_numIslands; ++i) {
        Island* island = w->m_islands[i];
        for (int j = 0; j < island->m_numEntities; ++j) {
            island->m_entities[j]->m_time += delta;
        }
        hk_00ad1cb0(island, out->m_endTime, w->m_step.m_endTime, w->m_ctx);
    }
    w->m_bp->shiftTime(delta);
    *out = w->m_step;
    w->m_ctx->m_step = w->m_step;
}
