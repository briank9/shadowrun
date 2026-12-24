// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to close in on its target.
// NAME: sr::State_Close::GetDesire
struct Buf { float Vec_GetCachedLength(); };
struct Weapon {
  char pad_0[0x148]; char b148; char pad_149[0x16c - 0x149]; short s16c; char pad_16e[0x446 - 0x16e];
  char b446; char pad_447[0x460 - 0x447]; float f460; int pad_464; int state;
  Buf* Getter_SelectActiveBuffer();
  void Flag_SetWithSnapshot(int v);
};
struct Inv { char pad_0[8]; int kind; int count; };
struct Ctl { char pad_0[0x16b]; char b16b; char pad_16c[0x17c - 0x16c]; char b17c; char pad_17d[0x1dc - 0x17d]; int mode; char pad_1e0[0x290 - 0x1e0]; float f290; };
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b(); virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90(); virtual void v91(); virtual void v92();
  virtual Weapon* GetWeapon(int n);   // 0x24c
  char pad_4[0x28];
  double time;                        // 0x30
  char pad_38[0x184 - 0x38];
  Inv* inv;                           // 0x184
  char pad_188[0x1d8 - 0x188];
  Ctl* ctl;                           // 0x1d8
  char pad_1dc[0x1ec - 0x1dc];
  float f1ec;
  bool Obj_GetNestedFlag16A();
  int Obj_EnsureRegistered();
};
template<class T> struct HandleEntry { T* obj; unsigned tag; };
extern HandleEntry<Obj> g_HandleTable[];

template<class T> __forceinline T* Resolve(HandleEntry<T>* p, unsigned h) {
  volatile HandleEntry<T>* q = p;
  T* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry<T> e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  unsigned field_20;
  char pad_24[4];
  char field_28;
  char pad_29[3];
  float field_2c;
};
}
namespace sr {
struct State_Close : gaia::State_nullLower {
  char pad_30[0x4e - 0x30];
  short field_4e;
  float field_50;
  float vf3B();
};

// FUNCTION: 0083ebb0
float State_Close::vf3B() {
  Obj* o = Resolve(&g_HandleTable[field_20 & 0xffff], field_20);
  Weapon* w = o->GetWeapon(1);
  if (o->Obj_GetNestedFlag16A() && o->inv->kind != 4)
    return 0.0f;
  int mode = o->ctl->mode;
  if (mode != 1 && mode != 2 && w != 0 && o->ctl->b17c == 0 &&
      (!(field_50 + 3.0 > (float)o->time) || w->s16c != field_4e) &&
      w->state <= 8 &&
      (w->b446 == 0 || o->Obj_EnsureRegistered() != 0) &&
      (o->ctl->b16b == 0 || w->b148 != 0)) {
    float len = w->Getter_SelectActiveBuffer()->Vec_GetCachedLength();
    if (!(len > o->ctl->f290) || !(w->f460 > 0.5f)) {
      w->Flag_SetWithSnapshot(1);
    } else if (field_28 != 0 || (double)len < (double)o->f1ec || o->Obj_EnsureRegistered() != 0) {
      return field_2c;
    }
  }
  return 0.0f;
}
}
