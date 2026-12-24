// STATUS: MATCH
// DOES: [HUD] Shows a message in the standard size to the players of this machine who are not enemies of a team.
// NAME: sr::sitAware::ShowMessageStandardSizeToTeam
// Loop over World groups (virtual count at slot 0xd0), per group release/count nodes, per entity check
// virtual flag (slot 0x4c), tree ancestor, sound exclusive, handle table; then notify with the double arg.
struct NodeList {
  int ReleaseInactive();      // 0x4808c0
  void* GetNthValid(int i);   // 0x480a20
};

struct Group {
  char pad_0[0x1c];
  NodeList list;
};

struct Tree {
  char IsAncestorOf(void* node);  // 0x488ca0
};

struct Entity {
  char pad_0[0x8];
  Tree* tree;
  char pad_c[0x690 - 0xc];
  unsigned handle;
  char CheckedPairsExclusive(int p);  // 0x50e9b0
};

struct World {
  Group* GetGroup(int i);  // 0x4e70e0
};

extern World* g_World;          // 0x127905c
extern void* g_TreeRoot;        // 0x1957a30
struct List { void Dispatch(int a, int b, int c, int d2, double d); };  // 0x78e860
struct HandleEntry { List* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];     // 0x11e8cf0

__forceinline List* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  List* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


// FUNCTION: 008ba360
void __stdcall Units_BroadcastToMatching(int p1, int p2, int p3, int p4, int p6, double p5)
{
  World* w = g_World;
  int n = ((int (__thiscall*)(World*))((*(void***)w)[0x34]))(w);
  int i = 0;
  if (0 < n) {
    do {
      Group* grp = w->GetGroup(i);
      if (grp != 0) {
        int m = grp->list.ReleaseInactive();
        int j = 0;
        if (0 < m) {
          do {
            Entity* e = (Entity*)grp->list.GetNthValid(j);
            char active = ((char (__thiscall*)(Entity*))((*(void***)e)[0x13]))(e);
            if (active != 0 && e->tree->IsAncestorOf(g_TreeRoot) != 0 &&
                e->CheckedPairsExclusive(p1) == 0) {
              List* l = ResolveH(&g_HandleTable[e->handle & 0xffff], e->handle);
              if (l != 0) {
                l->Dispatch(p2, p3, p4, p6, p5);
              }
            }
            j++;
          } while (j < m);
        }
      }
      i++;
    } while (i < n);
  }
}
