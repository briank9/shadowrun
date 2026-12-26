// STATUS: MATCH
// DOES: [Player] Mission script action for the chosen characters: gives or takes tech, magic and weapons, puts a player into another body or changes settings of his profile.
// NAME: sr::Action_Player::Execute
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
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

struct SlotKey { unsigned a, b; };
struct Item {
  V16(i) V4(j) virtual void v20();
  virtual void Release();                             // +0x54
};
struct Slot { Item* Get(); };
struct Controller {
  V64(c) V4(d0) V4(d1) V4(d2) virtual void f76(); virtual void f77();
  virtual void Apply(const SlotKey* key, int a, int b); // +0x138
};
struct CtlTable { Controller* Get(); };

struct Target {
  V64(a) V64(b) V16(c) V4(d0) V4(d1) virtual void v152(); virtual void v153(); virtual void v154();
  virtual void Reset(int a);                          // +0x26c
  V4(padV) virtual void Clear(int slot);                      // +0x280
  V4(e0) virtual void v165(); virtual void v166();
  virtual bool Has(const SlotKey* key);               // +0x29c
  virtual char Find(const SlotKey* key);              // +0x2a0
  int pad4;
  Tree* tree;
  char padc[0x348 - 0xc];
  bool flagA, flagB;
  char pad34a[0xf90 - 0x34a];
  CtlTable ctl;
  void EnableA(int, int);
  void DisableA(int);
  void EnableB(int, int);
  void DisableB(int);
  Slot* GetSlot(int slot);
};

void OnOrder();
struct Order {
  virtual void v0(); virtual void v1(); virtual void Submit();
  int fields[27];
  Order(const SlotKey*, int, int, int, int, Target*, void(*)());
  void Link(Target*, int);
};

struct Entry {
  V16(a) V16(b) V16(c) V4(d) virtual void v52(); virtual void v53(); virtual void v54();
  virtual bool IsPlayer();                            // +0xdc
  int pad4;
  Tree* tree;
  char padc[0x1d8 - 0xc];
  Hold* hold;
  char pad1dc[0x2e0 - 0x1dc];
  unsigned player;
};

struct Obj {
  char pad[0x100];
  int key;
  void Map(int, int, int, int);
  void Forward_0077bef0(int, int, int, int);
  void SetActive(void*);
};
struct Settings {
  char pad[0x18];
  int a, b, c, d;
  int A() const { return a; } int B() const { return b; }
  int C() const { return c; } int D() const { return d; }
};
struct Registry {
  Settings* Find(const int* key);
  void SetA(const int*, int);
  void SetB(const int*, int);
  void SetC(const int*, int);
  void SetD(const int*, int);
};
extern Registry g_registry;
struct Handle { void* Get(); };
struct Context { char pad[0x70]; Handle h; Handle* GetHandle() { return &h; } };
struct Filter { void* Lookup(void*, int); };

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
struct Action_Player : Adept::AIInterface {
  bool done;
  char pad51[3];
  Context* context;
  int kind;
  int pad5c;
  SlotKey key;
  int argB, argA;
  Filter filter;
  void DispatchStateCheck(HandleList480fc0* c);
  void vf33();
};

// FUNCTION: 00825ee0
void Action_Player::vf33()
{
  Adept::AIInterface::vf33();
  if (!done) {
    if (kind == 0) { done = true; return; }
    HandleList480fc0 c;
    DispatchStateCheck(&c);
    CacheIter it(&c);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      if (e->IsPlayer() && kind < 6) {
        Obj* p = Resolve(e->player);
        int id = p->key;
        Settings* s = g_registry.Find(&id);
        switch (kind) {
        case 1: p->Map(argA, 1, 0, -1); break;
        case 2: p->Map(argA, 0, 0, -1); break;
        case 3: p->Forward_0077bef0(argB, 1, 0, -1); break;
        case 4: p->Forward_0077bef0(argB, 0, 0, -1); break;
        case 5: p->SetActive(filter.Lookup(context->GetHandle()->Get(), 1)); break;
        case 13: if (s) { int v = s->A() == 0; g_registry.SetA(&id, v); } break;
        case 14: if (s) { int v = s->C() == 0; g_registry.SetC(&id, v); } break;
        case 15: if (s) { int v = s->B() == 0; g_registry.SetB(&id, v); } break;
        case 16: if (s) { int v = s->D() == 0; g_registry.SetD(&id, v); } break;
        }
      } else if (e->tree->IsAncestorOf(g_treeA)) {
        Target* t = (Target*)ResolveP(e->hold);
        if (t->tree->IsAncestorOf(g_treeB)) {
          switch (kind) {
          case 10: t->flagA = false; t->flagB = false; break;
          case 12: t->flagA = true; break;
          case 9: t->flagB = true; break;
          case 1: t->EnableA(argA, -1); break;
          case 2: t->DisableA(argA); break;
          case 3: t->EnableB(argB, -1); break;
          case 4: t->DisableB(argB); break;
          case 11: {
            Controller* ctl = t->ctl.Get();
            if (ctl) ctl->Apply(&key, 0, 7);
            break;
          }
          case 6:
            if (!t->Has(&key)) {
              Order* order = new Order(&key, 1, 0, 0, 0, t, OnOrder);
              order->Link(t, 7);
              order->Submit();
            }
            break;
          case 7: {
            union { char index; volatile int value; } slot;
            slot.index = t->Find(&key);
            if (slot.index != 7) {
              int index = slot.value;
              Item* item = t->GetSlot(index)->Get();
              if (item) {
                t->Clear(index);
                item->Release();
              }
            }
            break;
          }
          case 8: t->Reset(0); break;
          }
        }
      }
    }
    done = true;
  }
}
}
