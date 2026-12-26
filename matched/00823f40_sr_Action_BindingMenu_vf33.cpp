// STATUS: MATCH
// DOES: [HUD] Mission script action that allows or forbids the selection wheel for the chosen players.
// NAME: sr::Action_BindingMenu::Execute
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

struct Target { char pad_0[8]; Tree* tree; char pad_c[0x67d - 0xc]; bool flag; };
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

namespace Adept { struct AIInterface { void vf33(); char pad[0x50]; }; }

namespace sr {
struct Action_BindingMenu : Adept::AIInterface {
  bool done;
  char pad_51[0x5c - 0x51];
  int mode;
  void DispatchStateCheck(void* p);   // 0x5b23d0
  void vf33();
};

// FUNCTION: 00823f40
void Action_BindingMenu::vf33()
{
  Adept::AIInterface::vf33();
  if (!done) {
    __declspec(align(8)) HandleList480fc0 c;
    DispatchStateCheck(&c);
    CacheIter it(&c);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      if (e->tree->IsAncestorOf(g_treeA)) {
        Target* t = (Target*)Resolve(e->h);
        if (t != 0 && t->tree->IsAncestorOf(g_treeB))
          t->flag = mode == 1;
      }
    }
    done = true;
  }
}
}
