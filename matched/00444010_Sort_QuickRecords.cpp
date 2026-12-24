// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Sorting step: splits an array of 336-byte player statistics records around a middle one.
// NAME: PlayerStats_Partition
// VS2005 std::_Unguarded_partition for vector<0x150-byte record with WS at +0xa4>::iterator with a function-pointer predicate.
#define _SECURE_SCL 0
#include <vector>
#include <algorithm>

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
typedef bool (__cdecl *RecPred)(const Rec&, const Rec&);
void A1(std::vector<Rec>& v, RecPred p) { std::sort(v.begin(), v.end(), p); }
// FUNCTION: 00444010 ??$_Unguarded_partition@V?$_Vector_iterator@URec@@V?$allocator@URec@@@std@@@std@@P6A_NABURec@@0@Z@std@@YA?AU?$pair@V?$_Vector_iterator@URec@@V?$allocator@URec@@@std@@@std@@V12@@0@V?$_Vector_iterator@URec@@V?$allocator@URec@@@std@@@0@0P6A_NABURec@@1@Z@Z
void anchor() {}
