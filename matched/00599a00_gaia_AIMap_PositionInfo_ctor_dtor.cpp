// STATUS: MATCH
// DOES: [AI] Sends a character to its assigned area when it is not there yet.
// NAME: gaia::State_Migrate::StartMove
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Hnd {
  int v;
  __forceinline Hnd(int x) { Set(x); }
  Hnd* Set(int v);                               // 0x4e8df0
};
struct Info { char pad_0[0x24]; Vec3 pos; };
extern const float g_three;                      // 0xf1e368
namespace gaia {
struct AIMap_PositionInfo {
  virtual ~AIMap_PositionInfo();                 // 0x5e6e10
  void* f04;
  Vec3 pos;
  float radius;
  int kind;
  short s;
  Hnd h;
  __forceinline AIMap_PositionInfo(const Vec3& p) : h(0xff) { pos = p; radius = g_three; kind = 6; f04 = 0; s = 0; }
};
}
struct PIVec {
  int x;
  gaia::AIMap_PositionInfo* first;
  gaia::AIMap_PositionInfo* last;
  gaia::AIMap_PositionInfo* end;
  int d, e;
  PIVec() : first(0), last(0), end(0), d(0), e(0) {}
  ~PIVec();                                      // 0x599460
  void push_back(const gaia::AIMap_PositionInfo& p);   // 0x599960
};
typedef PIVec Tmp;
struct R { int v; R(const R& o) : v(o.v) {} R() {} };
struct Move { void TryExecute(Vec3* a, Vec3* b, int c, const R& r, Tmp* t, float f, int x, int y, int z); };  // 0x5f0140
struct Target { bool TestRadius(Vec3* p, float r); };   // 0x59fd60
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
  virtual void Fill(Tmp* t);
  Target* GetActiveTarget();                     // 0x5c5730
  Move* GetMove();                               // 0x5bdcd0
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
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

extern const float g_twenty;                     // 0xf2a96c
extern void* g_piVftable;


namespace gaia {
struct State_X {
  char pad_0[0x20];
  unsigned handle20;
  void Run();
};

// FUNCTION: 00599a00
void State_X::Run() {
  Actor* act = (Actor*)ResolveH2(&g_HandleTable[handle20 & 0xffff], handle20);
  Vec3 pos;
  Tmp tmp;
  Target* t = act->GetActiveTarget();
  if (t == 0) return;
  Info* i0 = act->GetInfo();
  if (!t->TestRadius(&i0->pos, 0.0f)) {
    Info* i1 = act->GetInfo();
    pos = i1->pos;
    act->Fill(&tmp);
    Hnd h(0xfe);
    Info* inf = act->GetInfo();
    tmp.push_back(AIMap_PositionInfo(inf->pos));
    Info* inf2 = act->GetInfo();
    act->GetMove()->TryExecute(&inf2->pos, &pos, 0xc, act->MakeR(), &tmp, g_twenty, 0, 0, 0);
  }
}
}
