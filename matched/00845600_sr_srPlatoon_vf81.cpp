// STATUS: MATCH
// DOES: [AI] Returns the place of the character a platoon looks after, his area of the map and a flag for his state.
// NAME: sr::srPlatoon::GetLinkedCharacter
// sr::srPlatoon::vf81
extern const float g_fltMax;
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float s) : x(s), y(s), z(s) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Target;
struct Mgr { Target* FindMatchingEntry(const Vec3& p, float r, int type); };
extern Mgr* g_mgr;

struct Sub { int d; int Get(); };
struct XformRef { int d; int Get(); };
struct Xform { char pad[0x24]; Vec3 pos; };
struct Unit {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); 
  virtual Xform* GetXform(int);
  char pad_4[0x18];
  Sub s1c;             // +0x1c
  char pad_20[0x40];
  XformRef s60;             // +0x60
  bool Class_CheckThresholdActive(int);
};
struct UnitH { Unit* Get(); };
struct Squad { char pad[0x11c]; UnitH unit; };
struct SquadH { short h; Squad* Get(); };

struct srPlatoon {
  char pad[0x250];
  SquadH squad;
  void vf81(Vec3* pos, Target** found, bool* active);
};

// FUNCTION: 00845600
void srPlatoon::vf81(Vec3* pos, Target** found, bool* active) {
  static Vec3 s(g_fltMax);
  *pos = s;
  *found = 0;
  *active = false;
  if (squad.h != 0) {
    Squad* q = squad.Get();
    if (q) {
      Unit* u = q->unit.Get();
      if (u) {
        *active = u->Class_CheckThresholdActive(u->s1c.Get());
        Xform* x = u->GetXform(u->s60.Get());
        *pos = x->pos;
        *found = g_mgr->FindMatchingEntry(*pos, 0.0f, 0);
      }
    }
  }
}
