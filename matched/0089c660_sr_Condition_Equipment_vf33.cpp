// STATUS: MATCH
// DOES: [Game logic] Mission script condition about one magic, tech or item: for example whether a player has it, has it in a certain quick slot, or failed to use it.
// NAME: sr::Condition_Equipment::Evaluate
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
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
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
extern void* g_treeC;                           // 0x1957a30

struct Target2 {
  char pad_0[0x900];
  int f900;                                    // +0x900
  bool TestBitSet(int v);                      // 0x7a97a0
  bool TestBit(int v);                         // 0x7a97c0
  bool InRange(int v);                         // 0x7d83e0
  bool Contains(int v);                        // 0x7d85e0
};
struct Target {
  char pad_0[8];
  Tree* tree;                                  // +0x08
  char pad_c[0x11c - 0xc];
  unsigned h;                                  // +0x11c
  char pad_120[0x68c - 0x120];
  int f68c;                                    // +0x68c
  int IndexOfMatch(int k);                     // 0x77be40
  int Classify(int v);                         // 0x77bd70
  int MapIndex(int v);                         // 0x77bdc0
};
struct Entry { char pad_0[8]; Tree* tree; char pad_c[0x2e0 - 0xc]; unsigned h; };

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
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

namespace sr {
struct Condition_Equipment {
  char pad_0[0x68];
  int mode;          // +0x68
  int value;         // +0x6c
  bool result;       // +0x70
  void LookupEntryAndCall(HandleList480fc0* c);   // 0x5b2810
  void vf33();
};

// FUNCTION: 0089c660
void Condition_Equipment::vf33()
{
  __declspec(align(8)) HandleList480fc0 c;
  LookupEntryAndCall(&c);
  CacheIter it(&c);
  it.Reset();
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    if (!e->tree->IsAncestorOf(g_treeA)) continue;
    Target* t = (Target*)ResolvePre(e->h);
    if (t == 0 || !t->tree->IsAncestorOf(g_treeB)) continue;
    Target2* t2 = (Target2*)ResolveMid(t->h);
    if (t2 == 0) continue;
    switch (mode) {
    case 0:
      result = t2->TestBitSet(value);
      break;
    case 1:
      result = t2->TestBit(value);
      break;
    case 2: {
      int v = value;
      if (v == 0x12) result = t->IndexOfMatch(1) == 0;
      else if (v >= 10 && v <= 19) result = t->Classify(v) == 0;
      else result = t->MapIndex(v) == 0;
      break;
    }
    case 3: {
      int v = value;
      if (v == 0x12) result = t->IndexOfMatch(1) == 1;
      else if (v >= 10 && v <= 19) result = t->Classify(v) == 1;
      else result = t->MapIndex(v) == 1;
      break;
    }
    case 4: {
      int v = value;
      if (v == 0x12) result = t->IndexOfMatch(1) == 2;
      else if (v >= 10 && v <= 19) result = t->Classify(v) == 2;
      else result = t->MapIndex(v) == 2;
      break;
    }
    case 5:
      if (t->tree->IsAncestorOf(g_treeC) && value != 0x14)
        result = t->f68c == value;
      break;
    case 6:
      { int x = t2->f900; result = x == value; }
      break;
    case 7:
      result = t2->InRange(value) || t2->Contains(value);
      break;
    }
  }
}
}
