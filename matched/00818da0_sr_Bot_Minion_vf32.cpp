// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that summons a minion: aims at the chosen spot and casts after a moment.
// NAME: sr::Bot_Minion::Update
struct Vec3 {
  float x, y, z;
  void Set(float a, float b, float c) { x = a; y = b; z = c; }
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Vec4 {
  float x, y, z, w;
  void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
struct Sub {
  char pad_0[0x24];
  Vec3 v;                     // +0x24
};
struct Actor {
  char pad_0[0x158];
  float f158;
  Sub* Class_SelectSubobjectByFlag();
};

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
  virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41();
  virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d();
  virtual void v4e(); virtual void v4f(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
  virtual void v54(); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b(); virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
  virtual Actor* GetActor(int k);  // +0x254
  char pad_8[0x28];
  double time;                // +0x30
  char pad_38[0x44];
  Vec3 pos;                   // +0x7c
  char pad_88[0x190];
  union { Vec4 target; struct { Vec3 tgt; float tw; }; };
  char CanTriggerByMode(unsigned int mode);
  void Action_TryCommitIfUsable(int a);
  void Obj_SetSpawnParams(Vec3* p, float* r);
};

struct Handle { unsigned h; Obj* Lookup(); };

namespace gaia { struct State_nullLower {
  virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03(); virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07(); virtual void w08(); virtual void w09(); virtual void w0a(); virtual void w0b(); virtual void w0c(); virtual void w0d(); virtual void w0e(); virtual void w0f(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w1a(); virtual void w1b(); virtual void w1c(); virtual void w1d(); virtual void w1e(); virtual void w1f(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w2a(); virtual void w2b(); virtual void w2c(); virtual void w2d(); virtual void w2e(); virtual void w2f(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38();
  virtual unsigned GetMode();  // +0xe4
  char pad_4[0x1c]; Handle field_20; char pad_24[4]; bool field_28; char pad_29[0x40 - 0x29]; void vf32(); }; }

namespace sr {
struct Bot_Minion : gaia::State_nullLower {
  char pad_40[0x18];
  bool field_58;
  bool field_59;
  bool field_5a;
  int field_5c;
  float field_60;
  Vec3 field_64;
  bool vf32();
  __forceinline bool DoUpdate();
};
}

// FUNCTION: 00818da0
__forceinline bool sr::Bot_Minion::DoUpdate() {
  {
    Obj* o = field_20.Lookup();
    if (o->CanTriggerByMode(GetMode())) {
      Vec3 p = o->pos;
      field_64 = p;
      field_5a = true;
      field_59 = false;
    }
    if (field_59) {
      Actor* a = o->GetActor(1);
      if (a) {
        if (o->time > field_60 + 2.0) {
          Sub* s = a->Class_SelectSubobjectByFlag();
          Vec3& v = s->v;
          Vec3 p; p = v; p.y = p.y - a->f158; o->tgt = p; o->tw = 1.5f;
          field_60 = (float)o->time;
        }
        if (o->time > field_60 + 1.0) {
          o->Action_TryCommitIfUsable(0);
          return true;
        }
      }
    } else if (field_5a) {
      if (o->time > field_60 + 2.0) {
        float r = 1.5f;
        o->Obj_SetSpawnParams(&field_64, &r);
        field_60 = (float)o->time;
      }
      if (o->time > field_60 + 1.0) {
        o->Action_TryCommitIfUsable(0);
        field_58 = true;
      }
    }
  }
  return true;
}
bool sr::Bot_Minion::vf32() {
  gaia::State_nullLower::vf32();
  if (field_28) return DoUpdate();
  return true;
}
