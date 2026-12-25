// STATUS: MATCH (gen_clusters: F19)
// DOES: [Containers] Destroys a range of entries: a helper that only passes the range on to the function for this kind of entry.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// VS2005 std::_Destroy_range(first, last, al): forwards to the 4-argument overload with the
// _Nonscalar_ptr_iterator_tag (an empty struct passed by value = the uninitialised pushed slot). The element type
// here is the game's refcounted string (the out-of-line overload releases each element); only the call target
// differs between the members of this group.
#define _SECURE_SCL 0
#include <memory>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
struct WS {
    char* s;
    ~WS() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

// FUNCTION: 005898c0 ??$_Destroy_range@UWS@@V?$allocator@UWS@@@std@@@std@@YAXPAUWS@@0AAV?$allocator@UWS@@@0@@Z
template void std::_Destroy_range<WS, std::allocator<WS> >(WS*, WS*, std::allocator<WS>&);
