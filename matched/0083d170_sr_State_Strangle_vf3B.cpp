// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to use Strangle against its target.
// NAME: sr::State_Strangle::GetDesire
// sr::State_Strangle::vf3B
struct Vec { float Vec_GetCachedLength(); };
struct Victim {
  char pad_0[0x468];
  int state;
  Vec* Getter_SelectActiveBuffer();
  bool Getter_FlagAt0x443();
};
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b(); virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
  virtual Victim* GetVictim(int n);   // 0x254
  char pad_4[0x28];
  double time;                        // 0x30
  bool Check_CanUseActionSlot(int slot);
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
struct State_Strangle : gaia::State_nullLower {
  char pad_30[0x10];
  float field_40;
  int pad_44;
  float field_48;
  int pad_4c;
  double field_50;
  int count_58;
  int limit_5c;
  bool field_60;
  char field_61;
  float vf3B();
};

// FUNCTION: 0083d170
float State_Strangle::vf3B() {
  Obj* o = Resolve(&g_HandleTable[field_20 & 0xffff], field_20);
  if (field_61 != 0) {
    double d = o->time - field_50;
    if (field_28 != 0) {
      bool r = field_60;
      if (r && d < 0.5) r = false;
      if (r == false) return field_2c;
      if (!field_60) return field_2c;
    }
    if (!(field_40 > d) && count_58 < limit_5c && o->Check_CanUseActionSlot(3)) {
      Victim* v = o->GetVictim(1);
      if (v != 0 && v->state < 9 &&
          !(v->Getter_SelectActiveBuffer()->Vec_GetCachedLength() > field_48) &&
          v->Getter_FlagAt0x443())
        return field_2c;
    }
  }
  return 0.0f;
}
}
