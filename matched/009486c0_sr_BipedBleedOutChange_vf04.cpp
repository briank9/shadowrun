// STATUS: MATCH
// DOES: [Network] Carries out a world change: starts or ends the bleeding out of a character.
// NAME: sr::BipedBleedOutChange::Apply
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
  int Th() const { return f6c; }
  bool On(int lvl) const { return (f9 != 0 || fa != 0 || fb != 0) && lvl >= Th(); }
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    return obj->On(level);
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct ResId {
  unsigned lo, hi;
  ResId(const ResId& o) : lo(o.lo), hi(o.hi) {}
};

struct Biped {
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
  virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
  virtual void s38(); virtual void s39(); virtual void s3a(); virtual void s3b();
  virtual void s3c(); virtual void s3d(); virtual void s3e(); virtual void s3f();
  virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
  virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
  virtual void s48(); virtual void s49(); virtual void s4a(); virtual void s4b();
  virtual void s4c(); virtual void s4d(); virtual void s4e(); virtual void s4f();
  virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
  virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57();
  virtual void s58(); virtual void s59(); virtual void s5a(); virtual void s5b();
  virtual void s5c(); virtual void s5d(); virtual void s5e(); virtual void s5f();
  virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
  virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67();
  virtual void s68(); virtual void s69(); virtual void s6a(); virtual void s6b();
  virtual void s6c(); virtual void s6d();
  virtual void BleedOut(ResId a, ResId b, int c);  // 0x1b8
  char pad_4[0x920];
  char bleed;  // 0x924
  void ResetAndNotify();  // 0x8dc8c0
};

struct HandleRef { int h; HandleRef() : h(0) {} Biped* Get(unsigned short id); };  // 0x48e550
inline Biped* Lookup(unsigned short id) { HandleRef r; return r.Get(id); }

namespace sr {
struct BipedBleedOutChange {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void vf04();
  int pad_4[3];
  ResId a;          // 0x10
  ResId b;          // 0x18
  unsigned short id;  // 0x20
  unsigned char bleed;  // 0x22
  unsigned char f23;    // 0x23
  int f24;
};
}

// FUNCTION: 009486c0
void sr::BipedBleedOutChange::vf04() {
  static LogSlot* s_p;
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(0, "stateofworldapply");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled())
    Log_PrintFormatted(p, "BipedBleedOutChange - Encode: Entity:%d, bleed %d, %d: Res Resource ID %d PipOut Resource ID %d",
                       id, bleed, f23, a.lo, a.hi, b.lo, b.hi);
  Biped* e = Lookup(id);
  if (bleed) {
    e->BleedOut(a, b, f24);
    e->bleed = f23;
  } else {
    e->ResetAndNotify();
  }
}
