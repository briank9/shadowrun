// STATUS: PARTIAL (14.6%)
// FUNCTION: 0x00ac6820
// FLAGS: /O2 /Gy

struct hkStepInfo {
    float m_startTime;
    float m_endTime;
    float m_deltaTime;
    float m_invDeltaTime;
};

struct hkWorldTime {
    char pad00[0x10];
    float m_currentTime; // +0x10
    float m_currentPsiTime; // +0x14
};

struct hkStepStorage {
    char pad00[0x20];
    hkStepInfo m_stepInfo; // +0x20
};

struct hkWorld {
    char pad00[0x08];
    hkWorldTime* m_worldTime;    // +0x08
    char pad0c[0x5c];
    hkStepStorage* m_stepStorage;// +0x68
    char pad6c[0x10];
    int m_pendingOps;            // +0x7c
    int m_criticalOperationsLockCount; // +0x80
    char pad84[0x04];
    unsigned char m_blockPost;   // +0x88
};

struct hkCmd {
    unsigned char m_op;
    char pad01[3];
    void* m_ptr;
    unsigned short m_count;
};

extern "C" void __cdecl hk_appendCmd(hkWorld* world, hkCmd* cmd);
extern "C" void __cdecl hk_00b40240(float t, char* obj);
extern "C" void __cdecl hk_00ad59c0(hkStepInfo* info, void** entities, int count, int flags);
extern "C" void __cdecl hk_broadPhaseSetup(void** entities, int count, hkWorld* world);
extern "C" void __cdecl hk_00ad1c80(void* entity, hkStepStorage* storage);
extern "C" void __cdecl hk_00ac5330(void** entities, int count, hkStepStorage* storage, void* cb, int arg);
extern "C" void __cdecl hk_flushOps(hkWorld* world);
extern "C" void hk_00ac5280();

struct hkSimulation {
    void vf0B(void** entities, int numEntities, hkWorld* world);
};

void hkSimulation::vf0B(void** entities, int numEntities, hkWorld* world) {
    if (world->m_criticalOperationsLockCount != 0) {
        hkCmd cmd;
        cmd.m_op = 0x16;
        cmd.m_ptr = entities;
        cmd.m_count = (unsigned short)numEntities;
        hk_appendCmd(world, &cmd);
        return;
    }

    world->m_criticalOperationsLockCount = 1;
    hkStepInfo info;
    info.m_endTime = world->m_worldTime->m_currentPsiTime;
    info.m_startTime = world->m_worldTime->m_currentTime;
    info.m_deltaTime = info.m_endTime - info.m_startTime;
    info.m_invDeltaTime = (info.m_deltaTime == 0.0f) ? 0.0f : (1.0f / info.m_deltaTime);

    hkStepStorage* st = world->m_stepStorage;
    st->m_stepInfo.m_startTime = info.m_startTime;
    st->m_stepInfo.m_endTime = info.m_endTime;
    st->m_stepInfo.m_deltaTime = info.m_deltaTime;
    st->m_stepInfo.m_invDeltaTime = info.m_invDeltaTime;

    for (int i = 0; i < numEntities; ++i) {
        hk_00b40240(world->m_worldTime->m_currentTime, (char*)entities[i] + 0xb0);
    }

    hk_00ad59c0(&info, entities, numEntities, 0xa0);
    hk_broadPhaseSetup(entities, numEntities, world);

    for (int i = 0; i < numEntities; ++i) {
        hk_00ad1c80(entities[i], world->m_stepStorage);
    }

    hk_00ac5330(entities, numEntities, world->m_stepStorage, (void*)&hk_00ac5280, 0);

    --world->m_criticalOperationsLockCount;
    if (world->m_criticalOperationsLockCount == 0 && world->m_pendingOps != 0 && world->m_blockPost == 0) {
        hk_flushOps(world);
    }
}
