// STATUS: MATCH - wrong parameter count (ret 0x10), result object is the 4th parameter, std::list with the game allocator
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Combat] Finds the best target for the aim help of a controller.
// NAME: TargetFinder::FindBest
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw(); // 0x466680
extern void* DAT_011e86d8;
extern const float g_eps;
struct TargetCandidate { char pad0[0x3c]; float distance; char pad40[0x18]; float angle; };
struct TargetNode { TargetNode* next; TargetNode* prev; TargetCandidate item; };
struct TargetCandidateList {
  int alloc; TargetNode* head; int size;
  TargetNode* Buynode();   // 0x8f2f90
  void clear() throw();            // 0x8f2c50
  __forceinline TargetCandidateList() : head(Buynode()), size(0) {}
  __forceinline ~TargetCandidateList() { clear(); Mem_FreeOrRelease(head, DAT_011e86d8); }
};
struct TargetSelection { void Set(const TargetCandidate* c); }; // 0x8f1140
struct TargetFinder {
  void Collect(void* a, void* b, float range, int mode, TargetCandidateList* out); // 0x8f4c90
  bool FindBest(void* a, void* b, float range, TargetSelection* sel);
};
// FUNCTION: 008f5450
bool TargetFinder::FindBest(void* a, void* b, float range, TargetSelection* sel) {
  bool found = false;
  TargetCandidateList list;
  Collect(a, b, range, 1, &list);
  if (list.size == 0) Collect(a, b, range, 2, &list);
  const TargetCandidate* best = 0; if (list.size != 0) { for (TargetNode* n = list.head->next; n != list.head; n = n->next) { const TargetCandidate* c = &n->item; if (!best || c->angle < best->angle || ((float)fabs((double)c->angle) <= g_eps && c->distance < best->distance)) best = c; } if (best) { sel->Set(best); found = true; } }
  return found;
}
