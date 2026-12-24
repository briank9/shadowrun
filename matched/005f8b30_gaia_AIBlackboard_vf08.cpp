// STATUS: MATCH (check.py shows 97.8%: it cuts the original at Ghidra size 131 and misses the final ret 0x4 = c2 04 00, which the exe has)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Removes all notes of an AI about one topic or about all topics.
// NAME: gaia::AIBlackboard::RemoveAll
// gaia::AIBlackboard::vf08: slot == -1 clears the bucket vector, otherwise grows it to slot+1 and frees the
// node chain (next at +0x10) in that bucket.
#define _SECURE_SCL 0
#include <vector>
struct Node { char pad[0x10]; Node* next; };
extern void* g_MemPool;
void __stdcall Mem_FreeOrRelease(void* p, void* pool);

namespace gaia {
struct AIBlackboard {
  virtual void v0(); virtual void v1();
  virtual void vf08(int slot);
  int field_4;
  std::vector<Node*> buckets;
};

// FUNCTION: 005f8b30
void AIBlackboard::vf08(int slot) {
  if (slot == -1) {
    buckets.clear();
  } else {
    buckets.resize(slot + 1, 0);
    Node* n = buckets[slot];
    while (n != 0) {
      Node* cur = n;
      n = n->next;
      Mem_FreeOrRelease(cur, g_MemPool);
    }
    buckets[slot] = 0;
  }
}
}
