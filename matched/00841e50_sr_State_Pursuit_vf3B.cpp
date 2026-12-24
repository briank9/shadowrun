// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to chase its target: when it sees it but it is too far away.
// NAME: sr::State_Pursuit::GetDesire
#include <math.h>
struct Dist { char pad_0[8]; float len; float sq; char pad_10[0x1e-0x10]; char valid;
  float Get() { if (valid) return len; float l = (float)sqrt((double)sq); len = l; valid = 1; return l; } };
struct R { char pad_0[0x170]; Dist d170; char pad_18f[0x200-0x170-sizeof(Dist)]; Dist d200;
  char pad_x[0x444-0x200-sizeof(Dist)]; char f444; char pad_445[0x468-0x445]; int f468; bool Flag442(); };
struct T16 { char pad_0[0x16a]; char f16a; };
struct Sz { float f0; float f4; };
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
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
  virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f();
  virtual void v80(); virtual void v81(); virtual Sz* V82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
  virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b(); virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f();
  virtual void v90(); virtual void v91(); virtual void v92(); virtual R* V93(int);
  char pad_4[0x1d8 - 4]; T16* f1d8;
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
namespace sr {
struct State_Pursuit {
  char pad_0[0x20];
  unsigned h;                                 // +0x20
  char pad_24[0x2c - 0x24];
  float f2c;                                  // +0x2c
  float vf3B();
};

// FUNCTION: 00841e50
float State_Pursuit::vf3B()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  R* r = o->V93(1);
  if (r && r->f468 <= 1 && o->f1d8->f16a) {
    Dist* d = (r->Flag442() || r->f444) ? &r->d170 : &r->d200;
    float dist = d->Get();
    if (dist >= (float)(o->V82()->f4 * 2.0)) return f2c;
  }
  return 0.0f;
}
}
