// STATUS: MATCH
// DOES: [AI] Waits until the reaction time of an AI is over, lets it react to the opponent and updates what it knows about him.
// NAME: sr::srThreat::Update
struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct __declspec(align(16)) Mat43 { float m[9]; Vec3 t; };

struct Anim { void SetParams(int id, int a, int b, float c, float d); };  // 0x952c10
struct Target {
  char pad_0[0x30];
  double time;          // +0x30
  char pad_38[0x1d8 - 0x38];
  Anim* anim;           // +0x1d8
  char pad_1dc[0x3c8 - 0x1dc];
  float range;          // +0x3c8
};
struct Xform { const Mat43* GetWorld(Mat43* out); };  // 0x528510
struct H3 { unsigned h; Xform* Get(); };              // 0x6a4fd0
struct Actor {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
  virtual void v72();
  virtual const Mat43* GetWorld(int a);   // +0x124
  char pad_4[0x4e8 - 4];
  H3 xf;                                  // +0x4e8
};
struct H1 { unsigned h; Target* Get(); };   // 0x5bf2d0
struct H2 { unsigned h; Actor* Get(); };    // 0x5ceaa0
struct Sphere { char pad_0[0xc]; float r2; };

namespace gaia {
struct Threat {
  void* vt;
  char pad_4[0x10];
  H1 target;            // +0x14
  H2 actor;             // +0x18
  char pad_1c[0x170 - 0x1c];
  Sphere s170;          // +0x170
  char pad_180[0x200 - 0x180];
  Sphere s200;          // +0x200
  char pad_210[0x444 - 0x210];
  char b444;            // +0x444
  char pad_445[0x4dc - 0x445];
  void vf00();
  bool GetFlag();       // 0x5ce750
  void UpdateStep();    // 0x5d1740
};
}

namespace sr {
struct srThreat : gaia::Threat {
  char pad_4dc;
  char flagDD;          // +0x4dd
  char flagDE;          // +0x4de
  char pad_4df[0x4ec - 0x4df];
  Vec3 pos;             // +0x4ec
  char pad_4f8[0x508 - 0x4f8];
  double t508;
  double d510;
  double d518;
  void vf00();
};
}

// FUNCTION: 00957660
void sr::srThreat::vf00()
{
  if (flagDE) {
    Target* o = target.Get();
    if (o->time - t508 > d518) {
      o->anim->SetParams(0x2f, 0, 1, 1.0f, 1.0f);
      flagDE = 0;
      if (!flagDD) UpdateStep();
    }
  }
  if (flagDD) {
    Target* o = target.Get();
    float r = o->range;
    if (r > 0.0f) {
      Sphere* s = (GetFlag() || b444 != 0) ? &s170 : &s200;
      if (s->r2 < r * r) flagDD = 0;
    }
    if (o->time - t508 > d510) {
      o->anim->SetParams(0x2e, 0, 1, 1.0f, 1.0f);
      flagDD = 0;
      if (!flagDE) UpdateStep();
    }
    if (flagDD) return;
  }
  if (!flagDE) {
    Actor* a = actor.Get();
    Xform* x = a->xf.Get();
    if (x) {
      Mat43 m;
      pos = x->GetWorld(&m)->t;
      gaia::Threat::vf00();
      return;
    }
    const Vec3& v = a->GetWorld(0)->t;
    pos = Vec3(v.x, v.y, v.z);
    gaia::Threat::vf00();
  }
}
