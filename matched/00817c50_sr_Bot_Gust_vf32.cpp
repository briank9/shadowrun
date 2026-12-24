// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] A bot aims Gust at a point or at its target and casts it once it faces the right way.
// NAME: sr::Bot_Gust::Update
// sr::Bot_Gust::vf32: calls the base update, resolves the owner handle (field_20), and when the owner may trigger
// in this mode steers it towards its stored position (unless that is the FLT_MAX "invalid" vector) or towards an
// actor it returns; then nudges the gust on a time check.
#include <math.h>
extern const float k_FloatMax;     // FLT_MAX literal at 0xf1b990

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  bool operator!=(const Vec3& o) const { return (double)x != (double)o.x || (double)y != (double)o.y || (double)z != (double)o.z; }
};

struct Vec4 {
  float x, y, z, w;
  void Set(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
};

struct Sub {
  float Obj_GetCachedAngleAtan2();
};
struct Actor {
  char pad_0[0xe0];
  char posA[0x30];            // +0xe0
  char posB[0x30];            // +0x110
  char pad_140[0x1e0];
  Sub sub;                    // +0x320
  char pad_321[0x123];
  char field_444;             // +0x444
  char Getter_Flag0x442();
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
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b(); virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
  virtual Actor* GetActor();  // +0x258
  char pad_8[0x28];
  double time;                // +0x30
  char pad_38[0x44];
  Vec3 pos;                   // +0x7c
  char pad_88[0x190];
  Vec4 target;            // +0x218
  char CanTriggerByMode(unsigned int mode);
  void Action_TryCommitIfUsable(int a);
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

namespace gaia { struct State_nullLower {
  virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03(); virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07(); virtual void w08(); virtual void w09(); virtual void w0a(); virtual void w0b(); virtual void w0c(); virtual void w0d(); virtual void w0e(); virtual void w0f(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w1a(); virtual void w1b(); virtual void w1c(); virtual void w1d(); virtual void w1e(); virtual void w1f(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w2a(); virtual void w2b(); virtual void w2c(); virtual void w2d(); virtual void w2e(); virtual void w2f(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38();
  virtual unsigned GetMode();  // +0xe4
  char pad_4[0x1c]; unsigned field_20; void vf32(); }; }

namespace sr {
struct Bot_Gust : gaia::State_nullLower {
  char pad_24[0x2c];
  float field_50;
  bool vf32();
};
}

// FUNCTION: 00817c50
bool sr::Bot_Gust::vf32() {
  gaia::State_nullLower::vf32();
  Obj* o = Resolve(&g_HandleTable[field_20 & 0xffff], field_20);
  if (o->CanTriggerByMode(GetMode())) {
    Vec3 pos = o->pos;
    static Vec3 kInvalid(k_FloatMax, k_FloatMax, k_FloatMax);
    if (pos != kInvalid) {
      o->target.Set(pos);
      o->target.w = 1.0f;
      float cur = field_50;
      float t = (float)o->time;
      if (cur + 1.0 < t) {
        field_50 = t;
        return true;
      }
      if (t > cur + 0.5)
        o->Action_TryCommitIfUsable(5);
      return true;
    }
  }
  Actor* a = o->GetActor();
  if (a != 0) {
    if (fabs(a->sub.Obj_GetCachedAngleAtan2()) < 0.39269909262657166) {
      o->Action_TryCommitIfUsable(5);
      return true;
    }
    char* src = (a->Getter_Flag0x442() || a->field_444) ? a->posA : a->posB;
    Vec3 v(*(float*)(src + 0x24), *(float*)(src + 0x28), *(float*)(src + 0x2c));
    v.y -= 1.0;
    o->target.Set(v);
    o->target.w = 1.0f;
    float cur = field_50;
    float t = (float)o->time;
    if (cur + 1.0 < t) {
      field_50 = t;
      return true;
    }
    if (t > cur + 0.5)
      o->Action_TryCommitIfUsable(5);
  }
  return true;
}
