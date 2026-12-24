// STATUS: MATCH
// DOES: [AI] Links a threat to another one for a limited time.
// NAME: gaia::Threat::SetLinkedThreat
struct Obj { char pad_0[0x30]; double time; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd {
  unsigned h;
  __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};

struct Thing {
  char pad_0[0x14];
  Hnd h;                 // +0x14
  char pad_18[0x4b4 - 0x18];
  int refs;              // +0x4b4
  double t0;             // +0x4b8
  double t1;             // +0x4c0
  Thing* ref;            // +0x4c8
  bool set;              // +0x4cc
  void SetRef(Thing* r, float t);
};

// FUNCTION: 005cfe80
void Thing::SetRef(Thing* r, float t) {
  if (ref) ref->refs--;
  ref = r;
  if (r) r->refs++;
  set = true;
  t1 = t;
  t0 = h.Get()->time;
}
