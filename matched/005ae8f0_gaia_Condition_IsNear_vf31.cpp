// STATUS: MATCH
// DOES: [Game logic] Prepares a distance check of a mission script: collects the objects of both sides with their places.
// NAME: gaia::Condition_IsNear::PrepareStep
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HandleList480fc0 {
  int al;
  void* head;
  int size;
  int fc;
  void* Buynode();     // 0x46c750
  HandleList480fc0() { head = Buynode(); size = 0; fc = -1; }
  ~HandleList480fc0();             // 0x480fc0
};

struct Hnd {
  unsigned v;
  void* Self();        // 0x4807b0
};

struct Owner {
  char pad_0[0x70];
  Hnd h;               // +0x70
};

struct Lazy {
  int GetLazyHandle(void* o);          // 0x587d40
  int GetOutput(void* o);              // 0x588470
  void Dispatch(HandleList480fc0* l, void* p);     // 0x587d60
};

struct Container { int d; };

namespace gaia {
struct ConditionBase {
  void vf31();                             // 0x5b27a0
};
struct Condition_IsNear : ConditionBase {
  char pad_0[0x54];
  Owner* owner;                            // +0x54
  char pad_58[0x6c - 0x58];
  Lazy lazy;                               // +0x6c
  char pad_6d[0x98 - 0x6d];
  Container c98;                           // +0x98
  char pad_9c[0xa8 - 0x9c];
  Container ca8;                           // +0xa8
  int Mode();                              // 0x5b28d0
  int StateOutputByTag();                  // 0x5b2870
  int LookupEntryAndCall(HandleList480fc0* l);         // 0x5b2810
  void ResetAndNotify(Container* c, int v);   // 0x5ae860
  void Rebuild(Container* c, HandleList480fc0* l);        // 0x5ae770
  void vf31();
};

// FUNCTION: 005ae8f0
void Condition_IsNear::vf31()
{
  ConditionBase::vf31();
  unsigned* ph = &owner->h.v;
  void* o = ResolveH(&g_HandleTable[*ph & 0xffff], *ph);
  if (lazy.GetLazyHandle(o) == 1) {
    ResetAndNotify(&ca8, lazy.GetOutput(o));
  } else {
    HandleList480fc0 l;
    lazy.Dispatch(&l, owner->h.Self());
    Rebuild(&ca8, &l);
  }
  if (Mode() == 1) {
    ResetAndNotify(&c98, StateOutputByTag());
  } else {
    HandleList480fc0 l;
    LookupEntryAndCall(&l);
    Rebuild(&c98, &l);
  }
}
}
