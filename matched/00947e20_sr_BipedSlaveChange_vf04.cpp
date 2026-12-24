// STATUS: MATCH
// DOES: [Network] Carries out a world change: joins an object made by a magic or tech to its character or takes it from him.
// NAME: sr::BipedSlaveChange::Apply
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

struct Biped;
struct Slave {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c();
  virtual void AddTech(Biped* b);     // 0x74
  virtual void RemoveTech(Biped* b);  // 0x78
  virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32();
  virtual void AddMagic(Biped* b);    // 0xcc
  virtual void RemoveMagic(Biped* b); // 0xd0
};
struct Biped {
  Slave* GetTech(int item);    // 0x7d5e30
  Slave* GetMagic(int spell);  // 0x7d5fb0
};
struct HandleRef { int h; HandleRef() {} Biped* Get(unsigned short id); };  // 0x48e550

__forceinline Biped* Lookup(HandleRef& r, unsigned short id) { r.h = 0; return r.Get(id); }

extern LogSlot* s_p0;

namespace sr {
struct BipedSlaveChange {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void vf04();
  int pad_4[2];
  unsigned short entity;   // +0xc
  unsigned short slave;    // +0xe
  int type;                // +0x10
  int op;                  // +0x14
  int spell;               // +0x18
  int item;                // +0x1c
};
}

// FUNCTION: 00947e20
void sr::BipedSlaveChange::vf04() {
  HandleRef r1;
  HandleRef r2;
  {
    LogSlot* p = s_p0;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p0;
      if (p == 0) {
        static LogSlot s_slot(0, "stateofworldapply");
        p = &s_slot;
        s_p0 = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled2()) {
      int v;
      if (type == 1) v = item; else v = spell;
      const wchar_t* kind = L"tech";
      if (type != 1) kind = L"magic";
      const wchar_t* o = L"add";
      if (op != 0) o = L"remove";
      Log_PrintFormatted(p, "BipedSlaveChange - Apply: entity:%d: slave:%d transaction:%s inventory:%s :%d", entity, slave, o, kind, v);
    }
  }
  Biped* b = Lookup(r1, entity);
  if (b == 0) {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(3, "stateerror");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled()) Log_PrintFormatted(p, "BipedSlaveChange - Apply ERROR: m_entityID:%d MISSING", entity);
    return;
  }
  Biped* s = Lookup(r2, slave);
  if (s == 0) {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(3, "stateerror");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled()) Log_PrintFormatted(p, "BipedSlaveChange - Apply ERROR: m_slaveEntityID:%d MISSING", slave);
    return;
  }
  if (type == 1) {
    Slave* t = b->GetTech(item);
    if (op == 0) t->AddTech(s);
    else if (op == 1) t->RemoveTech(s);
  } else if (type == 0) {
    Slave* t = b->GetMagic(spell);
    if (op == 0) t->AddMagic(s);
    else if (op == 1) t->RemoveMagic(s);
  }
}
