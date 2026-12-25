// STATUS: MATCH
// DOES: [Containers] Copies a range of 4-byte entries to the temporary buffer of a stable sort.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>

void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
namespace std {
template<> inline void return_temporary_buffer<int>(int* p) {
    Mem_FreeOrRelease(p, g_heap);
}
}
typedef std::_Temp_iterator<int> Temp;

// FUNCTION: 00457150
Temp copyRange(int* first, int* last, Temp out) {
    for (; first != last; ++first, ++out)
        *out = *first;
    return out;
}
