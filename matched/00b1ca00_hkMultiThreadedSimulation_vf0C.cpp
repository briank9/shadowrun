// FUNCTION: 00b1ca00
// FLAGS: /O2 /Gy /GS- /EHs-c-
// STATUS: 10.4% - timer read placed after a barrier as in the matched monitor-stream siblings; Havok monitor+rdtsc+x87 loop scheduling differs

#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

struct hkMonitorStream {
    char pad_0[4];
    char* m_start;
    char pad_8[4];
    char* m_capacityMinus16;
};

static unsigned long& g_monitorTls = *(unsigned long*)0x0195b8f8;
static int* g_errorFlag = *(int**)0x0195b8e4;

static inline void hkTimerBegin(const char* name) {
    hkMonitorStream* ms = (hkMonitorStream*)TlsGetValue(g_monitorTls);
    char* p = ms->m_start;
    if (p < ms->m_capacityMinus16) {
        *(const char**)p = name;
        _ReadWriteBarrier();
        unsigned int t = (unsigned int)__rdtsc();
        *(unsigned int*)(p + 4) = t;
        ms->m_start = p + 12;
    }
}

static inline void hkTimerEnd() {
    hkTimerBegin((const char*)0x00f2f250);
}

struct hkVec4 {
    float x, y, z, w;
};

struct hkShape {
    char pad_0[0x90];
    int m_userData;
    char pad_94[0x14];
    char m_type; // 0xa8
};

struct hkAgentEntry {
    char pad_0[4];
    hkShape* m_bodyA; // 0x04
    hkShape* m_bodyB; // 0x08
    char pad_c[0xc];
    void* m_agent; // 0x18
    char pad_1c[0x24];
}; // size 0x40

struct hkIsland {
    char pad_0[0x4c];
    int m_f4c;
    int m_f50;
};

struct hkStepInfo {
    hkVec4 m_vec; // 0x20
};

struct hkWorld {
    char pad_0[0x28];
    hkIsland** m_islands; // 0x28
    int m_numIslands; // 0x2c
    char pad_30[0x38];
    hkStepInfo* m_processInput; // 0x68
    char pad_6c[0x10];
    int m_criticalSectionPending; // 0x7c
    int m_criticalSectionLockCount; // 0x80
    char pad_84[4];
    char m_blockOperations; // 0x88
    char pad_89[0xe7];
    int m_islandPostCollideListeners; // 0x170
    char pad_174[0x1c];
    hkVec4 m_stepInfo; // 0x190
    char pad_1a0[0x124];
    float m_f2c4; // 0x2c4
    float m_f2c8; // 0x2c8
    int m_i2cc; // 0x2cc
    char pad_2d0[8];
    float m_f2d8; // 0x2d8

    void unmarkCriticalSection() {
        m_criticalSectionLockCount--;
        if (m_criticalSectionLockCount == 0 && m_criticalSectionPending != 0 && m_blockOperations == 0) {
            typedef void (__thiscall *FlushFn)(hkWorld*);
            ((FlushFn)0x00aa4650)(this);
        }
    }
};

struct hkMultiThreadedSimulation {
    void* vtbl;
    char pad_4[4];
    hkWorld* m_world; // 0x08
    char pad_c[0x18];
    int m_useAgents; // 0x24
    char pad_28[8];
    hkAgentEntry* m_agents; // 0x30
    int m_numAgents; // 0x34

    void broadPhaseUpdate(int a, int b, hkWorld* w, int c);
    void narrowPhase(hkIsland* island, hkStepInfo* input);
};

typedef void (__thiscall *AgentCleanupFn)(void*, void*, void*, int, void*);
typedef void (__cdecl *PostCollideCbFn)(hkWorld*, hkIsland*, const hkVec4*);
static PostCollideCbFn const PostCollideCb = (PostCollideCbFn)0x00accc90;

extern "C" void __fastcall hkMultiThreadedSimulation_vf0C(hkMultiThreadedSimulation* self, int /*edx*/, const hkVec4* stepInfo) {
    hkTimerBegin("TtCollide");

    if (self->m_useAgents != 0) {
        for (int i = self->m_numAgents - 1; i >= 0; i--) {
            hkAgentEntry* e = &self->m_agents[i];
            hkShape* a = e->m_bodyA;
            int userData;
            if (a->m_type == 7) {
                userData = e->m_bodyB->m_userData;
            } else {
                userData = a->m_userData;
            }
            void** vtbl = *(void***)e->m_agent;
            ((AgentCleanupFn)vtbl[0x1c / 4])(e->m_agent, (char*)a + 0x10, (char*)e->m_bodyB + 0x10, userData, (char*)e + 0x10);
        }
        self->m_numAgents = 0;
    }

    self->m_world->m_stepInfo = *stepInfo;
    self->m_world->m_processInput->m_vec = *stepInfo;
    hkWorld* w = self->m_world;
    w->m_f2c4 = w->m_f2d8 * stepInfo->z;
    w->m_f2c8 = (float)w->m_i2cc * stepInfo->w;

    self->m_world->m_criticalSectionLockCount++;
    hkWorld* world1 = self->m_world;
    for (int i = 0; i < world1->m_numIslands; i++) {
        hkIsland* isl = world1->m_islands[i];
        typedef void (__thiscall *BpFn)(hkMultiThreadedSimulation*, int, int, hkWorld*, int);
        ((BpFn)0x00b1b430)(self, isl->m_f4c, isl->m_f50, self->m_world, 0);
        if (g_errorFlag[1] == 1) {
            self->m_world->unmarkCriticalSection();
            hkTimerEnd();
            return;
        }
    }
    self->m_world->unmarkCriticalSection();

    self->m_world->m_criticalSectionLockCount++;
    hkWorld* world2 = self->m_world;
    for (int i = 0; i < world2->m_numIslands; i++) {
        hkIsland* isl = world2->m_islands[i];
        typedef void (__thiscall *NpFn)(hkMultiThreadedSimulation*, hkIsland*, hkStepInfo*);
        ((NpFn)0x00b1b160)(self, isl, self->m_world->m_processInput);
        if (g_errorFlag[1] == 1) {
            self->m_world->unmarkCriticalSection();
            hkTimerEnd();
            return;
        }
        if (self->m_world->m_islandPostCollideListeners != 0) {
            hkTimerBegin("TtIslandPostCollideCb");
            PostCollideCb(self->m_world, isl, stepInfo);
            hkTimerEnd();
        }
    }
    self->m_world->unmarkCriticalSection();

    hkTimerEnd();
}
