// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that casts Tree of Life: looks for a free spot near it, aims there and casts.
// NAME: sr::Bot_Tree::Update
// sr::Bot_Tree::vf32
struct AngleSet { float pitch, yaw, radius; };
struct Octant {
  int index;
  void ToAngles(AngleSet* out);                      // 0x5efe90
};
struct RawVec3 { float x, y, z; };
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const AngleSet& angles);                     // 0x5d9200
  Vec3 operator+(const Vec3& v) const { return Vec3(x + v.x, y + v.y, z + v.z); }
  Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
  float lengthSq() const { return x * x + y * y + z * z; }
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& MaxV() { static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return v; }
inline bool operator==(const Vec3& a, const Vec3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
struct Loc {
  int block;                                         // +0
  int index;                                         // +4
  int pad_8[3];
  Vec3 pos;                                          // +0x14
  Loc();                                             // 0x5e6e40
};
struct Finder {
  bool Find(const Vec3* p, int key, float r, Loc* out);   // 0x594cc0
  bool Blocked(const Vec3* p, int key, AngleSet* angles); // 0x596270
};
struct FinderHolder { Finder* f; };
struct World { char pad_0[0x3c0]; FinderHolder* fh; };
extern World* g_world;                               // 0x1279d80
extern int g_key;                                    // 0x1959594
struct Ext { char pad_0[0x94]; Vec3 pos; char pad_a0[0x14c - 0xa0]; float x14c; char pad_150[0x178 - 0x150]; int x178; };
struct Act { int h; bool IsNull() const { return *(volatile int*)&h == 0; } };
struct Cand { char pad_0[0x44]; float f44; char pad_48[8]; double d50; };
struct Obj {
  virtual void v00();  virtual void v01();  virtual void v02();  virtual void v03();  virtual void v04();
  virtual void v05();  virtual void v06();  virtual void v07();  virtual void v08();  virtual void v09();
  virtual void v0a();  virtual void v0b();  virtual void v0c();  virtual void v0d();  virtual void v0e();
  virtual void v0f();  virtual void v10();  virtual void v11();  virtual void v12();  virtual void v13();
  virtual void v14();  virtual void v15();  virtual void v16();  virtual void v17();  virtual void v18();
  virtual void v19();  virtual void v1a();  virtual void v1b();  virtual void v1c();  virtual void v1d();
  virtual void v1e();  virtual void v1f();  virtual void v20();  virtual void v21();  virtual void v22();
  virtual void v23();  virtual void v24();  virtual void v25();  virtual void v26();  virtual void v27();
  virtual void v28();  virtual void v29();  virtual void v2a();  virtual void v2b();  virtual void v2c();
  virtual void v2d();  virtual void v2e();  virtual void v2f();  virtual void v30();  virtual void v31();
  virtual void v32();  virtual void v33();  virtual void v34();  virtual void v35();  virtual void v36();
  virtual void v37();  virtual void v38();  virtual void v39();  virtual void v3a();  virtual void v3b();
  virtual void v3c();  virtual void v3d();  virtual void v3e();  virtual void v3f();  virtual void v40();
  virtual void v41();  virtual void v42();  virtual void v43();  virtual void v44();  virtual void v45();
  virtual void v46();  virtual void v47();  virtual void v48();  virtual void v49();  virtual void v4a();
  virtual void v4b();  virtual void v4c();  virtual void v4d();  virtual void v4e();  virtual void v4f();
  virtual void v50();  virtual void v51();  virtual void v52();  virtual void v53();  virtual void v54();
  virtual void v55();  virtual void v56();  virtual void v57();  virtual void v58();  virtual void v59();
  virtual void v5a();  virtual void v5b();  virtual void v5c();  virtual void v5d();  virtual void v5e();
  virtual void v5f();  virtual void v60();  virtual void v61();  virtual void v62();  virtual void v63();
  virtual void v64();  virtual void v65();  virtual void v66();  virtual void v67();  virtual void v68();
  virtual void v69();  virtual void v6a();  virtual void v6b();  virtual void v6c();  virtual void v6d();
  virtual void v6e();  virtual void v6f();  virtual void v70();  virtual void v71();  virtual void v72();
  virtual void v73();  virtual void v74();  virtual void v75();  virtual void v76();  virtual void v77();
  virtual void v78();  virtual void v79();  virtual void v7a();  virtual void v7b();  virtual void v7c();
  virtual void v7d();  virtual void v7e();  virtual void v7f();  virtual void v80();  virtual void v81();
  virtual void v82();  virtual void v83();  virtual void v84();  virtual void v85();  virtual void v86();
  virtual void v87();  virtual void v88();
  virtual void SetSpeed(float f);     // 0x224
  char pad_8[0x28];
  double time;                                       // +0x30
  char pad_38[0x7c - 0x38];
  RawVec3 preferred;
  char pad_88[0x1cc - 0x88];
  bool pending;
  char pad_1cd[0x1d8 - 0x1cd];
  Ext* ext;                                          // +0x1d8
  char pad_1dc[0x218 - 0x1dc];
  Vec3 spawn;
  float radius;
  bool CanTrigger(unsigned mode);                    // 0x5c6480
  Act* GetAct();                                     // 0x5bdcd0
  void TryCommit(int slot);                          // 0x772cb0
  Cand* Lookup(int key);                             // 0x5c7b50
};
struct Hnd { unsigned h; Obj* Get(); };              // 0x598870
namespace gaia {
struct State_nullLower {
  virtual void w00();  virtual void w01();  virtual void w02();  virtual void w03();  virtual void w04();
  virtual void w05();  virtual void w06();  virtual void w07();  virtual void w08();  virtual void w09();
  virtual void w0a();  virtual void w0b();  virtual void w0c();  virtual void w0d();  virtual void w0e();
  virtual void w0f();  virtual void w10();  virtual void w11();  virtual void w12();  virtual void w13();
  virtual void w14();  virtual void w15();  virtual void w16();  virtual void w17();  virtual void w18();
  virtual void w19();  virtual void w1a();  virtual void w1b();  virtual void w1c();  virtual void w1d();
  virtual void w1e();  virtual void w1f();  virtual void w20();  virtual void w21();  virtual void w22();
  virtual void w23();  virtual void w24();  virtual void w25();  virtual void w26();  virtual void w27();
  virtual void w28();  virtual void w29();  virtual void w2a();  virtual void w2b();  virtual void w2c();
  virtual void w2d();  virtual void w2e();  virtual void w2f();  virtual void w30();  virtual void w31();
  virtual bool vf32();  virtual void w33();  virtual void w34();  virtual void w35();  virtual void w36();
  virtual void w37();  virtual void w38();
  virtual unsigned GetMode();                        // +0xe4
  char pad_4[0x1c];
  Hnd target;                                        // +0x20
  char pad_24[4];
  char field_28;
  char pad_29[0x17];
};
}
namespace sr {
struct Bot_Tree : gaia::State_nullLower {
  Vec3 dest;                                         // +0x40
  char pad_4c[0x10];
  float f5c;                                         // +0x5c
  bool vf32();
  __forceinline void SetSpawn(Obj* o, const Vec3& pos);
};

void Bot_Tree::SetSpawn(Obj* o, const Vec3& pos)
{
  o->spawn = pos;
  o->radius = 0.3f;
  if (o->time > f5c + 2.0) {
    f5c = (float)o->time;
    o->pending = false;
  }
  if (o->time > f5c + 1.0) {
    o->TryCommit(2);
    Cand* c = o->Lookup(g_key);
    if (c) {
      c->f44 = 0.0f;
      c->d50 = 0.0;
    }
  }
}

// FUNCTION: 008089b0
bool Bot_Tree::vf32()
{
  gaia::State_nullLower::vf32();
  if (!field_28) return true;
  Obj* o = target.Get();
  Vec3 p(o->ext->pos);
  p.y -= o->ext->x14c;
  if (o->CanTrigger(GetMode())) {
    RawVec3 v = o->preferred;
    dest = Vec3(v.x, v.y, v.z);
  }
  if (dest == MaxV()) {
    Loc loc;
    int key = o->ext->x178;
    g_world->fh->f->Find(&p, key, 5.0f, &loc);
    if (loc.index != -1) {
      dest = loc.pos;
    } else {
      // With no nearby candidate, use the first unblocked octant.
      for (int i = 0; i < 8; ++i) {
        AngleSet a;
        Octant direction = { i };
        direction.ToAngles(&a);
        Ext* e = o->ext;
        Finder* finder = g_world->fh->f;
        if (!finder->Blocked(&p, e->x178, &a)) {
          a.radius = 4.0f;
          Vec3 offset(a);
          dest = offset + p;
          break;
        }
      }
    }
  }
  if (!(dest == MaxV())) {
    if ((dest - p).lengthSq() < 49.0f || o->GetAct()->IsNull())
      SetSpawn(o, dest);
  } else {
    SetSpawn(o, p);
  }
  o->SetSpeed(1.0f);
  return true;
}
}
