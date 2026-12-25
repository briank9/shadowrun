// STATUS: MATCH
// DOES: [Containers] Merges two sorted parts of a list of 4-byte entries in place, with a temporary buffer if there is one; equal entries keep their order.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
namespace std {
template<> inline void return_temporary_buffer<int>(int* p) {
    Mem_FreeOrRelease(p, g_heap);
}
}

// VS2005 std::_Buffered_merge with the game's temporary buffer release.
typedef bool (*Predicate)(int, int);
// FUNCTION: 00458d60 ??$_Buffered_merge@PAHHHP6A_NHH@Z@std@@YAXPAH00HHAAV?$_Temp_iterator@H@0@P6A_NHH@Z@Z
void Sort(int* first, int* last, Predicate pred) {
    std::stable_sort(first, last, pred);
}
