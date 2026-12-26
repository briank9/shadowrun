// STATUS: MATCH
// DOES: [Economy] Mission script action for the buy screen of the chosen players: switches the whole screen or one kind of goods on or off.
// NAME: sr::Action_BuyMenu::Execute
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

struct Capability {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13();
  virtual void SetEnabled(bool on);
};
struct Target { char pad_0[8]; Tree* tree; Capability* GetCapability(); };   // 0x7c55b0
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

struct FlagTable { void SetEntryFlagInverted(char value, int index); };   // 0x922570
struct FlagArray { void SetFlagAt35(bool on, int index); };              // 0x922610
struct FlagClass { void SetEntryFlagByIndex(bool enabled, int index); }; // 0x9225c0


namespace sr {
struct Action_BuyMenu : Adept::AIInterface {
  bool done;
  char pad_51[0x58 - 0x51];
  int kind;
  int mode;
  int index;
  void DispatchStateCheck(void* p);   // 0x5b23d0
  void vf33();
};

// FUNCTION: 00824450
void Action_BuyMenu::vf33()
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
        if (t != 0 && t->tree->IsAncestorOf(g_treeB)) {
          Capability* cap = t->GetCapability();
          if (cap != 0) {
            int m = mode;
            if (m == 2) {
              cap->SetEnabled(true);
            } else if (m == 3) {
              cap->SetEnabled(false);
            } else {
              switch (kind) {
              case 1: ((FlagTable*)cap)->SetEntryFlagInverted(m == 0, index); break;
              case 2: ((FlagArray*)cap)->SetFlagAt35(m == 0, index); break;
              case 3: ((FlagClass*)cap)->SetEntryFlagByIndex(m == 0, index); break;
              }
            }
          }
        }
      }
    }
    done = true;
  }
}
}