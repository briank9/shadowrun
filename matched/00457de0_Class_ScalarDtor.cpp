// STATUS: MATCH
// DOES: [Containers] Copies a range of 4-byte entries to the temporary buffer of a stable sort.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void operator delete(void* p) throw() {
    Mem_FreeOrRelease(p, g_heap);
}
#include <algorithm>

typedef std::_Temp_iterator<int> Output;

// FUNCTION: 00457de0
Output copyRange(int* first, int* last, Output dest) {
    return std::_Copy_opt(first, last, dest, std::_Iter_random(first, dest),
                          std::_Ptr_cat(first, dest), std::_Range_checked_iterator_tag());
}
