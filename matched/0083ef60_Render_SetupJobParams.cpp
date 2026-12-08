// STATUS: 97.6% only the vf132 (0x210) call differs: original loads the vptr/slot into edx and uses eax for both arg leas; ours uses eax for the slot (same stuck shape as sister 008037a0)
// Render_SetupJobParams (really an sr state/action vf): resolve actor handle +0x20, get its target, fill a temp,
// build R via actor vf131 and run actor->Run(&t->f74, &sub->f24, 6, r)->Start().
struct Tmp {
  int x;
  int a, b, c, d; volatile int e;
  Tmp() : a(0), b(0), c(0), d(0), e(0) {}
  ~Tmp();
};
struct R { int v; R(); R(const R& o); };
struct Sub { char pad_0[0x24]; int f24; };
struct Target {
  char pad_0[0x74];
  int f74;                                 // +0x74
  char pad_78[0xe0 - 0x78];
  Sub se0;                                 // +0xe0
  char pad_e8[0x110 - 0xe0 - sizeof(Sub)];
  Sub s110;                                // +0x110
  char pad_138[0x444 - 0x110 - sizeof(Sub)];
  bool b444;                               // +0x444
  bool Flag0x442();                        // 0x5ce750
};
struct Move { void Start(); };             // 0x5f0140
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
  virtual void v85();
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
  virtual void v128();
  virtual void v129();
  virtual void v130();
  virtual void v131();
  virtual R MakeR(Tmp* t, float f, int a, int b, int c);
  virtual void v133();
  virtual void v134();
  virtual void v135();
  virtual void v136();
  virtual void v137();
  virtual void v138();
  virtual void v139();
  virtual void v140();
  virtual void v141();
  virtual void v142();
  virtual void v143();
  virtual void v144();
  virtual void v145();
  virtual void v146();
  virtual Target* GetTarget(int);
  virtual void v148();
  virtual void v149();
  virtual void v150();
  virtual void v151();
  virtual void v152();
  virtual void v153();
  virtual void v154();
  virtual void Fill(Tmp* t);
  void* Run(int* a, int* b, int c, const R& r);  // 0x5bdcd0
};

struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Actor* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Actor* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern float g_Two;                        // 0xf0b094

struct Self {
  char pad_0[0x20];
  unsigned h;                              // +0x20
  void Render_SetupJobParams();
};

// FUNCTION: 0083ef60
void Self::Render_SetupJobParams() {
  Actor* act = Resolve(&g_HandleTable[h & 0xffff], h);
  Target* t = act->GetTarget(1);
  Tmp tmp;
  act->Fill(&tmp);
  Sub* s = (t->Flag0x442() || t->b444) ? &t->se0 : &t->s110;
  ((Move*)act->Run(&t->f74, &s->f24, 6, act->MakeR(&tmp, g_Two, 1, 0, 0)))->Start();
}
