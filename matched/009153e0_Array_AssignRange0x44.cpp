// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Removes a range of 68-byte records from an array and moves the rest up.
// NAME: Record68Vector_EraseRange
#define _SECURE_SCL 0
#include <vector>
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct Buffer {
    void* data;
    int count, capacity;
    ~Buffer() {
        if (data)
            Mem_FreeOrRelease(data, g_heap);
        data = 0;
        count = capacity = 0;
    }
};
struct E {
    char data[0x38];
    Buffer buffer;
    E& operator=(const E&);
};
typedef std::vector<E> Vector;
typedef Vector::iterator (Vector::*Erase)(Vector::iterator, Vector::iterator);

// FUNCTION: 009153e0
Erase GetErase() { return &Vector::erase; }
