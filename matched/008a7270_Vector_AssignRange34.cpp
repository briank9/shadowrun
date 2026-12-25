// STATUS: MATCH
// DOES: [Containers] Removes a range of entries with a counted text from a list and moves the rest up.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct WS {
    char* s;
    ~WS() {
        if (s && InterlockedDecrement((long*)s - 1) == 0)
            Mem_FreeOrRelease((long*)s - 1, g_heap);
    }
};
struct E {
    char data[0x30];
    WS name;
    E& operator=(const E&);
};
typedef std::vector<E> Vector;
typedef Vector::iterator (Vector::*Erase)(Vector::iterator, Vector::iterator);

// FUNCTION: 008a7270
Erase GetErase() { return &Vector::erase; }
