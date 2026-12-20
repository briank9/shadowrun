// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// FUNCTION: 0x004836a0
#include <new>
extern "C" void* g_heap_4836a0;
extern "C" void* __stdcall Mem_Alloc_4665d0(unsigned int size, void* heap);
void* __cdecl FUN_004836a0(unsigned int size) {
    void* p = Mem_Alloc_4665d0(size, g_heap_4836a0);
    if (!p) {
        throw std::bad_alloc();
    }
    return p;
}
