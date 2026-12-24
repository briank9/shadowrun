// STATUS: MATCH
// DOES: [Audio] Tells whether a character may speak now: after a pause that depends on the importance, and not over a more important line.
// NAME: sr::Dialogue::CanSpeak
// Obj_CanProcessTimedRequest: a request of level 8 always passes; otherwise its per-level delay (double table)
// must have elapsed since the object's last time stamp, and no higher-level holder may already own the object.
struct Tree { bool IsAncestorOf(void* other); };      // 0x488ca0
extern void* DAT_01959df8;

struct Holder { char pad_0[8]; Tree* tree; char pad_c[4]; int level; };
struct HolderRef { Holder* Resolve(); };               // 0x4807b0

struct Clock { char pad_0[0x30]; double now; };
extern Clock* DAT_0126deec;
extern const double DAT_00f5ace0[];

struct Obj {
  char pad_0[0x280];
  double stamp;          // 0x280
  HolderRef holder;      // 0x288
};

struct Request { char pad_0[0x10]; int level; };

struct LookupRef { Holder* Get(); };                   // 0x8a3dd0
struct ObjRef { Obj* Get(); };                         // 0x8a3d80
struct Entry {
  ObjRef obj;            // 0x0
  char pad_1[0xf];
  LookupRef look;        // 0x10
  char pad_11[0x34 - 0x11];
};

struct Scheduler {
  char pad_0[0x88];
  Entry* begin;          // 0x88
  Entry* end;            // 0x8c
  bool CanProcess(Request* r, Obj* o);
};

// FUNCTION: 008a53c0
bool Scheduler::CanProcess(Request* r, Obj* o) {
  if (r->level == 8)
    return true;
  double d = DAT_00f5ace0[r->level];
  if (d < 0.0)
    return false;
  if (!o)
    return true;
  if (d > DAT_0126deec->now - o->stamp)
    return false;
  Holder* h = o->holder.Resolve();
  if (h) {
    if (!h->tree->IsAncestorOf(DAT_01959df8))
      return false;
    if (h->level >= r->level && r->level != 7)
      return false;
  }
  for (Entry* e = begin; e != end; ++e) {
    if (e->obj.Get() == o) {
      Holder* x = e->look.Get();
      if (x && x->level >= r->level && r->level != 7)
        return false;
    }
  }
  return true;
}
