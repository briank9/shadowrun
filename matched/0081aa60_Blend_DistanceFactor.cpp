// STATUS: MATCH
// DOES: [AI] Returns how far away the target is for the weapon of the bot, from 0 (near) to 1 (far).
// NAME: sr::Bot_Fire::GetDistanceFactor
#include <math.h>
struct Dist { char pad_0[8]; float len; float sq; char pad_10[0x1e-0x10]; char valid;
  float Get() { if (valid) return len; float l = (float)sqrt((double)sq); len = l; valid = 1; return l; } };
struct R { char pad_0[0x170]; Dist d170; char pad_18f[0x200-0x170-sizeof(Dist)]; Dist d200;
  char pad_x[0x444-0x200-sizeof(Dist)]; char f444; bool Flag442(); };
struct Tun { char pad_0[0x568]; float lo; float hi; };
struct Cfg { char pad_0[0x254]; Tun* tun; };
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
  virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
  virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a();
  virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e();
  virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();
  virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d();
  virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72();
  virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
  virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c();
  virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81();
  virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86();
  virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b();
  virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90();
  virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
  virtual R* V95(int a);                       // +0x254
  char pad_4[0x1d8 - 4]; Cfg* cfg;             // +0x1d8
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern const float g_one;
extern const double g_oneD;
struct Blend {
  char pad_0[0x20];
  unsigned h;                                 // +0x20
  float DistanceFactor();
};

// FUNCTION: 0081aa60
float Blend::DistanceFactor()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  R* r = o->V95(1);
  if (!r) return 0.0f;
  Tun* t = o->cfg->tun;
  Dist* d = (r->Flag442() || r->f444) ? &r->d170 : &r->d200;
  float dist = d->Get();
  if (dist > t->hi) return g_one;
  if (dist < t->lo) return 0.0f;
  float a = dist - t->lo;
  float f = a / (t->hi - t->lo);
  if (f < 0.0f) f = 0.0f;
  else if (f > g_oneD) f = g_one;
  return f;
}
