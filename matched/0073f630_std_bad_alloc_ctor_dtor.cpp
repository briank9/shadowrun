// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Puts a command into the queue: show an alert.
// NAME: CommandQueue_PostAlert
#include <new>

typedef struct _RTL_CRITICAL_SECTION { int d[6]; } CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* DAT_011e86d8;

namespace sr {
struct XUIAlertCommand {
    int data[6];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    XUIAlertCommand(int a, int b);
    virtual ~XUIAlertCommand();
};
}

struct ChunkArray {
    void Push(sr::XUIAlertCommand** p);
};

struct CommandQueue {
    CRITICAL_SECTION cs;
    ChunkArray arr;
};
extern CommandQueue* g_commandQueue;

inline void Post(sr::XUIAlertCommand* p)
{
    CommandQueue* q = g_commandQueue;
    EnterCriticalSection(&q->cs);
    q->arr.Push(&p);
    LeaveCriticalSection(&q->cs);
}

// FUNCTION: 0073f630
void PostAlertCommand(int a, int b)
{
    Post(new sr::XUIAlertCommand(a, b));
}
