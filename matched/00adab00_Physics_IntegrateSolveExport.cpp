// STATUS: MATCH
// DOES: [Physics] Work for a thread of the simulation: solves a whole island and hands the writing back of the results on.
// NAME: hkMt_SolveIslandJob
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
    char pad_0[0x10];
    int p10;
    char pad_14[0xc];
    int p20;
    char pad_24[0xc];
    int p30;
    int p34;
    char pad_38[0x10];
    unsigned short p48;
    char pad_4a[0x22];
    int p6c;
};
struct World {
    char pad_0[0x1a0];
    char solver[0x130];
};
struct Island { World* world; };
struct SolveJob {
    unsigned short p0;
    unsigned short p2;
    int p4;
    SolverInfo* info;
    int pc;
    char* base;
    int p14;
    int p18;
    int p1c;
    int p20;
    int p24;
    int p28;
};
struct __declspec(align(16)) ExportJob {
    unsigned short type;
    unsigned short p2;
    int p4;
    SolverInfo* info;
    int pc;
    int p10;
    int pad14[3];
    unsigned short p20;
    short pad22;
    int p24;
    short p28;
    short pad2a;
    int pad2c[20];
    __forceinline ExportJob(SolveJob* j, SolverInfo* i) {
        type = 0xb;
        p2 = j->p2;
        p4 = j->p4;
        info = i;
        p10 = i->p6c;
        p28 = 0;
        p20 = i->p48;
        p24 = i->p10;
    }
};
struct JobQueue {
    void addJob(const ExportJob& job, int a, int b);
    int finishJobAndGetNextJob(int a, SolveJob* job, SolveJob* next, int b, int c);
};
void Img_BlendPixelRows(void* solver, void* a, void* b, void* buffer);
void Solver_Export(void* solver, int a, int b, int c);

// FUNCTION: 00adab00
void Physics_IntegrateSolveExport(Island* island, JobQueue* queue, SolveJob* job, int arg)
{
    TimerBeginList("LtIntegrate", "StSolve");
    {
        char* base = job->base;
        char* a = base + job->p18;
        char* b = base + job->p1c;
        char* buffer = base + job->p20;
        int bytes = (job->p28 * 4 + 15) & ~15;
        memClear16(buffer, unsigned(bytes) >> 4);
        Img_BlendPixelRows(island->world->solver, b, a, buffer);
    }
    SolverInfo* info = job->info;
    queue->addJob(ExportJob(job, info), 0, 0);
    TimerEnd("StExport");
    Solver_Export(island->world->solver, info->p34, info->p30, info->p20);
    TimerEnd("lt");
    queue->finishJobAndGetNextJob(0, job, job, 0, arg);
}
