// STATUS: MATCH
// DOES: [Game logic] Mission script condition: tells whether the selection wheel of a player is open and on the wanted entry, or closed.
// NAME: sr::Condition_BindingMenu::Evaluate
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
extern void* g_treeB;                           // 0x1957a30

struct Target {
  char pad_0[8]; Tree* tree;
  bool Query(bool* a, bool* b, bool* c);   // 0x7c4cf0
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
struct Condition_BindingMenu {
  char pad_0[0x68];
  int mode;          // +0x68
  int value;         // +0x6c
  bool result;       // +0x70
  void LookupEntryAndCall(HandleList480fc0* c);   // 0x5b2810
  void vf33();
};

// FUNCTION: 00899d00
void Condition_BindingMenu::vf33()
{
  result = false;
  __declspec(align(8)) HandleList480fc0 c;
  LookupEntryAndCall(&c);
  CacheIter it(&c);
  it.Reset();
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    if (e->tree->IsAncestorOf(g_treeA)) {
      Target* t = (Target*)ResolvePre(e->h);
      if (t != 0 && t->tree->IsAncestorOf(g_treeB)) {
        bool x = false, y = false, z = false;
        if (t->Query(&x, &y, &z)) {
          if (mode == 0) {
            if (value == 0) result = z;
            else if (value == 1) result = x;
            else if (value == 2) result = y;
          } else {
            result = false;
          }
        } else {
          result = mode != 0;
        }
        break;
      }
    }
  }
}
}
