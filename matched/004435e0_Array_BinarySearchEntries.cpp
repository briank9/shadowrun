// STATUS: MATCH
// real VS2005 std::_Push_heap over vector<Rec>::iterator (iterator class, not Rec*); char[] in Rec makes /GS shadow-copy the pred fn pointer into a local.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Sorting step: moves one player statistics record up to its place in a heap.
// NAME: PlayerStats_PushHeap
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern void* DAT_011e86d8;

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};
struct Rec {
    char pad_0[0xa4];
    WS name;
    int pad_a8[(0x150 - 0xa8) / 4];
    Rec(const Rec&);
    Rec& operator=(const Rec&);
};
typedef bool (*Pr)(const Rec&, const Rec&);
typedef std::vector<Rec>::iterator It;
template void std::_Push_heap<It, int, Rec, Pr>(It, int, int, Rec, Pr);

// FUNCTION: 004435e0 ??$_Push_heap@V?$_Vector_iterator@URec@@V?$allocator@URec@@@std@@@std@@HURec@@P6A_NABU3@0@Z@std@@YAXV?$_Vector_iterator@URec@@V?$allocator@URec@@@std@@@0@HHURec@@P6A_NABU2@2@Z@Z
void stl_anchor_004435e0() {}
