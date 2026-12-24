// STATUS: MATCH
// DOES: [AI] Per-frame update of a wandering bot: sets pace and pose and picks a new point when it is time.
// NAME: sr::State_Wander::Update
// sr::State_Wander::vf32: speed by distance from home (walk/run), then path/arrival checks and posture changes.
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  float LengthSquared();                                 // 0x4a9020
};
__forceinline float DistSq(const Vec3& a, const Vec3& b) {
  float dx = a.x - b.x;
  float dy = a.y - b.y;
  float dz = a.z - b.z;
  return dx * dx + dy * dy + dz * dz;
}
struct Polar { float yaw, pitch, dist; };
struct Elem { char pad_0[0x14]; Vec3 v;
  Vec3 From(const Vec3& p) const { Vec3 r; r.x = p.x - v.x; r.y = p.y - v.y; r.z = p.z - v.z; return r; } };
struct Path {
  int cur;
  bool GetStateFlag();                                   // 0x5f0500
  float GetLockedFloat();                                // 0x5f0760
  Polar DistanceToNext();                                // 0x5f19a0
  __declspec(restrict) Elem* GetPlus8();                                      // 0x5eff70
};
struct Frame { char pad_0[0x24]; Vec3 pos; };
struct Anim {
  char pad_0[0x94];
  Vec3 pos;                                              // +0x94
  char pad_a0[0x16b - 0xa0];
  char b16b;
  char pad_16c[0x1d8 - 0x16c];
  int f1d8;
  int f1dc;
  void Set(int p1, int p2, int p3, float p4, float p5);  // 0x952c10
};
struct Mover {
  virtual void m00(); virtual void m01(); virtual void m02();
  virtual void Stop(int a);                              // 0xc
  virtual void m04(); virtual void m05();
  virtual void Start(int a, int b, int c);               // 0x18
  char pad_4[8];
  int fc;
};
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
  virtual int GetKind();                                 // 0x154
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
  virtual Frame* GetFrame();                             // 0x1cc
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
  virtual void SetSpeed(float f, int b);                 // 0x228
  char pad_4[0x184 - 4];
  Mover* mover;                                          // +0x184
  char pad_188[0x1d8 - 0x188];
  Anim* anim;                                            // +0x1d8
  Path* GetPath();                                       // 0x5bdcd0
  float GetElapsed();                                    // 0x5c6d70
  char InRangeCheck(char closeRange);                    // 0x771390
};
struct Svc {
  virtual void s00();
  virtual void s01();
  virtual void s02();
  virtual void s03();
  virtual void s04();
  virtual void s05();
  virtual void s06();
  virtual void s07();
  virtual void s08();
  virtual void s09();
  virtual void s0a();
  virtual void s0b();
  virtual void s0c();
  virtual void s0d();
  virtual void s0e();
  virtual void s0f();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void s1a();
  virtual void s1b();
  virtual void s1c();
  virtual void s1d();
  virtual void s1e();
  virtual void s1f();
  virtual void s20();
  virtual void s21();
  virtual void s22();
  virtual float GetScale(int a, int b);                 // 0x8c
};
extern Svc* g_svc;                                     // 0x1277b7c

struct Hnd {
  unsigned h;
  Obj* Get();                                            // 0x598870
};

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  Hnd target;                                            // +0x20
  char pad_24[4];
  char field_28;
  char pad_29[7];
  float field_30;
  char pad_34[0xc];
  float field_40;
  char pad_44[0xc];
  bool vf32();                                           // 0x5b7db0
};
}
namespace sr {
struct State_Wander : gaia::State_nullLower {
  char pad_50[0x7c - 0x50];
  Vec3 home;                                             // +0x7c
  float f88;
  float f8c;
  float f90;
  float f94;
  char b98;
  char b99;
  void Next();                                           // 0x8427d0
  __forceinline float Scale(Obj* o) { int k = o->GetKind(); return g_svc->GetScale(3, k) * field_30; }
  bool vf32();
};

// FUNCTION: 00842a90
bool State_Wander::vf32() {
  gaia::State_nullLower::vf32();
  if (field_28 == 0)
    return true;
  Obj* o = target.Get();
  Anim* a = o->anim;
  if (DistSq(home, a->pos) < field_40 * field_40) {
    float sp = f90 * Scale(o);
    o->SetSpeed(sp, 0);
  } else {
    float sp = f94 * Scale(o);
    o->SetSpeed(sp, 0);
  }
  f8c = o->GetElapsed() + f8c;
  if (f8c > f88 && *(volatile int*)&o->GetPath()->cur == 0) {
    Next();
  } else if (o->GetPath()->GetStateFlag() && o->anim->b16b) {
    if (o->GetPath()->GetLockedFloat() > 8.0f) {
      Next();
    } else {
      if (o->GetPath()->DistanceToNext().dist == 0.0f) {
        Elem* e = o->GetPath()->GetPlus8();
        Vec3 d = e->From(o->GetFrame()->pos);
        if (d.LengthSquared() < 4.0f) {
          Next();
          goto done;
        }
      }
      if (o->InRangeCheck(a->f1dc == 4)) {
        if (a->f1dc != 4)
          a->Set(2, 4, a->f1d8, 1.0f, 1.0f);
      } else {
        if (a->f1dc != 1)
          a->Set(3, 1, a->f1d8, 1.0f, 1.0f);
      }
    }
  }
done:
  if (b99) {
    Mover* m = o->mover;
    if (m->fc != 0) {
      m->Stop(0);
      m->Start(1, 0, 0);
    }
  }
  return true;
}
}
