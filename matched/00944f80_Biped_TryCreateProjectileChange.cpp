// STATUS: MATCH
// DOES: [Biped] Decides whether the biped reacts to a target object: checks the biped's and target's state by target type, then adds the target's id to its list or passes the target to the game world.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Biped_TryCreateProjectileChange (0x944f80): range/state checks on a target; depending on the target's class either
// queues a BipedProjectileChange, adds the target's handle to the biped's unique list, or forwards to the net handler.
struct Node2;
struct Tree { bool IsAncestorOf(Node2* n); };            // 0x488ca0
extern Node2* g_node_d38;                                 // 0x1959d38
extern Node2* g_node_ea8;                                 // 0x1959ea8
extern Node2* g_node_f38;                                 // 0x1959f38

struct Cache {
  bool CheckEntryFlag(Cache* o);                          // 0x4e9f30
  bool IsTypeTwo(Cache* o);                               // 0x4e9f90
};

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Ent {
  V16(a) V16(b)
  virtual bool IsActive();                                // +0x80
  char pad_4[0x124];
  Cache c128;                                             // +0x128
};
struct EntHandle { Ent* GetEntryIfValidB(); };            // 0x71eac0
struct Resolved { char pad_0[0xf90]; EntHandle h; };
struct Handle450 {
  unsigned v;
  Handle450(const Handle450& o) : v(o.v) {}
  Resolved* ResolvePtr();                                 // 0x71ea70
};
struct Looked { char pad_0[0x36c]; int f36c; };
struct HandleEntry { Resolved* obj; unsigned tag; };
extern HandleEntry g_handleTable[];                       // 0x71ea70 reads it
// body of the called function (matched/0071ea70), so that cl knows what it does with the handle
__declspec(noinline) Resolved* Handle450::ResolvePtr() {
  HandleEntry e = g_handleTable[v & 0xffff];
  if ((unsigned __int64)e.tag == (unsigned __int64)v) return e.obj;
  return 0;
}
struct Handle1c { Looked* Lookup(); };                    // 0x71ebf0

struct Obj;
struct Target {
  int pad_0; unsigned handle;                             // +0x04
  Tree* tree;                                             // +0x08
  char pad_c[0x10];
  Handle1c h1c;                                           // +0x1c
  char pad_1d[3];
  char f20[0x8];                                          // +0x20
  unsigned flags;                                         // +0x28
  bool Flag3() const { return (flags >> 3) & 1; }
  char pad_2c[0x54];
  Cache c80;                                              // +0x80
  char pad_81[0x3cf];
  Handle450 h450;                                         // +0x450
  bool CanActivateState();                                // 0x8d1180
  bool EntryIsValid();                                    // 0x8d0e10
};

struct Biped;
struct Change {
  virtual ~Change();
  static void* operator new(unsigned int size);           // 0x71e4a0
  static void operator delete(void* p);
};
struct BipedProjectileChange : Change {
  int d[12];
  BipedProjectileChange(Biped* b, Target* t, int i, unsigned char k, int z);   // 0x94e0e0
};
struct World {
  char pad_0[0x10d];
  bool enabled; __forceinline bool IsEnabled() const { return enabled; }                                           // +0x10d
  void QueueApply(Change* c);                             // 0x7249d0
  void HandleMessage(Biped* b, Target* t);                // 0x720220
};
extern World* g_world;                                    // 0x1279074

// The bodies of the two called functions are here (as for ResolvePtr) because cl then knows that they do not keep the
// address of the HId; that is what lets the two HIds of the function share one stack slot.
struct HId {
  unsigned v;
  __declspec(noinline) HId(Target* t) { v = t ? t->handle : 0; }   // 0x93f510
};
struct LNode { LNode* next; LNode* prev; unsigned v; };
static __forceinline LNode* Find(LNode* first, LNode* last, const unsigned& v) {
  for (; first != last; first = first->next)
    if (first->v == v) break;
  return first;
}
struct HList {   // a std::list
  int al;
  LNode* head;
  unsigned size;
  LNode* AllocNode(unsigned n);
  __declspec(noinline) LNode* BuyNode(LNode* next, LNode* prev, const unsigned& v) {   // 0x943690
    LNode* n = AllocNode(1);
    n->next = next;
    n->prev = prev;
    n->v = v;
    return n;
  }
  void IncSize(unsigned n);                               // 0x942600
  __declspec(noinline) void PushFront(const HId& h) {     // 0x9445d0
    LNode* first = head->next;
    LNode* n = BuyNode(first, first->prev, h.v);
    IncSize(1);
    first->prev = n;
    n->prev->next = n;
  }
};

struct Biped {
  V16(a) V16(b)
  V4(c0) V4(c1) V4(c2)
  virtual void c30(); virtual void c31(); virtual void c32();
  virtual bool IsBusy(int a);                             // +0xbc
  V16(d) V16(e) V16(f) V16(g)
  V4(h0) V4(h1) V4(h2) V4(h3) V4(h4) V4(h5)
  virtual void h60(); virtual void h61(); virtual void h62(); virtual void h63();
  V16(i) V4(j0) V4(j1) virtual void j20(); virtual void j21(); virtual void j22();
  virtual bool CanTarget(void* p);                        // +0x29c
  char pad_4[0x24];
  unsigned flags;                                         // +0x28
  bool Flag3() const { return (flags >> 3) & 1; }
  char pad_2c[0x54];
  Cache c80;                                              // +0x80
  char pad_81[0x7db];
  HList list;                                             // +0x85c
  char pad_868[0x11c];
  float f984;                                             // +0x984
  char pad_988[0x608];
  EntHandle hf90;                                         // +0xf90
  bool IsValueBelowThreshold(int a);                      // 0x8dc7e0
  unsigned char NextValidEntry(int e, int one);           // 0x941220
  __forceinline void AddUnique(const HId& h) {
    LNode* hd = list.head;
    if (Find(hd->next, hd, h.v) == list.head) list.PushFront(h);
  }
  __forceinline bool Queue(World* w, Target* t) {
    Looked* l = t->h1c.Lookup();
    unsigned char k = NextValidEntry(l->f36c, 1);
    if (k == 7) return false;
    w->QueueApply(new BipedProjectileChange(this, t, l->f36c, k, 0));
    return true;
  }
  bool TryCreateProjectileChange(int a, Target* t);
};

// FUNCTION: 00944f80
bool Biped::TryCreateProjectileChange(int a, Target* t) {
  if (Flag3()) return false;
  if (IsBusy(a)) return false;
  if (IsValueBelowThreshold(a)) return false;
  if (f984 > (double)0.05f) return false;
  if (t->tree->IsAncestorOf(g_node_d38)) {
    if (t->c80.CheckEntryFlag(&c80)) return false;
    Resolved* r = Handle450(t->h450).ResolvePtr();
    Ent* other = 0;
    if (r) other = r->h.GetEntryIfValidB();
    if (CanTarget(t->f20)) {
      Ent* mine = hf90.GetEntryIfValidB();
      if (mine == 0 || !mine->IsActive() || other == 0 || other == mine || !other->c128.IsTypeTwo(&c80)) {
        if (IsValueBelowThreshold(a)) return false;
        g_world->HandleMessage(this, t);
        return false;
      }
    }
    { HId h(t); AddUnique(h); }
    return true;
  }
  if (t->tree->IsAncestorOf(g_node_ea8)) {
    World* w = g_world;
    if (!w->IsEnabled()) return false;
    if (t->Flag3()) return false;
    if (!t->CanActivateState()) return false;
    if (t->EntryIsValid()) return false;
    return Queue(w, t);
  }
  if (t->tree->IsAncestorOf(g_node_f38)) {
    { HId h(t); AddUnique(h); }
    return true;
  }
  return false;
}
