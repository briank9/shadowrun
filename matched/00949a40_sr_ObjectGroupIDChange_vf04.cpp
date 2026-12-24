// STATUS: MATCH
// DOES: [Network] Carries out a world change: gives an object a new group number.
// NAME: sr::ObjectGroupIDChange::Apply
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
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Group { void SetId(int id); };  // 0x8da1f0
struct HandleRef { int h; HandleRef() : h(0) {} Group* Get(unsigned short id); };  // 0x48e550

inline Group* Lookup(unsigned short id) { HandleRef r; return r.Get(id); }
namespace sr {
struct ObjectGroupIDChange {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void vf04();
  int pad_4[2];
  unsigned short id;
  short pad_e;
  int group;
};
}

// FUNCTION: 00949a40
void sr::ObjectGroupIDChange::vf04() {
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
  if (p->Enabled()) Log_PrintFormatted(p, "ObjectGroupIDChange Apply : %d:%d", id, group);
  Lookup(id)->SetId(group);
}
