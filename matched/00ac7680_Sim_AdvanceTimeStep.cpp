// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Starts a time step for several threads: sets the times, tells the listeners and puts all islands in the queue.
// NAME: hkMultiThreadedSimulation_stepBeginSt
// hkpMultiThreadedSimulation::stepBeginSt(hkReal physicsDeltaTime) (Havok)
// Timer stamps + hkStepInfo start temp share one union (slot 0x18); six unused const float& refs before setMul4r fix the first setMul4 x87 order.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
    __forceinline void setTime(unsigned& lo) { _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); time = *(volatile unsigned*)&lo; }
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBegin(const char* n, unsigned& lo) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        h->setTime(lo);
        s.cur = (char*)(h + 1);
    }
}

typedef float hkReal;
struct hkBool { char m_bool; hkBool& operator=(bool b) { m_bool = (char)b; return *this; } operator bool() const { return m_bool != 0; } };

struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal(hkReal r) : m_real(r) {} __forceinline operator hkReal() const { return m_real; } };

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setMul4(const hkSimdReal& s, const hkVector4& a) { x = s.m_real * a.x; y = s.m_real * a.y; z = s.m_real * a.z; w = s.m_real * a.w; }
    __forceinline void setMul4r(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
};

struct __declspec(align(16)) hkStepInfo {
    hkReal m_startTime;
    hkReal m_endTime;
    hkReal m_deltaTime;
    hkReal m_invDeltaTime;
    __forceinline hkStepInfo(hkReal startTime, hkReal endTime) {
        m_startTime = startTime;
        m_endTime = endTime;
        m_deltaTime = endTime - startTime;
        m_invDeltaTime = (m_deltaTime == 0.0f) ? 0.0f : 1.0f / m_deltaTime;
    }
};

struct hkSolverInfo {
    char pad_0[0x10];
    hkVector4 m_globalAccelerationPerSubStep;   // 0x10
    hkVector4 m_globalAccelerationPerStep;      // 0x20
    char pad_30[0x124 - 0x30];
    hkReal m_deltaTime;                          // 0x124
    hkReal m_invDeltaTime;                       // 0x128
    int m_numSteps;                              // 0x12c
    char pad_130[8];
    hkReal m_invNumSteps;                        // 0x138
    char pad_13c;
    unsigned char m_deactivationNumInactiveFramesSelectFlag0;  // 0x13d
    unsigned char m_deactivationNumInactiveFramesSelectFlag1;  // 0x13e
    unsigned char m_deactivationIntegrateCounter;              // 0x13f

    __forceinline void incrementDeactivationFlags() {
        m_deactivationIntegrateCounter++;
        unsigned char c = m_deactivationIntegrateCounter;
        if (((c - 4) & 7) == 0)
            m_deactivationNumInactiveFramesSelectFlag0 ^= 1;
        if ((c & 7) == 0)
            m_deactivationNumInactiveFramesSelectFlag0 ^= 2;
        if ((c & 15) == 0) {
            m_deactivationIntegrateCounter = 0;
            m_deactivationNumInactiveFramesSelectFlag1 = 1 - m_deactivationNumInactiveFramesSelectFlag1;
        }
    }
};

struct hkpWorldDynamicsStepInfo {
    hkStepInfo m_stepInfo;       // 0x190
    hkSolverInfo m_solverInfo;   // 0x1a0
};

struct hkpWorld;
struct hkpWorldMaintenanceMgr {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void performMaintenance(hkpWorld* world, hkStepInfo& stepInfo);
};
struct hkpCollisionInput { char pad[0x20]; hkStepInfo m_stepInfo; };
struct WorldSub78 { char pad[0x1c]; hkBool m_flag; };

struct hkpWorld {
    char pad_0[0x10];
    hkVector4 m_gravity;                    // 0x10
    char pad_20[0x2c - 0x20];
    int m_numActiveIslands;                 // 0x2c
    char pad_30[8];
    int m_val38;                            // 0x38
    char pad_3c[0x10];
    hkpWorldMaintenanceMgr* m_maintenanceMgr;   // 0x4c
    char pad_50[0x18];
    hkpCollisionInput* m_collisionInput;    // 0x68
    char pad_6c[0xc];
    WorldSub78* m_sub78;                    // 0x78
    char pad_7c[4];
    int m_criticalOperationsLockCount;      // 0x80
    int m_lockCount84;                      // 0x84
    char pad_88[0x14];
    hkBool m_flag9c;                        // 0x9c
    char pad_9d[0x190 - 0x9d];
    hkpWorldDynamicsStepInfo m_dynamicsStepInfo;   // 0x190

    void checkDeterminism();                // 0xaa4520
};

void __cdecl hkpWorldOperationUtil_cleanupDirtyIslands(hkpWorld* world);   // 0xace730
void __cdecl hkNoOp5();                                                   // 0xbf33b0

struct __declspec(align(16)) hkJob {
    unsigned short m_jobSubType;
    unsigned short m_jobType;
    int m_a;
    int m_b;
    int m_c;
    int m_numIslands;
    int pad[3];
};
struct hkJobQueue {
    void setNumIslands(int n);                       // 0xbd9ac0
    void addJob(hkJob& job, int prio, int flags);    // 0xbd9c30
};

struct hkpMultiThreadedSimulation {
    void* vt;
    int pad_4;
    hkpWorld* m_world;              // 0x8
    char pad_c[8];
    hkReal m_currentPsiTime;        // 0x14
    hkReal m_physicsDeltaTime;      // 0x18
    char pad_1c[0x74 - 0x1c];
    hkBool m_flag74;                // 0x74
    char pad_75[0x104 - 0x75];
    int m_numIslands104;            // 0x104
    int m_val108;                   // 0x108
    char pad_10c[0x180 - 0x10c];
    hkJobQueue m_jobQueue;          // 0x180

    void notifyIslands();           // 0xac4b00
    void stepBeginSt(hkReal physicsDeltaTime);
};

// FUNCTION: 00ac7680
void hkpMultiThreadedSimulation::stepBeginSt(hkReal physicsDeltaTime) {
    union { hkReal st; unsigned lo1; unsigned lo2; } u;
    TimerBegin("TtSimulate", u.lo1);
    m_flag74 = true;
    m_world->m_criticalOperationsLockCount++;
    m_world->m_sub78->m_flag = true;
    m_physicsDeltaTime = physicsDeltaTime;
    u.st = m_currentPsiTime;
    hkStepInfo physicsStepInfo(u.st, m_currentPsiTime + m_physicsDeltaTime);
    m_world->m_dynamicsStepInfo.m_stepInfo = physicsStepInfo;
    m_world->m_collisionInput->m_stepInfo = physicsStepInfo;
    m_world->m_maintenanceMgr->performMaintenance(m_world, physicsStepInfo);
    hkpWorldOperationUtil_cleanupDirtyIslands(m_world);
    m_world->checkDeterminism();
    hkNoOp5();
    m_world->m_dynamicsStepInfo.m_stepInfo = physicsStepInfo;
    hkSolverInfo& si = m_world->m_dynamicsStepInfo.m_solverInfo;
    si.m_deltaTime = si.m_invNumSteps * physicsStepInfo.m_deltaTime;
    si.m_invDeltaTime = si.m_numSteps * physicsStepInfo.m_invDeltaTime;
    si.m_globalAccelerationPerSubStep.setMul4(si.m_deltaTime, m_world->m_gravity);
    si.m_globalAccelerationPerStep.setMul4r(physicsStepInfo.m_deltaTime, m_world->m_gravity);
    const float& dd3_0 = si.m_deltaTime;
    const float& dd3_1 = si.m_deltaTime;
    const float& dd3_2 = si.m_deltaTime;
    const float& dd3_3 = si.m_deltaTime;
    const float& dd3_4 = si.m_deltaTime;
    const float& dd3_5 = si.m_deltaTime;
    int numIslands = m_world->m_numActiveIslands;
    if (numIslands > 0) {
        if (m_world->m_flag9c) {
            m_world->m_lockCount84--;
            notifyIslands();
            m_world->m_lockCount84++;
        }
        hkJob job;
        job.m_jobSubType = 0;
        job.m_a = 0;
        job.m_b = 0;
        job.m_jobType = 0;
        job.m_numIslands = numIslands;
        m_jobQueue.setNumIslands(numIslands);
        m_jobQueue.addJob(job, 1, 0);
    }
    m_world->m_dynamicsStepInfo.m_solverInfo.incrementDeactivationFlags();
    m_numIslands104 = m_world->m_numActiveIslands;
    m_val108 = m_world->m_val38;
    m_world->checkDeterminism();
    TimerBegin("Et", u.lo2);
}
