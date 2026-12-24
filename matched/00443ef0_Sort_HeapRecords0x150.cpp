// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Sorting step: arranges 336-byte player statistics records as a heap.
// NAME: PlayerStats_MakeHeap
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
    Rec& operator=(const Rec&);
};
typedef bool (*Pr)(const Rec&, const Rec&);
typedef std::vector<Rec>::iterator It;

// FUNCTION: 00443ef0
void Sort_HeapRecords0x150(It first, It last, Pr compare) {
    int count = last - first;
    for (int hole = count / 2; hole > 0; ) {
        --hole;
        std::_Adjust_heap(first, hole, count, Rec(first[hole]), compare);
    }
}
