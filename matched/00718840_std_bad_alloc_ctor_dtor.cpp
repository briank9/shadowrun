// STATUS: MATCH
// DOES: [Core] Creates a global service object of 0x370 bytes and leaves it switched off.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

extern void* g_heap;
extern void* __stdcall Allocate(unsigned, void*);
struct Service {
    char reserved[0x34];
    bool enabled;
    char padding[0x33b];
    Service() throw();
};
extern Service *g_service, *g_current;

// FUNCTION: 00718840 ?CreateService@@YAXXZ
void CreateService() {
    void* memory = Allocate(sizeof(Service), g_heap);
    if (!memory)
        throw std::bad_alloc();
    Service* service = new (memory) Service;
    g_service = service;
    g_current = service;
    service->enabled = false;
}
