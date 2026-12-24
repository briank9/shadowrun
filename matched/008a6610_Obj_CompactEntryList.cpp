// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Stops the line that a character is speaking.
// NAME: sr::Dialogue::StopSpeaker
// Obj_CompactEntryList: walks the 20-byte entry vector at +0x48; entries with no refs whose second handle is dead
// are erased; if both handles are alive and the second resolves to p, notify the first, stamp p and erase.
#define _SECURE_SCL 0
#include <vector>

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14();
  virtual void Notify();                           // +0x54
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry& e, const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry* ve = &e;
  ve->obj = o;
  unsigned hh = h;
  ve->tag = t;
  unsigned __int64 a = ve->tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Target {
  char pad_0[0x280];
  double stamp;                                    // +0x280
  int state;                                       // +0x288
};
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;                             // 0x126deec

struct Rec {
  unsigned hA, hB;
  int refs;
  int c, d;
  Rec& operator=(const Rec& o) { hA = o.hA; hB = o.hB; refs = o.refs; c = o.c; d = o.d; return *this; }
};

struct Owner {
  char pad_0[0x48];
  std::vector<Rec> recs;                           // +0x48
  void Compact(Target* p);
};

// FUNCTION: 008a6610
void Owner::Compact(Target* p) {
  std::vector<Rec>::iterator it = recs.begin();
  while (it != recs.end()) {
    if (it->refs == 0) {
      HandleEntry eb;
      if (!Resolve(eb, it->hB)) {
        it = recs.erase(it);
      } else {
        HandleEntry ea;
        Obj* a = Resolve(ea, it->hA);
        if (a != 0 && (Target*)eb.obj == p) {
          a->Notify();
          p->stamp = g_clock->now;
          p->state = 0;
          it = recs.erase(it);
        } else {
          ++it;
        }
      }
    } else {
      ++it;
    }
  }
}
