// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that resurrects: walks to the body and casts the spell when it is near enough.
// NAME: sr::Bot_Resurrection::Update
#include <math.h>
extern const float k_FloatMax;     // FLT_MAX literal at 0xf1b990

inline double Sq(double x) { return x * x; }
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { Vec3 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
  float LengthSq() const { return (float)(Sq(x) + Sq(y) + Sq(z)); }
  bool operator!=(const Vec3& o) const { return (double)x != (double)o.x || (double)y != (double)o.y || (double)z != (double)o.z; }
};
__forceinline float DistSq(const Vec3& a, const Vec3& b) { Vec3 d = a - b; return (float)(Sq(d.x) + Sq(d.y) + Sq(d.z)); }
__forceinline float LenSq(const Vec3& v) { return (float)(Sq(v.x) + Sq(v.y) + Sq(v.z)); }
__forceinline float DistTo(const Vec3& a, const Vec3& b) { float dx = b.x - a.x; float dy = b.y - a.y; float dz = b.z - a.z; return dx * dx + dy * dy + dz * dz; }
float Dist_WeightedSquared(const Vec3* a, const Vec3* b);   // 0x5cd700

struct Owner {
  char pad_0[0x94];
  Vec3 pos;                   // +0x94
  char pad_a0[0x14c - 0xa0];
  float f14c;                 // +0x14c
  char pad_150[0x204 - 0x150];
  int f204;                   // +0x204
  char pad_208[0x400 - 0x208];
  float f400;                 // +0x400
};
struct Mover {
  void* first;
  void* First() { return *(void* volatile*)&first; }
  bool Fn5f0500();            // 0x5f0500
  int Fn5eff70();             // 0x5eff70
};
inline bool IsNull(void* p) { return p == 0; }
struct Ent { char pad0[0x440]; bool b440; };
struct Ctl {
  virtual void c0(); virtual void c1();
  virtual void Start(float f, int a, int b);   // +0x8
  bool Fn5f6900(Vec3* out, int k, bool* b);    // 0x5f6900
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
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void Tick(float f); virtual void v8a(); virtual void v8b(); virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
  virtual Ent* Target();      // +0x258
  char pad_8[0x28];
  double time;                // +0x30
  char pad_38[0x180 - 0x38];
  Ctl* ctl;                   // +0x180
  char pad_184[0x1d8 - 0x184];
  Owner* owner;               // +0x1d8
  Mover* Fn5bdcd0();          // 0x5bdcd0
  void Fn772cb0(int k);       // 0x772cb0
  bool Find(Vec3* p, bool* b) { Ctl* c = ctl; return c->Fn5f6900(p, 6, b); }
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
struct Bot_Resurrection : gaia::State_nullLower {
  char pad_24[0x40 - 0x24];
  Vec3 dest;                  // +0x40
  char pad_4c[4];
  double t50;                 // +0x50
  void Fn817110();            // 0x817110
  bool vf32();
};
}

// FUNCTION: 00817570
bool sr::Bot_Resurrection::vf32() {
  gaia::State_nullLower::vf32();
  Obj* o = Resolve(&g_HandleTable[field_20 & 0xffff], field_20);
  Vec3 p = o->owner->pos;
  p.y -= o->owner->f14c;
  static Vec3 kInvalid(k_FloatMax, k_FloatMax, k_FloatMax);
  if (dest != kInvalid) {
    float d = Dist_WeightedSquared(&p, &dest);
    float r = o->owner->f400 * 0.699999988079071;
    float r2 = (float)Sq(r);
    if (d > r2) {
      if (o->Fn5bdcd0()->First() == 0) {
        Fn817110();
      } else if (o->Fn5bdcd0()->Fn5f0500()) {
        float dist2 = DistTo(dest, *(Vec3*)(o->Fn5bdcd0()->Fn5eff70() + 0x14));
        if (dist2 > r2)
          Fn817110();
      }
    } else {
      o->Fn772cb0(6);
      o->owner->f204 = 0;
      bool b;
      if ((o->Target() && o->Target()->b440) || o->Find(&p, &b)) {
        t50 = o->time;
        o->ctl->Start(5e+01f, 0, 8);
      }
    }
  }
  o->Tick(1.0f);
  return true;
}
