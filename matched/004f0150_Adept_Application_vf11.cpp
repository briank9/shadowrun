// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Throws away all waiting messages of an object.
// NAME: Adept::Receiver::DropMessages
#define _SECURE_SCL 0
#include <windows.h>
#include <vector>
extern void* heap;
extern void __stdcall Free(void*, void*);
extern CRITICAL_SECTION listLock;
namespace Adept {
struct Application {
    char reserved[12];
    std::vector<void*> items;
    void vf11();
};

// FUNCTION: 004f0150
void Application::vf11() {
    EnterCriticalSection(&listLock);
    std::vector<void*>::iterator it = items.begin();
    while (it != items.end()) {
        Free(*it, heap);
        it = items.erase(it);
    }
    LeaveCriticalSection(&listLock);
}
}
