// STATUS: MATCH
// Allocates a 0x10-byte object (ctor 0x73c560, 4 args) through a class operator new (throws bad_alloc on
// failure; class delete 0x401217 frees it if the ctor throws) and pushes it onto the global command queue
// under its critical section.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Puts a command into the queue: a menu choice with a copy of a block of data, such as a page of settings.
// NAME: CommandQueue_PostData
#include <new>

typedef struct _RTL_CRITICAL_SECTION { int d[6]; } CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);   // 0x4665d0
void Mem_Free(void* p);                                              // 0x401217
extern int DAT_011e86d8;

struct Command {
    int data[0x10 / 4];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_Free(p); }
    Command(int a, int b, int c, int d);   // 0x73c560
};

struct ChunkArray { void Push(Command** p); };   // 0x73e9a0

struct CommandQueue {
    CRITICAL_SECTION cs;   // +0
    ChunkArray arr;        // +0x18
};
extern CommandQueue* g_commandQueue;   // 0x1953f58

inline void Post(Command* p)
{
    CommandQueue* q = g_commandQueue;
    EnterCriticalSection(&q->cs);
    q->arr.Push(&p);
    LeaveCriticalSection(&q->cs);
}

// FUNCTION: 0073efb0
void PostCommand(int a, int b, int c, int d)
{
    Post(new Command(a, b, c, d));
}
