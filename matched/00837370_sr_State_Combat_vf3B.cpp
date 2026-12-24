// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to fight.
// NAME: sr::State_Combat::GetDesire
struct Sub { char pad_0[8]; int kind; };
struct Sensor { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool Check(float f); };
struct Tbl { bool CheckEntryFlag(unsigned id); };
struct R { char pad_0[0x144]; Tbl m144; char pad_145[0x468-0x145]; int f468; };
struct Ctl { char pad_0[0x16e]; char f16e; char pad_16f[0x1d8-0x16f]; int f1d8; };
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual unsigned V55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
  virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f();
  virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
  virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b(); virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f();
  virtual void v90(); virtual void v91(); virtual void v92(); virtual R* V93(int);
  char pad_4[0x30 - 8]; double t30; char pad_38[0x180 - 0x38]; Sensor* sensor; Sub* sub;
  char pad_188[0x1d8 - 0x188]; Ctl* ctl;
  bool HasEntriesFlag();
};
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
extern const float g_checkArg;
float Wrap_GetScaledValue();

namespace sr {
struct State_Combat {
  char pad_0[0x20];
  unsigned h;                                 // +0x20
  char pad_24[0x28 - 0x24];
  bool b28;                                   // +0x28
  char pad_29[0x2c - 0x29];
  float f2c;                                  // +0x2c
  char pad_30[0x40 - 0x30];
  float f40;                                  // +0x40
  float f44;                                  // +0x44
  bool b48;                                   // +0x48
  float vf3B();
};

// FUNCTION: 00837370
float State_Combat::vf3B()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Ctl* c = o->ctl;
  if (b28 && (c->f1d8 > 2 || f44 + f40 + 0.3f > o->t30)) return f2c;
  R* r = o->V93(1);
  if (o->ctl->f16e || (o->sub->kind != 2 && o->sub->kind != 3 && o->sub->kind != 4)) {
    if (o->sensor->Check(g_checkArg)) return f2c;
    if (r && r->f468 <= 2 && o->HasEntriesFlag()) {
      if (b28) return f2c;
      if (c->f1d8 >= 5) return 0.0f;
      if (Wrap_GetScaledValue() > 0.3f) return 0.0f;
      return f2c;
    }
  }
  if (o->sub->kind == 4) {
    if (r && r->m144.CheckEntryFlag(o->V55())) { b48 = false; return 0.0f; }
    if (!b48) { b48 = true; f44 = (float)o->t30; }
    if (o->t30 > f44 + f40) return f2c;
  }
  return 0.0f;
}
}
