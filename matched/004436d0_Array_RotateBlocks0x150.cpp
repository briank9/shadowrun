// STATUS: MATCH
// VS2005 std::_Rotate on vector<Rec>::iterator (0x150-byte record, sister of 00443910)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Sorting step: moves the last part of an array of 336-byte player statistics records to the front.
// NAME: PlayerStats_Rotate
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern void* DAT_011e86d8;

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    ~WS() { if (s != 0) { long* rc = Rc(); if (InterlockedDecrement(rc) == 0) Mem_FreeOrRelease(rc, DAT_011e86d8); } }
};
struct Rec {
    char pad_0[0xa4];
    WS name;
    int pad_a8[(0x150 - 0xa8) / 4];
    Rec(const Rec&);
    Rec& operator=(const Rec&) throw();
};
typedef std::vector<Rec> VR;
void A1(VR::iterator a, VR::iterator m, VR::iterator b) { std::rotate(a, m, b); }

// FUNCTION: 004436d0 ??$_Rotate@V?$_Vector_iterator@URec@@V?$allocator@URec@@@std@@@std@@HURec@@@std@@YAXV?$_Vector_iterator@URec@@V?$allocator@URec@@@std@@@0@00PAHPAURec@@@Z
void big_1750_anchor_004436d0() {}
