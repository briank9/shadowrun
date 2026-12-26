// STATUS: MATCH
// DOES: [Game logic] Mission script condition: tells whether a player has used a certain control.
// NAME: sr::Condition_Control::Evaluate
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Tree { bool IsAncestorOf(void* t); };   // 0x488ca0
extern void* g_treeA;                           // 0x19541bc
extern void* g_treeB;                           // 0x19579e8

struct Sub { char pad_0[0x10]; unsigned h; };
struct Target {
  char pad_0[8];
  Tree* tree;                                  // +0x08
  char pad_c[0x1d8 - 0xc];
  Sub* sub;                                    // +0x1d8
  bool TestBit(int v);                         // 0x7a9780
};

struct Node;
struct HandleList480fc0 {
  int al;
  Node* head;
  int size;
  int link;
  Node* Buynode();   // 0x46c750
  HandleList480fc0() { head = Buynode(); size = 0; link = -1; }
  ~HandleList480fc0();          // 0x480fc0
};
struct CacheIter {
  HandleList480fc0* cache;
  int pos;
  CacheIter(HandleList480fc0* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Target* Next();        // 0x480de0
  void Release();        // 0x480d20
};

namespace sr {
struct Condition_Control {
  char pad_0[0x68];
  int value;         // +0x68
  bool result;       // +0x6c
  int Mode();                          // 0x5b28d0
  Target* StateOutputByTag();          // 0x5b2870
  void LookupEntryAndCall(HandleList480fc0* c);   // 0x5b2810
  void vf33();
};

// FUNCTION: 0089cc50
void Condition_Control::vf33()
{
  if (Mode() == 1) {
    Target* e = StateOutputByTag();
    if (e->tree->IsAncestorOf(g_treeB))
      result = result || e->TestBit(value);
    return;
  }
  __declspec(align(8)) HandleList480fc0 c;
  LookupEntryAndCall(&c);
  CacheIter it(&c);
  it.Reset();
  for (Target* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    if (e->tree->IsAncestorOf(g_treeA)) {
      Sub* s = e->sub;
      Target* t = (Target*)ResolveH(&g_HandleTable[s->h & 0xffff], s->h);
      if (t->tree->IsAncestorOf(g_treeB))
        result = result || t->TestBit(value);
    }
  }
}
}
