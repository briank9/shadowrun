// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that chases its target.
// NAME: sr::State_Pursuit::Update
// sr::State_Pursuit::vf32: aim at target if farther than the yaw/pitch roll value, then set speed scaled by field_30.
#include <math.h>
struct Vec3 { float x, y, z; };
struct Frame { char pad_0[0x24]; Vec3 pos; };           // pos at +0x24
struct Xf { char pad_0[0x6c]; Vec3 dir; char pad_78[0x18]; };   // 0x90 bytes
struct Actor {
  char pad_0[0xe0];
  Frame fa;                   // +0xe0
  Frame fb;                   // +0x110
  char pad_140[0x30];
  Xf xa;                      // +0x170
  Xf xb;                      // +0x200
  char pad_290[0x444 - 0x290];
  char f444;                  // +0x444
  char Flag0x442();           // 0x5ce750
};
struct YawPitch {
  float yaw, pitch, roll;
  void FromVec(const Vec3* v);   // 0x598270
};
struct Body { char pad_0[0x3c]; Vec3 pos; };
struct Obj;
struct Obj {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v2a();
  virtual void v2b();
  virtual void v2c();
  virtual void v2d();
  virtual void v2e();
  virtual void v2f();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v3a();
  virtual void v3b();
  virtual void v3c();
  virtual void v3d();
  virtual void v3e();
  virtual void v3f();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v4a();
  virtual void v4b();
  virtual void v4c();
  virtual void v4d();
  virtual void v4e();
  virtual void v4f();
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual void v54();
  virtual int GetKind();                              // 0x154
  virtual void v56();
  virtual void v57();
  virtual void v58();
  virtual void v59();
  virtual void v5a();
  virtual void v5b();
  virtual void v5c();
  virtual void v5d();
  virtual void v5e();
  virtual void v5f();
  virtual void v60();
  virtual void v61();
  virtual void v62();
  virtual void v63();
  virtual void v64();
  virtual void v65();
  virtual void v66();
  virtual void v67();
  virtual void v68();
  virtual void v69();
  virtual void v6a();
  virtual void v6b();
  virtual void v6c();
  virtual void v6d();
  virtual void v6e();
  virtual void v6f();
  virtual void v70();
  virtual void v71();
  virtual void v72();
  virtual void v73();
  virtual void v74();
  virtual void v75();
  virtual void v76();
  virtual void v77();
  virtual void v78();
  virtual void v79();
  virtual void v7a();
  virtual void v7b();
  virtual void v7c();
  virtual void v7d();
  virtual void v7e();
  virtual void v7f();
  virtual void v80();
  virtual void v81();
  virtual void v82();
  virtual void v83();
  virtual void v84();
  virtual void v85();
  virtual void v86();
  virtual void v87();
  virtual void v88();
  virtual void v89();
  virtual void SetSpeed(float f, int b);             // 0x228
  virtual void v8b();
  virtual void v8c();
  virtual void v8d();
  virtual void v8e();
  virtual void v8f();
  virtual void v90();
  virtual void v91();
  virtual void v92();
  virtual Actor* GetTarget(int n);                   // 0x24c
  virtual void v94();
  virtual void v95();
  virtual void v96();
  virtual void v97();
  virtual void v98();
  virtual void v99();
  virtual void v9a();
  int* GetField0x1D0();        // 0x5bdcd0 (returns pointer to field)
};
struct Svc {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b(); virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b(); virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
  virtual void s20(); virtual void s21(); virtual void s22();
  virtual float GetScale(int a, int b);                 // 0x8c
};
extern Svc* g_svc;                                     // 0x1277b7c

struct Hnd {
  unsigned h;
  Obj* Get();                                            // 0x598870
};

__forceinline float Dist(const Vec3& a, const Vec3& b) {
  float dx = a.x - b.x;
  float dy = a.y - b.y;
  float dz = a.z - b.z;
  float d2 = dx * dx + dy * dy + dz * dz;
  return (float)sqrt(d2);
}

template<class T> inline bool IsSet(T* p) { return *(volatile T*)p != 0; }

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  Hnd target;                                            // +0x20
  char pad_24[4];
  char field_28;
  char pad_29[7];
  float field_30;
  char pad_34[0x1c];
  bool vf32();                                           // 0x5b7db0
};
}
namespace sr {
struct State_Pursuit : gaia::State_nullLower {
  void UpdateAim();                                      // 0x841f60
  bool vf32();
};

// FUNCTION: 00842080
bool State_Pursuit::vf32() {
  gaia::State_nullLower::vf32();
  if (field_28 != 0) {
    Obj* o = target.Get();
    if (IsSet(o->GetField0x1D0())) {
      Actor* a = o->GetTarget(1);
      Xf* x = (a->Flag0x442() || a->f444) ? &a->xa : &a->xb;
      YawPitch yp;
      yp.FromVec(&x->dir);
      a = o->GetTarget(1);
      Frame* f = (!a->Flag0x442() && !a->f444) ? &a->fb : &a->fa;
      Body* b = (Body*)o->GetField0x1D0();
      if (Dist(f->pos, b->pos) > yp.roll)
        UpdateAim();
    }
    int k = o->GetKind();
    float sp = g_svc->GetScale(3, k) * field_30;
    o->SetSpeed(sp, 0);
  }
  return true;
}
}
