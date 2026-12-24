// STATUS: MATCH
// DOES: [Lights] Adds a light source and its light to the map and the light manager.
// NAME: sr::srSectorMap::AddLight
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

struct Target { int pad_0; unsigned handle; };
struct HRef {
  unsigned h;
  template<class T> HRef(T* t) { if (t != 0) h = t->handle; else h = 0; }
  template<class T> void Set(T* t) { if (t != 0) h = t->handle; else h = 0; }
};
struct ListNode { ListNode* next; ListNode* prev; HRef val; };
struct HList {
  int alloc;
  ListNode* head;
  int size;
  ListNode* _Buynode(ListNode* next, ListNode* prev, const HRef& v);   // 0x46c7b0
  void _Incsize(unsigned n);                                           // 0x46c390
  void push_back(const HRef& v) {
    ListNode* where = head;
    ListNode* n = _Buynode(where, where->prev, v);
    _Incsize(1);
    where->prev = n;
    ListNode* np = n->prev; np = np ? np : np; np->next = n;
  }
};

struct Ref {
  int h;
  Ref();                          // 0x00489070
  ~Ref();                         // 0x00489250
};

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11();
  virtual void Attach(const Ref& r);   // 0x48
  virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
  virtual void SetState(int s);        // 0x5c
  unsigned handle;
  int pad_8[2];
  HRef owner;                          // +0x10
};

struct Notifier {
  virtual void v00();
  virtual void Notify(Obj* o, int a, int b, int c, int d);
};
extern Notifier* g_notifier;

struct Param : Target {
  char pad_8[0x2c];
  unsigned objHandle;                  // +0x34
};

namespace sr {
struct srSectorMap : Target {
  char pad_8[0x188];
  HList listA;                         // +0x190
  int pad_19c;
  HList listB;                         // +0x1a0
  void vf34(Param* p);
};

// FUNCTION: 007bf9c0
void srSectorMap::vf34(Param* p)
{
  HList* la = &listA;
  la->push_back(HRef(p));
  Obj* o = Resolve(&g_HandleTable[p->objHandle & 0xffff], p->objHandle);
  HList* lb = &listB;
  lb->push_back(HRef(o));
  o->Attach(Ref());
  o->SetState(-1);
  o->owner.Set(this);
  g_notifier->Notify(o, 0, 1, 0, 0);
}
}
