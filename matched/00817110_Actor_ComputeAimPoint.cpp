// STATUS: MATCH
// DOES: [AI] Picks the dead team mate that a bot wants to resurrect and walks there.
// NAME: sr::Bot_Resurrection::StartMove
// sr Bot: computes the aim point (+0x40) from the resolved actor (handle +0x20) and, if it moved more than 3 units,
// starts an action at it.
extern const float k_FloatMax;
extern const float k_SearchRadius;   // 0xf50978
extern const float k_Three;          // 0xf1e368
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(const struct V3& o);
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3& operator=(const struct V3& o);
  bool operator!=(const Vec3& o) const { return (double)x != (double)o.x || (double)y != (double)o.y || (double)z != (double)o.z; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  float LengthSq() const { return x * x + y * y + z * z; }
  bool IsValid() const;
};
inline bool Vec3::IsValid() const { static Vec3 kInvalid(k_FloatMax, k_FloatMax, k_FloatMax); return *this != kInvalid; }

inline float DistSq(const Vec3& a, const Vec3& b) { float dx = a.x - b.x; float dy = a.y - b.y; float dz = a.z - b.z; return dx * dx + dy * dy + dz * dz; }
struct Tmp {
  int x;
  int a, b, c, d, e;
  Tmp() : a(0), b(0), c(0), d(0), e(0) {}
  ~Tmp();                                  // 0x599460
};
struct R { int v; };
struct V3 { float x, y, z; };
inline Vec3::Vec3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
inline Vec3& Vec3::operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
struct Info { char pad_0[0x24]; V3 pos; };
struct Action {
  void TryExecute(Vec3* from, Vec3* p, int k, const R& r, Tmp* t, float f, int a, int b, int d);  // 0x5f0140
};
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
  virtual int GetKind();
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
  virtual R GetR();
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
  bool CanTrigger(int mode);               // 0x5c6480
  Action* GetAction();                     // 0x5bdcd0
  char pad_4[0x78];
  V3 pos;                                  // +0x7c
  V3 GetPos() { return pos; }
};
struct Svc {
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
  virtual float GetRange(int a, int b);
};
struct Finder { int Find(Vec3* p, float f, int a); };   // 0x58ceb0
extern Svc* g_svc;          // 0x1277b7c
extern Finder* g_finder;    // 0x1279348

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

struct Bot {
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
  virtual int GetMode();
  char pad_4[0x1c];
  unsigned handle;                         // +0x20
  char pad_24[0x1c];
  Vec3 target;                             // +0x40
  Vec3 Search(const Vec3& from, float radius, char* found, float range);  // 0x816830
  void ComputeAimPoint();
};

// FUNCTION: 00817110
void Bot::ComputeAimPoint() {
  Actor* act = (Actor*)ResolveH2(&g_HandleTable[handle & 0xffff], handle);
  char found = 0;
  Tmp tmp;
  act->Fill(&tmp);
  Info* inf = act->GetInfo();
  Vec3 pos;
  pos.x = inf->pos.x; pos.y = inf->pos.y; pos.z = inf->pos.z;
  if (act->CanTrigger(GetMode())) {
    target = act->GetPos();
  } else {
    Svc* s = g_svc;
    target = Search(pos, k_SearchRadius, &found, s->GetRange(0x15, act->GetKind()));
  }
  if (target.IsValid() && DistSq(target, pos) > 9.0f) {
    int f = g_finder->Find(&target, 0.0f, 0);
    act->GetAction()->TryExecute(&pos, &target, 6, act->GetR(), &tmp, k_Three, 0, f, 0);
  }
}
