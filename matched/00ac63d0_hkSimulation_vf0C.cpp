// FUNCTION: 00ac63d0
// FLAGS: /O2 /Gy /GS- /EHs-c-
// STATUS: 4.8% Havok monitor+rdtsc+x87 loop scheduling differs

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
        volatile unsigned int t = (unsigned int)__rdtsc();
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

struct hkIsland {
    char pad_0[0x4c];
    int m_f4c;
    int m_f50;
    char pad_54[8];
    char m_contacts; // 0x5c
};

struct hkProcessCollisionInput {
    int m_basePtr; // 0x00
    char pad_4[0xc];
    char m_flag10; // 0x10
    char pad_11[0xf];
    hkVec4 m_vec; // 0x20
    int m_ptr30; // 0x30
};

struct hkWorld {
    char pad_0[0x28];
    hkIsland** m_islands; // 0x28
    int m_numIslands; // 0x2c
    char pad_30[0x38];
    hkProcessCollisionInput* m_processInput; // 0x68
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

struct hkSimulation {
    void* vtbl;
    char pad_4[4];
    hkWorld* m_world; // 0x08
};

typedef void (__cdecl *BpFn)(int, int, hkWorld*);
typedef void (__cdecl *NpFn)(hkIsland*, void*, hkProcessCollisionInput*);
typedef void (__cdecl *PostCollideCbFn)(hkWorld*, hkIsland*, const hkVec4*);
static BpFn const BpSetup = (BpFn)0x00ac5f50;
static NpFn const NpCollide = (NpFn)0x00b18ab0;
static PostCollideCbFn const PostCollideCb = (PostCollideCbFn)0x00accc90;

extern "C" void __fastcall hkSimulation_vf0C(hkSimulation* self, int /*edx*/, const hkVec4* stepInfo) {
    hkTimerBegin("TtCollide");

    self->m_world->m_stepInfo = *stepInfo;
    self->m_world->m_processInput->m_vec = *stepInfo;
    hkWorld* w = self->m_world;
    w->m_f2c4 = w->m_f2d8 * stepInfo->z;
    w->m_f2c8 = (float)w->m_i2cc * stepInfo->w;

    self->m_world->m_criticalSectionLockCount++;
    hkWorld* world1 = self->m_world;
    for (int i = 0; i < world1->m_numIslands; i++) {
        hkIsland* isl = world1->m_islands[i];
        BpSetup(isl->m_f4c, isl->m_f50, self->m_world);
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
        hkProcessCollisionInput* input = self->m_world->m_processInput;
        hkTimerBegin("TtNarrowPhase");
        input->m_ptr30 = input->m_basePtr + 0x1b3c;
        input->m_flag10 = 0;
        NpCollide(isl, &isl->m_contacts, input);
        hkTimerEnd();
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
