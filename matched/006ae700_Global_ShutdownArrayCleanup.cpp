// STATUS: MATCH
// DOES: [Particles] Frees the list of particle groups when the effect system shuts down.
// NAME: PixelStorm_FreeComponentList
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Service { virtual ~Service(); };
struct Item { int data; ~Item(); };
struct Array {
    int count, size;
    Item* items;
    ~Array() { delete[] items; }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
extern Service* g_service;
extern Array* g_array;
extern char g_lock[24];

// FUNCTION: 006ae700
void Global_ShutdownArrayCleanup() {
    delete g_service;
    g_service = 0;
    EnterCriticalSection(g_lock);
    delete g_array;
    g_array = 0;
    LeaveCriticalSection(g_lock);
}
