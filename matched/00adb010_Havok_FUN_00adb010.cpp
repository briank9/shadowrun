// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Runs the solver setup callbacks and contact modifiers of the constraints that asked for them, then finishes the job.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;            // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;           // 0x195b754

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);   // 0xa49ce0
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct TimerCommand {
    const char* name;
    unsigned time;
    __forceinline void setTime() { _ReadWriteBarrier(); volatile unsigned lo = (unsigned)__rdtsc(); time = lo; }
};
struct TimerCommand2 : TimerCommand {
    int pad;
    const char* name2;
};
struct TimerCommand1 : TimerCommand {
    int pad;
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBeginList(const char* n, const char* n2) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand2* h = (TimerCommand2*)s.cur;
    if (h < (TimerCommand2*)s.end) {
        h->name = n;
        h->name2 = n2;
        h->setTime();
        s.cur = (char*)(h + 1);
    }
}
__forceinline void TimerEnd(const char* n) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand1* h = (TimerCommand1*)s.cur;
    if (h < (TimerCommand1*)s.end) {
        h->name = n;
        h->setTime();
        s.cur = (char*)(h + 1);
    }
}

struct hkpConstraintAtom {
    unsigned short m_type;
    char pad_2[0x12];
    hkpConstraintAtom* m_child;              // +0x14, modifier atoms (type >= 0x17) only
};
struct hkpConstraintQueryIn {
    char pad_0[0x30];
    char* m_bodyA;                           // +0x30
    char* m_bodyB;                           // +0x34
    void* m_transformA;                      // +0x38
    void* m_transformB;                      // +0x3c
    int pad_40[2];
    void* m_constraintInstance;              // +0x48
    void* m_constraintRuntime;               // +0x4c
};
struct hkpConstraintData {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void buildJacobianCallback(const hkpConstraintQueryIn& in);   // +0x24
};
struct hkpEntity {
    char pad_0[0x18];
    void* m_motion;                          // +0x18
    char pad_1c[0x64 - 0x1c];
    int m_solverData;                        // +0x64
};
struct hkpConstraintInstance {
    char pad_0[0xc];
    hkpConstraintData* m_data;               // +0x0c
    int pad_10;
    hkpEntity* m_entities[2];                // +0x14
};
struct hkConstraintInternal {
    hkpConstraintInstance* m_constraint;     // +0x00
    hkpEntity* m_entities[2];                // +0x04
    hkpConstraintAtom* m_atoms;              // +0x0c
    unsigned short m_atomsSize;              // +0x10
    unsigned char m_callbackRequest;         // +0x12
    char pad_13[9];
    void* m_runtime;                         // +0x1c
};
template<class T> struct hkArray { T* m_data; int m_size; };
struct hkpBuildJacobianTaskCollection {
    char pad_0[0x20];
    char* m_accumulators;                    // +0x20
    char pad_24[0x64 - 0x24];
    hkArray<hkConstraintInternal*> m_callbackConstraints;   // +0x64
};
struct ThreadStructure { char pad_0[0x50]; hkpConstraintQueryIn m_constraintQueryIn; };
struct FireJacobianSetupCallbackJob { char pad_0[8]; hkpBuildJacobianTaskCollection* m_tasks; };
struct JobQueue {
    int finishJobAndGetNextJob(int a, FireJacobianSetupCallbackJob* job, FireJacobianSetupCallbackJob* next, int b, int c);   // 0xbd9cb0
};
void hkFireAtomCallbacks(hkpConstraintData* data, const hkpConstraintQueryIn& in, hkpConstraintAtom* atom);   // 0xade4b0

// FUNCTION: 00adb010
void Havok_FUN_00adb010(ThreadStructure* tl, JobQueue* queue, FireJacobianSetupCallbackJob* job, int arg)
{
    hkpBuildJacobianTaskCollection* tasks = job->m_tasks;
    hkpConstraintQueryIn& in = tl->m_constraintQueryIn;
    if (tasks->m_callbackConstraints.m_size > 0) {
        TimerBeginList("LtIntegrate", "StFireJSCB");
        for (int i = 0; i < tasks->m_callbackConstraints.m_size; i++) {
            hkConstraintInternal* c = tasks->m_callbackConstraints.m_data[i];
            in.m_constraintInstance = c->m_constraint;
            in.m_constraintRuntime = c->m_runtime;
            in.m_bodyA = tasks->m_accumulators + c->m_entities[0]->m_solverData;
            in.m_bodyB = tasks->m_accumulators + c->m_entities[1]->m_solverData;
            in.m_transformA = c->m_constraint->m_entities[0]->m_motion;
            in.m_transformB = c->m_constraint->m_entities[1]->m_motion;
            if (c->m_callbackRequest & 1) {
                hkpConstraintAtom* atom = c->m_atoms;
hkpConstraintData* data = c->m_constraint->m_data;
while (atom->m_type >= 0x17) atom = atom->m_child;
hkFireAtomCallbacks(data, in, atom);
            }
            if (c->m_callbackRequest & 4)
                c->m_constraint->m_data->buildJacobianCallback(in);
        }
        {
            hkArray<hkConstraintInternal*>& a = tasks->m_callbackConstraints;
            int n = a.m_size;
            hkConstraintInternal** p = a.m_data;
            hkThreadMemory& mem = hkThreadMemory::getInstance();
            mem.deallocateChunk(p, n * 4, 3);
            a.m_data = 0;
            a.m_size = 0;
        }
        TimerEnd("lt");
    }
    queue->finishJobAndGetNextJob(0, job, job, 0, arg);
}
