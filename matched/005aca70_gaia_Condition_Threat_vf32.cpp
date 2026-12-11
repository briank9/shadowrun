// STATUS: 24.6% structure/calls/EH exact; original keeps constant 1 in ebx (sub eax,ebx / mov [x],bl) so the entry lives in ebp; ours uses immediates (frame 4 smaller)
struct Node;
struct NodeAlloc { int d; Node* Buynode(); };      // 0x46c750

struct Tree {
  bool IsAncestorOf(void* other);                  // 0x488ca0
};
extern void* g_root;                               // 0x1279d84

struct Entry {
  char pad_0[8];
  Tree* tree;
  bool IsReady();                                  // 0x5c07f0
  int Find(Entry* other, int flags);               // 0x5c0a20
};

struct ItemList {
  NodeAlloc al;
  Node* head;
  int size;
  int last;
  ItemList() : head(al.Buynode()), size(0), last(-1) {}
  ~ItemList();                                     // 0x480fc0
};

struct Cache;
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

struct Sub70 { void* Get(); };                     // 0x4807b0
struct Owner { char pad_0[0x70]; Sub70 s70; };
struct Registry { void Collect(ItemList* out, void* key); };   // 0x587d60

namespace gaia {
struct Condition_OnScreen {
  char pad_0[0x21];
  unsigned char field_21;
  unsigned char vf32();                            // 0x5b2750
};

struct Condition_Threat : Condition_OnScreen {
  char pad_22[0x54 - 0x22];
  Owner* owner;
  char pad_58[0x68 - 0x58];
  int mode;
  Registry reg;
  void Gather(ItemList* out);                      // 0x5b2810
  unsigned char vf32();
};

// FUNCTION: 005aca70
unsigned char Condition_Threat::vf32() {
  if (Condition_OnScreen::vf32() == 0)
    return 0;
  ItemList a;
  ItemList b;
  Gather(&a);
  reg.Collect(&b, owner->s70.Get());
  __declspec(align(8)) CacheIter it((Cache*)&a);
  it.Reset();
  field_21 = 0;
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    switch (mode) {
    case 1:
      if (e->tree->IsAncestorOf(g_root)) {
        __declspec(align(8)) CacheIter it2((Cache*)&b);
        it2.Reset();
        for (Entry* x = it2.Next(); x != 0 && field_21 == 0; x = it2.Next()) {
          it2.Release();
          if (x->tree->IsAncestorOf(g_root) && e->Find(x, 0) != 0)
            field_21 = 1;
        }
      }
      break;
    case 2:
      if (e->tree->IsAncestorOf(g_root) && e->IsReady())
        field_21 = 1;
      break;
    }
  }
  return field_21;
}
}
