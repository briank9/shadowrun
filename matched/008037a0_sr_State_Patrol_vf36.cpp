// STATUS: 95.0% all handle lookups, EH frame and calls match; only the vf210 call schedules the vtable load after the arg pushes (orig: before)
// sr::State_Patrol::vf36: base vf36, resolves the patrol actor (handle +0x20) and its path object (actor vf103
// handle), stores the path point count, builds a PatrolTmp through the actor and starts a move to the current point.
struct PatrolTmp {
  int x;
  int a, b, c, d, e;
  PatrolTmp() : a(0), b(0), c(0), d(0), e(0) {}
  ~PatrolTmp();                                  // 0x599460
};
struct R { int v; };
struct Info { char pad_0[0x24]; int f24; };
struct Elem { char pad_0[0xc]; int f_c; };
struct Path {
  char pad_0[0x1c8];
  Elem** first;                                  // +0x1c8
  Elem** last;                                   // +0x1cc
  int Count() { return first == 0 ? 0 : last - first; }
};
struct Move { void Start(); };                   // 0x5f0140
struct Info;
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
  virtual unsigned* GetHandlePtr();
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
  virtual R* MakeR(R* out, PatrolTmp* t, float f, int a, int b, int c);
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
  virtual void v147();
  virtual void v148();
  virtual void v149();
  virtual void v150();
  virtual void v151();
  virtual void v152();
  virtual void v153();
  virtual void v154();
  virtual void Fill(PatrolTmp* t);
  void* Run(Info* a, int* b, int c, R* r);  // 0x5bdcd0
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolveH2(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern float g_Half;                              // 0xf1af88 (0.5f)
struct StateBase { void vf36(); };               // 0x5b7de0
namespace sr {
struct State_Patrol : StateBase {
  char pad_0[0x20];
  unsigned handle20;                             // +0x20
  char pad_24[0x54 - 0x24];
  int field54;                                   // +0x54
  void vf36();
  void Anim_UpdateRandomizedValue();             // 0x8031c0
};

// FUNCTION: 008037a0
void State_Patrol::vf36() {
  StateBase::vf36();
  Actor* act = (Actor*)ResolveH2(&g_HandleTable[handle20 & 0xffff], handle20);
  unsigned* hp = act->GetHandlePtr();
  Path* path = (Path*)ResolveH(&g_HandleTable[*hp & 0xffff], *hp);
  field54 = path->Count();
  Anim_UpdateRandomizedValue();
  PatrolTmp tmp;
  R out;
  act->Fill(&tmp);
  hp = act->GetHandlePtr();
  path = (Path*)ResolveH(&g_HandleTable[*hp & 0xffff], *hp);
  Elem* el = path->first[field54];
  Info* inf = act->GetInfo();
  ((Move*)act->Run((Info*)&inf->f24, &el->f_c, 10, act->MakeR(&out, &tmp, g_Half, 0, 0, 0)))->Start();
}
}
