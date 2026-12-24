// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Notes which goal a squad of a platoon has.
// NAME: sr::srPlatoon::SetSquadGoal
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct GlobalTime { char pad_0[0x30]; double t30; };
extern GlobalTime* g_126deec;

struct Obj { int f0; unsigned handle; char pad_8[0x358 - 8]; int count; };

struct Rec { int idx; unsigned handle; double t; };
template<> inline void std::allocator<Rec>::deallocate(Rec* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> inline void std::allocator<int>::deallocate(int* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Table {
  char pad_0[0x20c];
  std::vector<Rec> recs;   // +0x20c
  std::vector<int> slots;  // +0x21c
  void UpsertEntry(int idx, Obj* o);
};

// FUNCTION: 00848070
void Table::UpsertEntry(int idx, Obj* o) {
  if (idx < (int)slots.size()) {
    o->count++;
    std::vector<Rec>::iterator end = recs.end();
    for (std::vector<Rec>::iterator it = recs.begin(); it != end; ++it) {
      if (Resolve(&g_HandleTable[it->handle & 0xffff], it->handle) == o) {
        it->t = g_126deec->t30;
        it->idx = idx;
        return;
      }
    }
    Rec r;
    r.idx = idx;
    r.handle = o->handle;
    r.t = g_126deec->t30;
    recs.push_back(r);
  }
}
