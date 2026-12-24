// STATUS: MATCH
// FILLER: the if/else with two _ReadWriteBarrier() emits no code; it raises the register priority of this (esi instead of edi)
// FUNCTION: 0058bb00
// FLAGS: /O2 /Gy
// DOES: [Camera] Returns whether a cut scene is over; while it is tidying up, it waits for that to end.
// NAME: gaia::gaiaCinema::IsFinished
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Y {
  virtual void v0();
};
struct Z;
struct Item {
  char pad_0[0x30];
  bool busy;
  char pad_31[0x7c - 0x31];
  int* begin;
  int* end;
  int size() const { return begin == 0 ? 0 : end - begin; }
  bool empty() const { return size() == 0; }
};
struct Obj;
struct L { Item* Find(Obj* o, int k); };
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

struct Target;
struct Handle {
  unsigned h;
  Target* Get();
};
struct Target {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
  virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
  virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
  virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
  virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b();
  virtual void s2c(); virtual void s2d(); virtual void s2e(); virtual void s2f();
  virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
  virtual void s34(); virtual void Do();
};

namespace Adept {
struct Cinema {
  char pad_0[0x38];
  bool vf14();
};
}
namespace gaia {
struct gaiaCinema : Adept::Cinema {
  Handle hnd;
  L l3c;
  bool vf14();
};

bool gaiaCinema::vf14()
{

  Item* it = l3c.Find(Resolve(&g_HandleTable[hnd.h & 0xffff], hnd.h), 10);
  if (it && (it->busy || !it->empty()))
    return false;
  if ((int)(this) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: see the header
  bool r = Adept::Cinema::vf14();
  if (r)
    hnd.Get()->Do();
  return r;
}
}

