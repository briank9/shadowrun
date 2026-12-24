// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Creates the two queues for commands between the menus and the game.
// NAME: CommandQueues_Create
#include <new>
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

inline void* GameNew(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

struct LockedList {
    int cs[6];
    int f18;
    int a, b, c, d;
    LockedList() : a(0), b(0), c(0), d(0) { InitializeCriticalSection(cs); }
    void* operator new(unsigned int n) { return GameNew(n); }
    void operator delete(void*, int);
};

extern LockedList* g_list1;
extern LockedList* g_list2;

// FUNCTION: 0073ea20
void InitLockedLists()
{
    g_list1 = new LockedList;
    g_list2 = new LockedList;
}
