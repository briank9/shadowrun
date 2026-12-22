// STATUS: 57.8% - unneeded volatile removed; zero reg in ebx/this in edi (orig this=ebx, 0=edi); expression form `result = A==v||B==v` fixes the switch tail-merge but loses the hoisted zero (22.5%, loop gets aligned). real size 508 (TSV 392)
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* ResolvePre(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline Obj* ResolveMid(const unsigned& h) {
  HandleEntry* q = &g_HandleTable[h & 0xffff];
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

struct Tree { bool IsAncestorOf(void* t); };   // 0x488ca0
extern void* g_treeA;                           // 0x19541bc
extern void* g_treeB;                           // 0x19541c4

struct Target {
  char pad_0[8]; Tree* tree; char pad_c[0x11c - 0xc]; unsigned h;
  int QueryField438();          // 0x77e0e0
  int GetCurrentSlotValue();    // 0x77e180
};
struct Entry { char pad_0[8]; Tree* tree; char pad_c[0x2e0 - 0xc]; unsigned h; };

struct Node;
struct Cache {
  int al;
  Node* head;
  int size;
  int link;
  Node* Buynode();   // 0x46c750
  Cache() { head = Buynode(); size = 0; link = -1; }
  ~Cache();          // 0x480fc0
};
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

namespace sr {
struct Condition_Weapon {
  char pad_0[0x68];
  int mode;          // +0x68
  int value;         // +0x6c
  bool result;       // +0x70
  void LookupEntryAndCall(Cache* c);   // 0x5b2810
  void vf33();
};

// FUNCTION: 0089c0a0
void Condition_Weapon::vf33()
{
  __declspec(align(8)) Cache c;
  LookupEntryAndCall(&c);
  CacheIter it(&c);
  it.Reset();
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    if (e->tree->IsAncestorOf(g_treeA)) {
      Target* t = (Target*)ResolvePre(e->h);
      if (t != 0 && t->tree->IsAncestorOf(g_treeB) && ResolveMid(t->h) != 0) {
        switch (mode) {
        case 1:
          if (t->QueryField438() == value || t->GetCurrentSlotValue() == value) result = true;
          else result = false;
          break;
        case 2:
          result = t->QueryField438() == value;
          break;
        case 3:
          result = t->GetCurrentSlotValue() == value;
          break;
        case 4:
          if (t->QueryField438() == value || t->GetCurrentSlotValue() == value) result = false;
          else result = true;
          break;
        }
      }
    }
  }
}
}
