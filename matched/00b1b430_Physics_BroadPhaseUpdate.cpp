// STATUS: PARTIAL (4.8%)
// FUNCTION: 0x00b1b430
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <windows.h>

extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

struct MonitorStream {
    char pad00[4];
    unsigned int* m_start;
    char pad08[4];
    unsigned int* m_capacityEnd;
};

struct LifoAllocator {
    void** vtbl;
    char pad04[0x1c];
    unsigned int m_cur;   // +0x20 (index 8)
    unsigned int pad24;
    unsigned int m_last;  // +0x28 (index 10)
    unsigned int m_end;   // +0x2c (index 11)
};

struct MemStats {
    char pad00[4];
    int m_overflow;       // +0x04
    int m_limit;          // +0x08
    char pad0c[8];
    int m_used1;          // +0x14
    char pad18[0x10];
    int m_used2;          // +0x28
};

struct hkVec4 {
    float x, y, z, w;
};

struct hkAabb {
    hkVec4 m_min;
    hkVec4 m_max;
};

struct Motion {
    char pad00[0x40];
    hkVec4 m_pos;         // +0x40
    hkVec4 m_oldPos;      // +0x50
    char pad60[0x3c];
    float m_maxLinVel;    // +0x9c
    float m_stepDt;       // +0xa0
};

struct ShapeVtbl {
    void* pad00[6];
    void (__thiscall* getAabb)(void* shape, hkAabb* out, Motion* m, float tol);
};

struct Shape {
    ShapeVtbl* vtbl;
};

struct Entity {
    char pad00[0x10];
    Shape* m_shape;       // +0x10
    char pad14[4];
    Motion* m_motion;     // +0x18
    char pad1c[8];
    char m_bpHandle;      // +0x24
    char pad25[0x6b];
    void* m_world;        // +0x90
};

struct BroadPhase {
    void** vtbl;
    char pad04[0x0c];
    int m_isLocked;       // +0x10
};

struct SimParams {
    char pad00[4];
    float m_collisionTol; // +0x04
};

struct World {
    char pad00[0x54];
    BroadPhase* m_bp;     // +0x54
    char pad58[0x10];
    SimParams* m_params;  // +0x68
    int m_dispatch;       // +0x6c
    char pad70[0x29c];
    unsigned int m_maxPairs; // +0x30c
};

struct hkArrayPair {
    void* m_data;
    int m_size;
    unsigned int m_capAndFlags;
};

extern DWORD g_hkMonitorStreamTlsIndex;
extern DWORD g_hkLifoTlsIndex;
extern MemStats* g_hkMemStats;
extern const char g_bpEndTag[];

extern void Wrap_Forward0060a190(void);
extern void w_LeaveCriticalSection(void);
extern void Sort_MergeRangeRecords(hkArrayPair* a, hkArrayPair* b);
extern void Lock_ConditionalEnter(void* w);
extern void Obj_DispatchEntriesVirtual(void* data, int count);
extern void Collision_ProcessPairs(void* data, int count, int dispatch);
extern void Lock_ReleaseSlotCritSection(void* w);
extern void Pool_FreeBlock(void* ptr, int bytes, int memType);

static inline void emitBegin(const char* name, const char* sub) {
    MonitorStream* s = (MonitorStream*)TlsGetValue(g_hkMonitorStreamTlsIndex);
    unsigned int* p = s->m_start;
    if (p < s->m_capacityEnd) {
        p[0] = (unsigned int)name;
        p[3] = (unsigned int)sub;
        p[1] = (unsigned int)__rdtsc();
        s->m_start = p + 4;
    }
}

static inline void emitSwitch(const char* name) {
    MonitorStream* s = (MonitorStream*)TlsGetValue(g_hkMonitorStreamTlsIndex);
    unsigned int* p = s->m_start;
    if (p < s->m_capacityEnd) {
        p[0] = (unsigned int)name;
        p[1] = (unsigned int)__rdtsc();
        s->m_start = p + 3;
    }
}

static inline void* lifoAlloc(unsigned int bytes) {
    LifoAllocator* a = (LifoAllocator*)TlsGetValue(g_hkLifoTlsIndex);
    unsigned int cur = a->m_cur;
    unsigned int next = cur + ((bytes + 16u) & ~15u);
    if (next > a->m_end) {
        typedef void* (__thiscall* AllocFn)(LifoAllocator*, unsigned int);
        return ((AllocFn)a->vtbl[5])(a, bytes);
    }
    a->m_cur = next;
    return (void*)cur;
}

static inline void lifoFree(void* ptr) {
    LifoAllocator* a = (LifoAllocator*)TlsGetValue(g_hkLifoTlsIndex);
    a->m_cur = (unsigned int)ptr;
    if ((unsigned int)ptr == a->m_last) {
        typedef void (__thiscall* FreeFn)(LifoAllocator*, void*);
        ((FreeFn)a->vtbl[6])(a, ptr);
    }
}

void Physics_BroadPhaseUpdate(Entity** entities, int numEntities, World* world, volatile char* exportFlag) {
    if (numEntities == 0) {
        return;
    }

    emitBegin("LtBroadPhase", "StInitMem");

    unsigned int maxPairs = world->m_maxPairs;
    hkArrayPair newPairs = { lifoAlloc(maxPairs * 8), 0, maxPairs | 0x80000000u };
    maxPairs = world->m_maxPairs;
    hkArrayPair delPairs = { lifoAlloc(maxPairs * 8), 0, maxPairs | 0x80000000u };
    hkAabb* aabbs = (hkAabb*)lifoAlloc((unsigned int)numEntities * 0x20u);
    void** handles = (void**)lifoAlloc((unsigned int)numEntities * 4u);

    float halfTol = world->m_params->m_collisionTol * 0.5f;

    emitSwitch("StCalcAabbs");

    for (int i = 0; i < numEntities; ++i) {
        Entity* e = entities[i];
        Motion* m = e->m_motion;
        handles[i] = &e->m_bpHandle;
        float tol = m->m_maxLinVel * m->m_stepDt + halfTol;
        e->m_shape->vtbl->getAabb(e->m_shape, &aabbs[i], m, tol);

        float pad = halfTol + m->m_stepDt;
        float minX = m->m_oldPos.x - pad;
        float minY = m->m_oldPos.y - pad;
        float minZ = m->m_oldPos.z - pad;
        float minW = m->m_oldPos.w - pad;
        float maxX = m->m_oldPos.x + pad;
        float maxY = m->m_oldPos.y + pad;
        float maxZ = m->m_oldPos.z + pad;
        float maxW = m->m_oldPos.w + pad;

        if (minX < aabbs[i].m_min.x) aabbs[i].m_min.x = minX;
        if (minY < aabbs[i].m_min.y) aabbs[i].m_min.y = minY;
        if (minZ < aabbs[i].m_min.z) aabbs[i].m_min.z = minZ;
        if (minW < aabbs[i].m_min.w) aabbs[i].m_min.w = minW;

        if (aabbs[i].m_max.x < maxX) aabbs[i].m_max.x = maxX;
        if (aabbs[i].m_max.y < maxY) aabbs[i].m_max.y = maxY;
        if (aabbs[i].m_max.z < maxZ) aabbs[i].m_max.z = maxZ;
        if (aabbs[i].m_max.w < maxW) aabbs[i].m_max.w = maxW;

        float dx = m->m_pos.x - m->m_oldPos.x;
        float dy = m->m_pos.y - m->m_oldPos.y;
        float dz = m->m_pos.z - m->m_oldPos.z;
        float dw = m->m_pos.w - m->m_oldPos.w;

        aabbs[i].m_min.x += (dx <= 0.0f) ? dx : 0.0f;
        aabbs[i].m_min.y += (dy <= 0.0f) ? dy : 0.0f;
        aabbs[i].m_min.z += (dz <= 0.0f) ? dz : 0.0f;
        aabbs[i].m_min.w += (dw <= 0.0f) ? dw : 0.0f;
        aabbs[i].m_max.x += (dx >= 0.0f) ? dx : 0.0f;
        aabbs[i].m_max.y += (dy >= 0.0f) ? dy : 0.0f;
        aabbs[i].m_max.z += (dz >= 0.0f) ? dz : 0.0f;
        aabbs[i].m_max.w += (dw >= 0.0f) ? dw : 0.0f;
    }

    emitSwitch("St3AxisSweep");

    if (world->m_bp->m_isLocked != 0) {
        Wrap_Forward0060a190();
    }
    typedef void (__thiscall* UpdateFn)(BroadPhase*, void**, hkAabb*, int, hkArrayPair*, hkArrayPair*);
    ((UpdateFn)world->m_bp->vtbl[7])(world->m_bp, handles, aabbs, numEntities, &newPairs, &delPairs);
    if (world->m_bp->m_isLocked != 0) {
        w_LeaveCriticalSection();
    }

    lifoFree(handles);
    lifoFree(aabbs);

    if (exportFlag && *exportFlag != 1) {
        emitSwitch("TtWaitForExport");
        while (*exportFlag != 1) {}
        emitSwitch(g_bpEndTag);
    }

    if (newPairs.m_size + delPairs.m_size > 0) {
        emitSwitch("StRemoveDup");
        Sort_MergeRangeRecords(&newPairs, &delPairs);
        emitSwitch("StRemoveAgt");
        Lock_ConditionalEnter(entities[0]->m_world);
        Obj_DispatchEntriesVirtual(delPairs.m_data, delPairs.m_size);
        int used = g_hkMemStats->m_used2 + g_hkMemStats->m_used1;
        unsigned int avail = (used < g_hkMemStats->m_limit) ? (unsigned int)(g_hkMemStats->m_limit - used) : 0u;
        if (avail < (unsigned int)(newPairs.m_size * 0x400)) {
            g_hkMemStats->m_overflow = 1;
        } else {
            emitSwitch("StAddAgt");
            int disp = (world->m_dispatch == 0) ? 0 : (world->m_dispatch + 8);
            Collision_ProcessPairs(newPairs.m_data, newPairs.m_size, disp);
        }
        Lock_ReleaseSlotCritSection(entities[0]->m_world);
    }

    emitSwitch(g_bpEndTag);

    lifoFree(delPairs.m_data);
    if ((int)delPairs.m_capAndFlags >= 0) {
        TlsGetValue(g_hkLifoTlsIndex);
        Pool_FreeBlock(delPairs.m_data, (int)(delPairs.m_capAndFlags * 8), 0x15);
    }
    lifoFree(newPairs.m_data);
    if ((int)newPairs.m_capAndFlags >= 0) {
        TlsGetValue(g_hkLifoTlsIndex);
        Pool_FreeBlock(newPairs.m_data, (int)(newPairs.m_capAndFlags * 8), 0x15);
    }
}
