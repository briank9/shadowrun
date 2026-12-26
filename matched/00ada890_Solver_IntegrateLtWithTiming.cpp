// STATUS: MATCH
// DOES: [Physics] Work for a thread of the simulation: runs one round of the solver over a part of the constraints (StSolve MT).
// NAME: hkMt_SolveConstraintsJob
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

struct __declspec(align(16)) hkVector4 { float x, y, z, w; };

__forceinline void memClear16(void* dst, int numQuads) {
    unsigned* d = (unsigned*)dst;
    for (int i = 0; i < numQuads; i++) {
        d[0] = 0; d[1] = 0; d[2] = 0; d[3] = 0;
        d += 4;
    }
}

struct SolverInfo {
    char pad_0[0x8];
    void* a8;
    void* ac;
    hkVector4* buffer;
    int pad_14;
    int bufferSize;
};
struct World {
    char pad_0[0x1a0];
    char solver[0x130];
    int stepInfo;   // +0x2d0
};
struct Island { World* world; };
struct SolveJob {
    char pad_0[0x10];
    int firstStep;
    int stepInfo;
    int p18;
    SolverInfo* info;
};
struct JobQueue {
    int finishJobAndGetNextJob(int a, SolveJob* job, SolveJob* next, int b, int c);
};
void Physics_BuildJacobianRow(void* solver, int firstStep, int p18, void* ac, void* a8, hkVector4* buffer);

// FUNCTION: 00ada890
void Solver_IntegrateLtWithTiming(Island* island, JobQueue* queue, SolveJob* job, int arg)
{
    TimerBeginList("LtIntegrate", "StSolve MT");
    SolverInfo* info = job->info;
    void* a8 = info->a8;
    void* ac = info->ac;
    __declspec(align(16)) hkVector4* buffer = info->buffer;
    job->stepInfo = island->world->stepInfo;
    if (job->firstStep == 0) {
        int bytes = (info->bufferSize + 15) & ~15;
        memClear16(buffer, unsigned(bytes) >> 4);
    }
    Physics_BuildJacobianRow(island->world->solver, job->firstStep, job->p18, ac, a8, buffer);
    TimerEnd("lt");
    queue->finishJobAndGetNextJob(0, job, job, 0, arg);
}
