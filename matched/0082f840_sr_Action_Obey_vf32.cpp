// STATUS: MATCH
// DOES: [AI] Mission script action that gives the chosen AI characters a list of orders to follow, takes it away again or sets a mark in their AI.
// NAME: sr::Action_Obey::Execute
// sr::Action_Obey::vf32: unless the base action is done, gets the obey target and, for every collected
// entity, either sets its byte flag (+0x61), or hands it the target (clearing it when it already obeys it).
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  unsigned hh = h;
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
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

struct Entry {
  char pad_0[0x4a4];
  unsigned handle;                 // +0x4a4
  void SetFlag54();                // 0x771310
  void SetTarget(Obj* o);          // 0x7736a0
};

struct CacheIter {
  HandleList480fc0* cache;
  int pos;
  CacheIter(HandleList480fc0* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

namespace gaia {
struct Action_Migrate {
  virtual void v0();
  char pad_4[0x4c];
  bool done;                  // +0x50
  void* owner;                // +0x54
  bool vf32();                // 0x5b22c0
  void DispatchStateCheck(HandleList480fc0* l);   // 0x5b23d0
};
}

namespace sr {
struct Action_Obey : gaia::Action_Migrate {
  char pad_58[0x60 - 0x58];
  bool keep;                  // +0x60
  bool flagOnly;              // +0x61
  Obj* GetTarget();           // 0x82f510
  bool vf32();
};

// FUNCTION: 0082f840
bool Action_Obey::vf32()
{
  if (!gaia::Action_Migrate::vf32()) {
    Obj* target = GetTarget();
    HandleList480fc0 l;
    DispatchStateCheck(&l);
    CacheIter it(&l);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      if (flagOnly) {
        e->SetFlag54();
      } else if (!keep && target != 0) {
        if (Resolve(&g_HandleTable[e->handle & 0xffff], e->handle) == target)
          e->SetTarget(0);
      } else {
        e->SetTarget(target);
      }
      it.Release();
    }
    done = true;
  }
  return true;
}
}
