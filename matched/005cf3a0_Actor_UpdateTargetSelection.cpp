// STATUS: 43.9% (1853 vs 1852 B, insn 90.3%) - natural count/delay/b443 forms replaced most knobs fillers; left: s is not stored to its slot right after the lookup, so the s==0 and handle-mismatch else blocks are laid out differently (one extra block), plus eax/ecx/edx rotations in the CastRay/CastShot argument setup
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// NAME: gaia::Threat::Prepare
// DOES: [AI] Updates what the owner knows about a threat before vf06 evaluates it: rebuilds five slope checks from the owner's and the threat's positions, polls or starts the three ray casts, and updates the visibility flags (0x440 to 0x445; exact meanings not confirmed), the reaction delay and the last-seen time.
struct Vec3 {
  float x, y, z;
  Vec3() {}
  __forceinline Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
  __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Mat { float r[9]; Vec3 t; };
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Handle { unsigned h; Obj* Get(); };                 // 0x591020
struct Info { char p0[0x130]; unsigned short id; char p1[0x14c - 0x132]; float height; char p2[0x173 - 0x150]; bool high; };
struct Slope {                                              // 0x90 bytes
  char p0[0xc]; float distSq; char p1[0x80];
  void InitFromVector3(const Mat& m, const Vec3& p);        // 0x5f9820
  bool CheckSlopeLimit(int a, int b);                       // 0x5f8eb0
};
struct Table { unsigned id; bool check(const unsigned* k); bool isTypeTwo(const unsigned* k); };   // 0x4e9f30, 0x4e9f90
struct ObjBase {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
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
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual void v54();
  virtual void v55();
  virtual void v56();
  virtual void v57();
  virtual void v58();
  virtual bool IsMoving();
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
  virtual void v80();
  virtual void v81();
  virtual void v82();
  virtual void v83();
  virtual void v84();
  virtual const unsigned& GetId();
  virtual void v86();
  virtual void v87();
  virtual void v88();
  virtual void v89();
  virtual void v90();
  virtual void v91();
  virtual void v92();
  virtual void v93();
  virtual void v94();
  virtual void v95();
  virtual void v96();
  virtual void v97();
  virtual void v98();
  virtual void v99();
  virtual void v100();
  virtual Handle* GetTarget();
  virtual void v102();
  virtual void v103();
  virtual void v104();
  virtual void v105();
  virtual void v106();
  virtual void v107();
  virtual void v108();
  virtual void v109();
  virtual void v110();
  virtual void v111();
  virtual void v112();
  virtual void v113();
  virtual void v114();
  virtual void v115();
  virtual void v116();
  virtual void v117();
  virtual void v118();
  virtual void v119();
  virtual void v120();
  virtual void v121();
  virtual void v122();
  virtual void v123();
  virtual void v124();
  virtual void v125();
  virtual void v126();
  virtual void v127();
  virtual bool IsActive();
};
struct Obj : ObjBase {
  char p4[0x30 - 4];
  double time;                                              // 0x30
  char p38[0x158 - 0x38];
  bool f158;
  char p159[0x1d8 - 0x159];
  Info* info;                                               // 0x1d8
  float range;                                              // 0x1dc
  char p1e0[8];
  float sight;                                              // 0x1e8
  __forceinline float RangeSq() const { return (float)((double)range * range); }
  __forceinline float SightSq() const { return (float)((double)sight * sight); }
  double Now() const { return time; }
  int Poll(int slot);                                       // 0x5bdcb0
  int CastRay(const Vec3* a, const Vec3* b, bool high, bool* res);   // 0x5beee0
  int PollShot(int slot);                                   // 0x5c2290
  int CastShot(const Vec3* a, const unsigned short* id, const Vec3* b, int high, bool* res);   // 0x5c0d30
  float GetElapsed();                                       // 0x5c6d70
};
__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return J_(e.obj);   // FILLER: keeps the result copy of the volatile entry (30.9-37.6% without it)
  return 0;
}
__forceinline Obj* Lookup(const unsigned& h) { return Resolve(&g_HandleTable[h & 0xffff], h); }
namespace gaia {
struct ThreatBase {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual bool vf05();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual bool vf0A();
  virtual void v11();
  virtual void v12();
  virtual double vf0D(const unsigned& id);
};
struct Threat : ThreatBase {
  char p4[0x10];
  unsigned owner, target, source;                           // 0x14
  Mat own, eye, cur, m0b0, seenAt, m110;                    // 0x20, 0x50, 0x80, 0xb0, 0xe0, 0x110
  Table tableId; unsigned targetId;                         // 0x140
  char p148[0x158 - 0x148];
  float height;                                             // 0x158
  char p15c[0x170 - 0x15c];
  Slope s170, s200, s290, s320, s3b0;
  bool b440, b441, b442, b443, b444, b445, b446, b447;
  int count, slotA, slotB, shot;                            // 0x448
  float delay, f45c, conf;                                  // 0x458
  char p464[0x490 - 0x464];
  bool b490;
  char p491[0x4a8 - 0x491];
  double lastSeen;                                          // 0x4a8
  void Prepare();
};
}
// FUNCTION: 005cf3a0
void gaia::Threat::Prepare() {
  Obj* o = Lookup(owner);
  Vec3 v;
  v = seenAt.t;
  s170.InitFromVector3(eye, v);
  s320.InitFromVector3(own, v);
  v = eye.t;
  s290.InitFromVector3(seenAt, v);
  s3b0.InitFromVector3(cur, v);
  v = m110.t;
  s200.InitFromVector3(eye, v);
  bool close = false;
  if (vf0A()) {
    Obj* t = o->GetTarget()->Get();
    if (t != 0 && t->IsActive()) close = true;
  }
  if (s320.CheckSlopeLimit(1, 1)) {
    b441 = true;
    if (s320.distSq < o->RangeSq()) close = true;
  }
  Obj* s = Lookup(source);
  if (s != 0 && (height = s->info->height, s3b0.CheckSlopeLimit(1, 1)) && s290.distSq < s->RangeSq()) {
    if (tableId.check(&targetId)) {
      if (s->IsMoving() && s170.distSq > 400.0) {
        slotA = -1;
        b440 = false;
      } else if (slotA != -1) {
        switch (s->Poll(slotA)) {
        case 0: slotA = -1; b440 = false; break;
        case 1: slotA = -1; b440 = true; break;
        case 3: slotA = -1; break;
        }
      } else {
        slotA = s->CastRay(&own.t, &seenAt.t, s->info->high, &b440);
      }
    }
  } else {
    b440 = false;
  }
  if (s170.distSq < 2.25f || (s200.distSq < 16.0f && b490 && b442)) close = true;
  if (slotB != -1) {
    switch (o->Poll(slotB)) {
    case 0: slotB = -1; b442 = false; b445 = false; break;
    case 1: slotB = -1; b442 = true; b445 = true; break;
    case 3: slotB = -1; break;
    }
  } else if (close || conf > 0.0f) {
    if (shot == -1) {
      if (!tableId.isTypeTwo(&targetId)) {
        slotB = o->CastRay(&cur.t, &eye.t, o->info->high, &b442);
      } else if (count == 0) {
        slotB = o->CastRay(&cur.t, &eye.t, o->info->high, &b442);
        count++;
      } else {
        b442 = b445;
        count++;
      }
    }
    if (count >= 4) count = 0;
  } else {
    b442 = false;
    b445 = false;
  }
  if (shot != -1) {
    switch (o->PollShot(shot)) {
    case 0: shot = -1; b443 = false; break;
    case 1: shot = -1; b443 = true; break;
    case 3: shot = -1; break;
    }
  } else if (b442) {
    if (!b490 && ((Table*)&targetId)->check(&o->GetId())) o->f158 = true;
    b490 = true;
    b441 = false;
    if (!tableId.isTypeTwo(&targetId)) {
      if (shot == -1) {
        unsigned id = s ? s->info->id : 0;
        shot = o->CastShot(&cur.t, (unsigned short*)&id, &eye.t, o->info->high, &b443);
      }
    } else {
      b443 = true;
    }
  } else {
    b443 = false;
  }
  if (b444 && o->Now() - 2.0 > lastSeen) b444 = false;
  if (!b442 && vf05()) b442 = true;
  float d = delay;
  if (d > 0.0f) {
    delay = (float)(d - o->GetElapsed() * 100.0);
    conf = 1.0f;
    if (b442) delay = 0.0f;
  }
  if (s170.distSq <= o->SightSq() && s170.distSq > 0.3f) {
    if (o->Now() > lastSeen + 5.0) {
      lastSeen = o->Now();
    } else if (o->Now() > lastSeen + vf0D(o->GetId()) * 0.5) {
      b444 = true;
    }
  }
}
