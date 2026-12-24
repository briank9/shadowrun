// STATUS: 98.1% only stack slots differ: timer stamps, entity list, MonitorStream spills (orig packs one slot fewer); build-path "lt" marker uses its own stamp inside setTime()
// NAME: Island_RunActionsAndSolve (physics job, not animation)
// DOES: [Physics] Worker job that starts the solving step for one group of touching objects: runs its actions, decides whether the group should be split, then solves it at once when it is small or cuts it into jobs for several threads.
// FLAGS: /O2 /Gy /EHsc
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    __forceinline void setTime() { volatile unsigned lo; _ReadWriteBarrier(); lo = (unsigned)__rdtsc(); _ReadWriteBarrier(); time = lo; }
    __forceinline void setTime(volatile unsigned& lo) {
        _ReadWriteBarrier();
        lo = (unsigned)__rdtsc();
        _ReadWriteBarrier();
        time = lo;
    }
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
        h->setTime(lo);
        s.cur = (char*)(h + 1);
    }
}
__forceinline void TimerMarker(const char* n, volatile unsigned& lo) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand1* h = (TimerCommand1*)s.cur;
    if (h < (TimerCommand1*)s.end) {
        h->name = n;
        h->setTime(lo);
        s.cur = (char*)(h + 1);
    }
}

__forceinline void TimerBeginList(const char* n, const char* n2) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand2* h = (TimerCommand2*)s.cur;
    if (h < (TimerCommand2*)s.end) { h->name = n; h->name2 = n2; h->setTime(); s.cur = (char*)(h + 1); }
}
__forceinline void TimerMarker(const char* n) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand1* h = (TimerCommand1*)s.cur;
    if (h < (TimerCommand1*)s.end) { h->name = n; h->setTime(); s.cur = (char*)(h + 1); }
}
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct FreeElem { FreeElem* next; };
struct FreeList { FreeElem* head; int numElem; };

struct hkThreadMemory {
  char pad[0x70];
  FreeList list7;
  void* onRowEmpty(int row);                           // 0xa49b60
  __forceinline void* allocateChunk() {
    FreeElem* n = list7.head;
    if (n) {
      list7.numElem--;
      list7.head = n->next;
      return n;
    }
    return onRowEmpty(7);
  }
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct Memory {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4();
    virtual void* Allocate(int size, int cls);
};
extern Memory* g_memory;                          // 0x195b8e4

struct StepInfo { float start, end, dt, invDt; };
struct Action {
    virtual void v0();
    virtual void v1();
    virtual void Apply(const StepInfo& step);
};
struct SolverInfo {
    int fields[0x20 / 4];
    float gravity[4];
    char pad30[0x13c - 0x30];
    unsigned char deactivation;
};
struct DynamicsStep {
    StepInfo step;
    SolverInfo solver;
};
struct World {
    char pad0[0x9c];
    bool skipActions;
    int sparseLimit;
    char padA4[0xc0 - 0xa4];
    bool splitIslands;
    char padC1[0x190 - 0xc1];
    DynamicsStep dynamics;
};
struct Settings { char pad[0xf8]; unsigned minParallelSize; };
struct Context {
    World* world;
    Settings* settings;
    int thread;
    char padC[0x50 - 0xc];
    int input;
};
struct Entity;
struct Island {
    char pad0[0xc];
    int schemaSize, numConstraints, numSolverResults;
    int pad18, numJacobianBytes, pad20;
    unsigned char frame, pad25, pad26, flags;
    char pad28[0x3c - 0x28];
    Action** actions;
    int numActions;
    char pad44[8];
    Entity** entities;
    int numEntities;
    unsigned short capacity;
};
struct PtrArray {
    void** data;
    int size;
    unsigned capacity;
    PtrArray() : data(0), size(0), capacity(0x80000000) {}
};
struct Tasks {
    void* first;
    void* last;
    int count;
    int index;
    Tasks() : first(0), last(0), count(0), index(0) {}
};
struct TaskList {
    void* first;
    unsigned short count;
    TaskList() : first(0), count(0) {}
};
struct __declspec(align(16)) Header {
    int openJobs;
    int remaining;
    int active;
    int references;
    void* buffer;
    unsigned char singleThread, split;
    int bufferSize;
    char pad1C[0x38 - 0x1c];
    int numConstraints, numSolverResults;
    int* input;
    Entity** entities;
    unsigned short numEntities, capacity;
    int pad4C;
    PtrArray islands;
    Tasks tasks;
    TaskList list;
    Header() : references(1), buffer(0), bufferSize(0) {}
    void* operator new(unsigned) { return hkThreadMemory::getInstance().allocateChunk(); }
    void operator delete(void*) {}
};
struct __declspec(align(16)) Job {
    unsigned short type, index;
    Island* island;
    Header* header;
    int padC;
    union { Entity** entities; unsigned short count; };
    unsigned short first, numEntities;
};
struct JobQueue {
    void AddJob(Job*, int, int);                               // 0xbd9c30
    int FinishAndGetNext(int, Job*, Job*, Context*, int);     // 0xbd9cb0
    void GetNextEntry(int, int, int, Job*, int);               // 0xbda0e0
};
int IntegrateSingle(SolverInfo*, StepInfo*, float*, Entity**, int, int);   // 0xad60d0
int SolveIsland(StepInfo*, SolverInfo*, int*, Island*, Entity**, int);    // 0xad43a0
void SplitIsland(Island*, PtrArray*);                                      // 0xada5b0
int GetBufferSize(Island*);                                                // 0xad42f0
int InitSolverHeader(Island*, void*, int, Header*);                         // 0xad3a70
void BuildTasks(Island*, unsigned char, Header*, Tasks*, TaskList*);       // 0xadb4e0

// FUNCTION: 00adc150
int Anim_IntegrateActions(Context* ctx, JobQueue* queue, Job* job)
{
    volatile unsigned stamp;
    TimerBeginList("LtIntegrate", "StActions", stamp);
    Island* island = job->island;
    DynamicsStep& step = ctx->world->dynamics;
    if (!ctx->world->skipActions) {
        for (int i = 0; i < island->numActions; ++i) {
            Action* action = island->actions[i];
            if (action) action->Apply(step.step);
        }
    }

    Header* header = new Header;
    Entity** entities = island->entities;
    // Job type 1 reloads only the low word of the saved entity count.
    union { int count; volatile unsigned short count16; };
    count = island->numEntities;
    header->entities = entities;
    header->numEntities = (unsigned short)count;
    header->capacity = island->capacity;
    header->remaining = 0;
    header->active = 1;
    header->buffer = 0;
    header->bufferSize = 0;
    header->tasks.first = 0;

    int split = 0;
    ++island->frame;
    if ((island->flags & 12) == 0) {
        if ((island->flags & 3) && !(island->frame & 7) && ctx->world->splitIslands)
            split = 1;
    } else {
        int size = island->numEntities > island->numJacobianBytes ? island->numEntities : island->numJacobianBytes;
        if (size >= ctx->world->sparseLimit) {
            island->flags &= ~12;
            if (!(island->frame & 3)) split = 1;
        } else if (!(island->frame & 7)) split = 1;
    }

    int activeFrames;
    if (!island->schemaSize) {
        TimerMarker("StSingleObj", stamp);
        int num = island->numEntities;
        Entity** all = island->entities;
        activeFrames = IntegrateSingle(&step.solver, &step.step, step.solver.gravity,
                                       all, num, 0xa0);
    } else {
        unsigned size = island->numEntities;
        if (island->numJacobianBytes > island->numEntities) size = island->numJacobianBytes;
        if (size < ctx->settings->minParallelSize) {
            TimerMarker("StSolver 1Cpu", stamp);
            activeFrames = SolveIsland(&step.step, &step.solver, &ctx->input, island, entities, count);
        } else {
            TimerMarker("StBuildJobs", stamp);
            int bytes = GetBufferSize(island);
            void* buffer = g_memory->Allocate(bytes, 0x2a);
            InitSolverHeader(island, buffer, bytes, header);
            header->numConstraints = island->numConstraints;
            header->numSolverResults = island->numSolverResults;
            header->input = &ctx->input;
            unsigned additionalJobs = ((unsigned)count - 1) / 64;
            header->split = (unsigned char)split;
            header->remaining = additionalJobs + 1 + split;
            header->singleThread = 0;
            job->type = 1;
            job->header = header;
            job->entities = entities;
            job->first = 0;
            job->numEntities = count16;
            header->openJobs = additionalJobs + 2;
            queue->AddJob(job, 0, 0);

            Tasks tasks;
            TaskList list;
            BuildTasks(island, step.solver.deactivation, header, &tasks, &list);
            TimerMarker("lt");
            header->tasks = tasks;
            header->list = list;
            Job next;
            next.type = 2;
            next.index = job->index;
            next.island = job->island;
            next.header = header;
            return queue->FinishAndGetNext(ctx->thread, &next, job, ctx, 0);
        }
    }
    if (activeFrames <= 5) header->active = 0;
    if (split) SplitIsland(island, &header->islands);
    TimerMarker("lt", stamp);
    header->singleThread = 1;
    job->type = 12;
    job->header = header;
    job->count = 1;
    queue->GetNextEntry(1, 0, ctx->thread, job, 0);
    return 0;
}
