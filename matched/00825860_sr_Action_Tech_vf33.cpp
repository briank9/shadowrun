// STATUS: MATCH
// DOES: [Magic] Mission script action for tech: switches a tech of the chosen characters on or off, or changes which slot it is bound to.
// NAME: sr::Action_Tech::Execute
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

struct Ctl {
  void Clear(int a);          // 0x77ce10
  void Send(int m, int a);    // 0x77ce80
};
struct CtlTable { Ctl* Get(); };   // 0x71eac0
struct Hold { char pad[0x10]; unsigned h; };
__forceinline Obj* ResolveP(const Hold* p) {
  volatile HandleEntry* q = &g_HandleTable[p->h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = p->h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Target {
  char pad_0[8]; Tree* tree; char pad_c[0xf90 - 0xc]; CtlTable ctl;
  void SetA(int a);   // 0x7d8500
  void SetB(int a);   // 0x7d8550
};
struct Entry { char pad_0[8]; Tree* tree; char pad_c[0x1d8 - 0xc]; Hold* hold; };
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
struct Action_Tech : Adept::AIInterface {
  bool done;
  char pad_51[0x58 - 0x51];
  int kind;
  int arg;
  int mode;
  void DispatchStateCheck(void* p);   // 0x5b23d0
  void vf33();
};

// FUNCTION: 00825860
void Action_Tech::vf33()
{
  Adept::AIInterface::vf33();
  if (!done) {
    if (kind == 0) { done = true; return; }
    __declspec(align(8)) HandleList480fc0 c;
    DispatchStateCheck(&c);
    CacheIter it(&c);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      if (e->tree->IsAncestorOf(g_treeA)) {
        Target* t = (Target*)ResolveP(e->hold);
        if (t->tree->IsAncestorOf(g_treeB)) {
          switch (kind) {
          case 1: t->SetA(arg); break;
          case 2: t->SetB(arg); break;
          case 3: {
            Ctl* p = t->ctl.Get();
            if (p != 0) {
              if (mode != 3) p->Send(mode, arg);
              else p->Clear(arg);
            }
            break;
          }
          }
        }
      }
    }
    done = true;
  }
}
}
