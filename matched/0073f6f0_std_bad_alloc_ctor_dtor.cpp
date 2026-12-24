// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Puts a command into the queue: show an alert with one more value.
// NAME: CommandQueue_PostAlertWithValue
#include <new>

typedef struct _RTL_CRITICAL_SECTION { int d[6]; } CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct Cmd {
    int data[0x1c / 4];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    Cmd(int a, int b, int c);
};

struct ChunkArray {
    void Push(Cmd** p);
};

struct CmdList {
    CRITICAL_SECTION cs;
    ChunkArray arr;
};
extern CmdList* g_cmdList;

inline void Post(Cmd* p)
{
    CmdList* l = g_cmdList;
    EnterCriticalSection(&l->cs);
    l->arr.Push(&p);
    LeaveCriticalSection(&l->cs);
}
// FUNCTION: 0073f6f0
void Cmd_Create(int a, int b, int c)
{
    Post(new Cmd(a, b, c));
}
