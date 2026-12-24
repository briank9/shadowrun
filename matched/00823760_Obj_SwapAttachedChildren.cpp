// STATUS: MATCH
// DOES: [AI] Gives a character that follows orders two new behaviours to run, one for the lower and one for the upper body, and ends the old ones.
// NAME: sr::State_Obey::SetBehaviours
#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Child {
  V16(a) V16(b) V16(c) V4(d0)                     // 54 slots -> 0xd8
  virtual void q1(); virtual void q2();
  virtual void Attach();                          // 0xd8
  virtual void Detach();                          // 0xdc
  virtual void vE0();
  virtual void Prepare();                         // 0xe4
  char pad_4[0x3c - 4];
  bool attached;                                  // +0x3c
};

struct Owner {
  Child* GetChildA();                             // 0x5c7c20
  Child* GetChildB();                             // 0x5c7c50
};

struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Obj {
  char pad_0[0x20];
  unsigned h;                                     // +0x20
  char pad_24[0x4c - 0x24];
  Child* childA;                                  // +0x4c
  Child* childB;                                  // +0x50
  void SwapAttachedChildren(Child* a, Child* b);
};

// FUNCTION: 00823760
void Obj::SwapAttachedChildren(Child* a, Child* b) {
  Owner* owner = Resolve(&g_HandleTable[h & 0xffff], h);
  if (a == 0) a = owner->GetChildA();
  if (b == 0) b = owner->GetChildB();
  if (a != 0) a->Prepare();
  if (childA != 0) childA->Detach();
  if (childB != 0) childB->Detach();
  childB = b;
  childA = a;
  if (a != 0) {
    a->attached = true;
    childA->Attach();
  }
  if (childB != 0) {
    childB->attached = true;
    childB->Attach();
  }
}
