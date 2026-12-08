// STATUS: 91.8% scratch regs eax/ecx/edx rotated inside the loop (top block and callee-saved allocation match)
typedef void* HANDLE;
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(HANDLE, unsigned long);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) int __stdcall SetEvent(HANDLE);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

struct JobQueue {
    int pad0;
    HANDLE hDone;               // 0x04
    char pad8[0x18 - 0x8];
    int done;                   // 0x18
    int total;                  // 0x1c
    CRITICAL_SECTION_ cs;       // 0x20
    void Push(void (*fn)(void*), void* arg);
};

struct Sim {
    char pad0[0x1c];
    JobQueue* queue;            // 0x1c
    char pad20[0x24 - 0x20];
    int numWorkers;             // 0x24
};
extern Sim* g_sim;

struct Scheduler {
    void RunUntilDeadline(float t);
};
extern unsigned long g_schedTls;
extern const float g_simDeadline;

struct World {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual int Step();         // 0x5c
};

void SimWorkerTask(void*);

namespace Adept {
struct SimThread {
    char pad0[0x14];
    volatile int stop;          // 0x14
    char pad18[0x1c - 0x18];
    HANDLE hWake;               // 0x1c
    HANDLE hDone;               // 0x20
    World* world;               // 0x24
    bool IsStopping() const { return stop != 0; }
    int SimLoop();
};

// FUNCTION: 004d9820
int SimThread::SimLoop()
{
    Sim* s0 = g_sim;
    JobQueue* q = s0->queue;
    int n = s0->numWorkers;
    Sim* sim = s0;
    World* w = world;
    while (!IsStopping()) {
        if (WaitForSingleObject(hWake, 30) == 0x102)
            continue;
        if (IsStopping())
            break;
        w->Step();
        for (int i = 0; i < n; i++) {
            Sim* volatile& rs = sim;
            rs->queue->Push(SimWorkerTask, 0);
        }
        Scheduler* s = (Scheduler*)TlsGetValue(g_schedTls);
        if (s)
            s->RunUntilDeadline(g_simDeadline);
        if (n > 0) {
            bool finished;
            do {
                WaitForSingleObject(q->hDone, 0xffffffff);
                EnterCriticalSection(&q->cs);
                finished = q->done == q->total;
                LeaveCriticalSection(&q->cs);
            } while (!finished);
        }
        SetEvent(hDone);
    }
    while (!IsStopping()) {
    }
    return 0;
}
}
