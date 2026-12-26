// STATUS: MATCH
// DOES: [Game logic] Mission script condition: tells whether the character of a player is in the air.
// NAME: sr::Condition_Player::Evaluate
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(const unsigned& h) {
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

struct Tree { bool IsAncestorOf(void* t); };
extern void* g_treeA;
extern void* g_treeB;

struct Player { char pad_0[0xcfc]; bool flag; };
struct Target { char pad_0[8]; Tree* tree; char pad_c[0x11c - 0xc]; unsigned h; };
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
struct Condition_Player {
  char pad_0[0x68];
  int mode;
  bool result;
  void LookupEntryAndCall(void* p);   // 0x5b2810
  void vf33();
};

// FUNCTION: 0089bb60
void Condition_Player::vf33()
{
  __declspec(align(8)) HandleList480fc0 c;
  LookupEntryAndCall(&c);
  CacheIter it(&c);
  it.Reset();
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    if (e->tree->IsAncestorOf(g_treeA)) {
      Target* t = (Target*)Resolve(e->h);
      if (t != 0 && t->tree->IsAncestorOf(g_treeB)) {
        Player* p = (Player*)Resolve(t->h);
        switch (mode) {
        case 1:
          result = p->flag == 0;
          break;
        }
      }
    }
  }
}
}
