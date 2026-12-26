// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Work for a thread of the simulation: builds the solver data for a part of the constraints (StBuildJac).
// NAME: hkMt_BuildJacobiansJob
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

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
__forceinline void TimerBeginList(const char* n, const char* n2, volatile unsigned& lo) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand2* h = (TimerCommand2*)s.cur;
    if (h < (TimerCommand2*)s.end) {
        h->name = n;
        h->name2 = n2;
        _ReadWriteBarrier(); lo = (unsigned)__rdtsc(); h->time = lo;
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

struct hkBool { char m_bool; };
__forceinline hkBool MakeBool(bool b) { hkBool t; t.m_bool = b; return t; }

struct hkpConstraintAtom { unsigned short m_type; };       // 0x16 = simple contact
struct hkpJacobianSchema { float m_header; int m_offset; };
struct hkpConstraintQueryOut { hkpJacobianSchema* m_jacobianSchemas; };
struct hkpVelocityAccumulator { char data[0x80]; };
struct hkpConstraintQueryIn {
    char pad_0[0x30];
    hkpVelocityAccumulator* m_bodyA;         // +0x30
    hkpVelocityAccumulator* m_bodyB;         // +0x34
    void* m_transformA;                      // +0x38
    void* m_transformB;                      // +0x3c
    int pad_40[2];
    void* m_constraintInstance;              // +0x48
    void* m_constraintRuntime;               // +0x4c
    unsigned m_accumulatorAIndex;            // +0x50
    unsigned m_accumulatorBIndex;            // +0x54
    void* m_constraintRuntimeInMainMemory;   // +0x58
};
struct ThreadStructure { char pad_0[0x50]; hkpConstraintQueryIn m_constraintQueryIn; };

struct AtomInfo {                            // 0x1c bytes
    hkpConstraintAtom* m_atoms;
    void* m_constraintInstance;
    void* m_runtime;
    void* m_transformA;
    void* m_transformB;
    unsigned short m_atomsSize;
    unsigned short m_pad16;
    unsigned short m_accumulatorIndexA;
    unsigned short m_accumulatorIndexB;
};
struct TaskHeader {
    void* m_next;
    int m_pad4;
    hkpVelocityAccumulator* m_accumulators;
    hkpJacobianSchema* m_schemas;
    hkpJacobianSchema* m_schemasEnd;
    int m_numAtomInfos;
};
struct Task : TaskHeader { AtomInfo m_atomInfos[1]; };
struct BuildJacobiansJob {
    char pad_0[0x10];
    Task* m_task;                            // +0x10
    int pad_14;
    bool m_schemasFollow;                    // +0x18
};
struct JobQueue {
    int finishJobAndGetNextJob(int a, BuildJacobiansJob* job, BuildJacobiansJob* next, int b, int c);
};
void hkSimpleContactConstraintDataBuildJacobian(hkpConstraintAtom* atom, const hkpConstraintQueryIn& in, hkBool writeHeaderSchema, hkpConstraintQueryOut& out);   // 0xbf06c0
void hkSolverBuildJacobianFromAtoms(hkpConstraintAtom* atoms, int sizeOfAllAtoms, const hkpConstraintQueryIn& in, hkpConstraintQueryOut& out);   // 0xbe6010

// FUNCTION: 00adae50
void hkCpuBuildJacobiansJob(ThreadStructure* tl, JobQueue* queue, BuildJacobiansJob* job, int arg)
{
    union { unsigned lo; hkpConstraintQueryOut out; } u;
    TimerBeginList("LtIntegrate", "StBuildJac", u.lo);
    {
        Task* task = job->m_task;
        hkpConstraintQueryOut& out = u.out;
        hkpConstraintQueryIn& in = tl->m_constraintQueryIn;
        struct { void* next; int pad4; hkpVelocityAccumulator* accumulators; hkpJacobianSchema* schemas; hkpJacobianSchema* schemasEnd; int numInfos; AtomInfo* infos; } h;
        h.numInfos = task->m_numAtomInfos;
        h.infos = task->m_atomInfos;
        h.accumulators = task->m_accumulators;
        h.schemas = task->m_schemas;
        h.schemasEnd = task->m_schemasEnd;
        bool addGoto = job->m_schemasFollow && task->m_next != 0;
        out.m_jacobianSchemas = h.schemas;
        for (unsigned i = 0; (int)i < h.numInfos; i++) {
            const AtomInfo* cur = h.infos;
            h.infos++;
            const AtomInfo& info = *cur;
            in.m_transformA = info.m_transformA;
            in.m_transformB = info.m_transformB;
            in.m_bodyA = h.accumulators + info.m_accumulatorIndexA;
            in.m_bodyB = h.accumulators + info.m_accumulatorIndexB;
            in.m_accumulatorAIndex = info.m_accumulatorIndexA;
            in.m_accumulatorBIndex = info.m_accumulatorIndexB;
            in.m_constraintInstance = info.m_constraintInstance;
            in.m_constraintRuntime = info.m_runtime;
            in.m_constraintRuntimeInMainMemory = info.m_runtime;
            int size = cur->m_atomsSize;
            hkpConstraintAtom* atoms = cur->m_atoms;
            if (atoms->m_type == 0x16)
                hkSimpleContactConstraintDataBuildJacobian(atoms, in, MakeBool(true), out);
            else
                hkSolverBuildJacobianFromAtoms(atoms, size, in, out);
        }
        if (!addGoto) {
            *(int*)out.m_jacobianSchemas = 0;
        } else {
            hkpJacobianSchema* s = out.m_jacobianSchemas;
            int off = (int)h.schemasEnd - (int)s;
            if (off > 0) {
                s->m_offset = off;
                s->m_header = s->m_header + 1.1920928955078125e-7f;
                *(char*)s = 2;
            }
        }
    }
    TimerEnd("lt");
    queue->finishJobAndGetNextJob(0, job, job, 0, arg);
}
