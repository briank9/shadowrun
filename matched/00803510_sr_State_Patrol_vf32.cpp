// STATUS: 37.3% everything after the speed branch matches (offset by 1 row); the compiler hoists the shared vptr/vf19c load of both flag branches above the je (orig keeps them in each branch, branch 1 with eax/edx)
// sr::State_Patrol::vf32: base vf32; when active, sets the patrol actor's speed from the current path point
// (vf228 or vf224), advances the wait timer and, once it runs out, starts a move to the current point.
struct PatrolTmp {
  int x;
  int a, b, c, d, e;
  PatrolTmp() : a(0), b(0), c(0), d(0), e(0) {}
  ~PatrolTmp();                                  // 0x599460
};
struct R { int v; R(); R(const R& o); };
struct Vec3 { float x, y, z; Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Info { char pad_0[0x24]; int f24; };
struct Elem { char pad_0[0xc]; Vec3 p; char pad_18[0x24 - 0x18]; float f24; };
struct Path {
  char pad_0[0x1c8];
  Elem** first;                                  // +0x1c8
};
struct Hp { Path* Lookup(); };                   // 0x586010
struct Move {
  bool IsBusy();                                 // 0x5f0500
  void Start(int* a, float* b, int c, const R& r, PatrolTmp* t, float f, int x, int y, int z);    // 0x5f0140
};
struct Flags { char pad_0[0x16e]; char b16e; };
struct Speeds { virtual void s0(); virtual void s1(); };
struct Actor {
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
  virtual void v59();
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
  virtual int V154();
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
  virtual void v101();
  virtual void v102();
  virtual Hp* GetHandlePtr();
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
  virtual Info* GetInfo();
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
  virtual void v128();
  virtual void v129();
  virtual void v130();
  virtual void v131();
  virtual R MakeR();
  virtual void v133();
  virtual void v134();
  virtual void v135();
  virtual void v136();
  virtual void SetSpeed(float s);
  virtual void SetSpeed2(float s, int k);
  virtual void v139(); virtual void v140b(); virtual void v141(); virtual void v142(); virtual void v143();
  virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148();
  virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153();
  virtual void v154b();
  virtual void Fill(PatrolTmp* t);
  char pad_4[0x1d8 - 4];
  Flags* flags;                                  // +0x1d8
  char pad_1dc[0x218 - 0x1dc];
  Vec3 v218; float f224;
  Move* GetMove();                               // 0x5bdcd0
  float Elapsed();                               // 0x5c6d70
};
struct Tbl {
  virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5();
  virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11();
  virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17();
  virtual void t18(); virtual void t19(); virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23();
  virtual void t24(); virtual void t25(); virtual void t26(); virtual void t27(); virtual void t28(); virtual void t29();
  virtual void t30(); virtual void t31(); virtual void t32(); virtual void t33(); virtual void t34();
  virtual float Get(int k, int v);               // +0x8c
};
extern Tbl* g_tbl;                               // 0x1277b7c
extern float g_Half;                             // 0xf1af88 (0.5f)
extern float g_Wait;                             // 0xf3064c (60.0f)
struct Hnd { unsigned h; Actor* Get(); };                    // 0x598870
struct StateBase { void vf32(); };               // 0x5b7db0
namespace sr {
struct State_Patrol : StateBase {
  char pad_0[0x20];
  Hnd handle20;                                  // +0x20
  char pad_24[0x28 - 0x24];
  char active;                                   // +0x28
  char pad_29[0x30 - 0x29];
  float speed;                                   // +0x30
  char pad_34[0x4c - 0x34];
  float timer;                                   // +0x4c
  float wait;                                    // +0x50
  int field54;                                   // +0x54
  bool vf32();
};

// FUNCTION: 00803510
bool State_Patrol::vf32() {
  StateBase::vf32();
  if (active) {
    Actor* act = handle20.Get();
    int idx = field54;
    if (act->flags->b16e) {
      Elem* el = act->GetHandlePtr()->Lookup()->first[idx];
      float f = el->f24;
      int v = act->V154();
      float s = g_tbl->Get(3, v) * speed;
      act->SetSpeed2(s * f, 0);
    } else {
      Elem* el = act->GetHandlePtr()->Lookup()->first[idx];
      float f = el->f24;
      int v = act->V154();
      float s = g_tbl->Get(3, v) * speed;
      act->SetSpeed(s * f);
    }
    if (!act->GetMove()->IsBusy())
      timer += act->Elapsed();
    if (timer > wait) {
      PatrolTmp tmp;
      act->Fill(&tmp);
      int i = field54;
      Elem* el = act->GetHandlePtr()->Lookup()->first[i];
      Info* inf = act->GetInfo();
      act->GetMove()->Start(&inf->f24, &el->p.x, 10, act->MakeR(), &tmp, g_Half, 0, 0, 0);
      wait = g_Wait;
      int j = field54;
      el = act->GetHandlePtr()->Lookup()->first[j];
      float h = g_Half;
      act->v218 = el->p;
      act->f224 = h;
    }
  }
  return true;
}
}
