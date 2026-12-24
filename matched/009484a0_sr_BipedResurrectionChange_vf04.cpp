// STATUS: MATCH
// DOES: [Network] Carries out a world change: resurrects a character.
// NAME: sr::BipedResurrectionChange::Apply
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
  bool Enabled2() const {
    LogObj* o = obj;
    if (o->f9 != 0 || o->fa != 0 || o->fb != 0) { int t = o->f6c; if (level >= t) return true; }
    return false;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct IdList { unsigned short* data; int count; int Count() const { return count; } };
struct Res { void Apply(); };   // 0x867f40
struct Biped { Res* Resurrect(int kind, IdList* ids, int invest, int extra); };  // 0x7d5fb0
struct HandleRef { int h; HandleRef() {} Biped* Get(unsigned short id); };  // 0x48e550

__forceinline Biped* Lookup(HandleRef& r, unsigned short id) { r.h = 0; return r.Get(id); }

namespace sr {
struct BipedResurrectionChange {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void vf04();
  int pad_4[2];
  IdList ids;              // +0xc
  unsigned short entity;   // +0x14
  short pad_16;
  int invest;              // +0x18
  int extra;               // +0x1c
};
}

// FUNCTION: 009484a0
void sr::BipedResurrectionChange::vf04() {
  HandleRef r;
  {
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
    if (p->Enabled2()) Log_PrintFormatted(p, "BipedResurrectionChange - Apply: Entity:%d Resd:%d: Investment ID %d", entity, ids.Count(), invest);
  }
  int n = ids.count;
  for (int i = 0; i < n; i++) {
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
    if (p->Enabled()) Log_PrintFormatted(p, "BipedResurrectionChange - Apply: ResdID %d", ids.data[i]);
  }
  Lookup(r, entity)->Resurrect(6, &ids, invest, extra)->Apply();
}
