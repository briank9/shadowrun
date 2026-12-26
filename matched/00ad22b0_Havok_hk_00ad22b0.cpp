// STATUS: MATCH
// NOTE: the value joins (x ? x : x) and _ReadWriteBarrier() uses are no-code knobs; they only steer instruction order and registers.
// FUNCTION: 00ad22b0
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Sets the time of the world back and changes the stored times of all agents and bodies to match.
// NAME: hkDefaultWorldMaintenanceMgr_resetWorldTime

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

__forceinline void Add(float& a, float b) { a += b; }
__forceinline void AddR(float& a, const float& b) { a += b; }
struct ShiftInfo {
    char pad_0[0x8];
    float m_newStart; // +0x8
    void apply(World* w, TimeStep* out);
};

__forceinline void Add4(float& a, float b) { a += b; }
#define NS m_newStart
__forceinline float Dur(const TimeStep& t) { return t.m_endTime - t.m_time; }
__forceinline void Set(TimeStep& s, float t, float dt) { s.m_time = t; s.m_endTime = t + dt; s.m_dt = dt; s.m_invDt = 1.0f / dt; }
__forceinline void SetR(TimeStep& s, const float& t, const float& dt) { s.m_time = t; s.m_endTime = t + dt; s.m_dt = dt; s.m_invDt = 1.0f / dt; }
typedef float hkReal;
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
#define BAR(x) if (x) { _ReadWriteBarrier(); } else { _ReadWriteBarrier(); }
void ShiftInfo::apply(World* w, TimeStep* out) {
    float dt = Tn(out)->m_endTime - out->m_time;BAR(w)
    TimeStep& s = w->m_step; s.m_time = m_newStart; s.m_endTime = NS + dt; s.m_dt = dt; s.m_invDt = 1.0f / dt;
    BAR(w)
    float delta = w->m_step.m_time - out->m_time;
    BroadPhase* bp = w->m_bp;
    { float& t = bp->m_10; t += delta; }
    bp->m_14 = w->m_step.m_time;
    if (bp->m_1c != -1.0f) w->m_bp->m_1c += delta;
    for (int i = 0; i < w->m_numIslands; ++i) {
         Island* island = w->m_islands[i];
        for (int j = 0; j < island->m_numEntities; ++j) {
            Entity* e = Tn(island->m_entities[j]); e->m_time += delta;
        }
        hk_00ad1cb0(island, out->m_endTime, w->m_step.m_endTime, w->m_ctx);
    }
    w->m_bp->shiftTime(delta);
    *out = w->m_step;
    w->m_ctx->m_step = w->m_step;
}
