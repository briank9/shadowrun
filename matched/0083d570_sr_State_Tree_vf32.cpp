// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that plants a Tree of Life: looks for free ground close by, goes there and casts.
// NAME: sr::State_Tree::Update
// sr::State_Tree::vf32
struct Vec3 {
  float x, y, z;
  Vec3() {}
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
struct Finder { bool Find(const Vec3* p, int key, float r, Loc* out); };   // 0x594cc0
struct FinderHolder { Finder* f; };
struct World { char pad_0[0x3c0]; FinderHolder* fh; };
extern World* g_world;                               // 0x1279d80
extern int g_key;                                    // 0x1959594
struct Ext { char pad_0[0x94]; Vec3 pos; char pad_a0[0x14c - 0xa0]; float x14c; char pad_150[0x178 - 0x150]; int x178; };
struct Act { int h; bool IsNull() const { return *(volatile int*)&h == 0; } bool GetStateFlag(); };          // 0x5f0500
struct Cand { char pad_0[0x44]; float f44; char pad_48[8]; double d50; };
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
  virtual void v55();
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
  virtual void Face(const void* p);   // 0x1e8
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
  virtual void SetSpeed(float f);     // 0x224
  char pad_8[0x28];
  double time;                                       // +0x30
  char pad_38[0x1d8 - 0x38];
  Ext* ext;                                          // +0x1d8
  Act* GetAct();                                     // 0x5bdcd0
  void TryCommit(int slot);                          // 0x772cb0
  void SetSpawn(Vec3* p, float* r);                  // 0x802ec0
  Cand* Lookup(int key);                             // 0x5c7b50
};
struct Hnd { unsigned h; Obj* Get(); };              // 0x598870
namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  Hnd target;                                        // +0x20
  char pad_24[4];
  char field_28;
  char pad_29[0x17];
  bool vf32();                                       // 0x5b7db0
};
}
namespace sr {
struct State_Tree : gaia::State_nullLower {
  Vec3 dest;                                         // +0x40
  char pad_4c[0x10];
  float f5c;                                         // +0x5c
  bool vf32();
};

// FUNCTION: 0083d570
bool State_Tree::vf32() {
  gaia::State_nullLower::vf32();
  if (!field_28) return true;
  Obj* o = target.Get();
  if (o->GetAct()->IsNull()) {
    Ext* e = o->ext;
    Vec3 p(e->pos);
    p.y = p.y - e->x14c;
    if (dest == MaxV()) {
      Loc l;
      int key = o->ext->x178;
      g_world->fh->f->Find(&p, key, 5.0f, &l);
      if (l.index != -1) dest = l.pos;
    }
    if (dest == MaxV()) {
      o->TryCommit(2);
    } else {
      if (o->time > f5c + 2.0) {
        float r = 2.0f;
        o->SetSpawn(&dest, &r);
        f5c = (float)o->time;
      }
      if (o->time > f5c + 1.0) o->TryCommit(2);
    }
    Cand* c = o->Lookup(g_key);
    if (c) { c->f44 = 0.0f; c->d50 = 0.0; }
  } else if (o->GetAct()->GetStateFlag()) {
    char* a = (char*)o->GetAct() + 0x60;
    o->Face(a);
  }
  o->SetSpeed(1.0f);
  return true;
}
}
