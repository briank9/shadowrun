// STATUS: MATCH
// DOES: [AI] Works out how far an AI is aware of an opponent; the difficulty can make it ignore him.
// NAME: sr::srThreat::UpdateAwareness
// fixed by flat sequential stats ifs (if (b446 && state<2){..} if (b446){..} if (b446 && f[5]){..}) + plain tail; nested ifs made cl reload t into ebx at the merges
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Rng;
struct Sub10 { Rng* Get(); };                    // 0x4dbf00
struct Holder { char pad_0[0x10]; Sub10 s; };
struct Checker { bool Check(Rng* r); };          // 0x7556d0
extern Checker* g_checker;                       // 0x127905c

struct Info {
  char pad_0[0x10];
  Sub10 s;
  char pad_11[0x31f - 0x11];
  char b31f;
  char pad_320[0x404 - 0x320];
  char b404;
};

namespace sr { struct srThreat; }

struct Obj {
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
  virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
  virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
  virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
  virtual void v84();
  virtual int Id();                               // +0x154
  virtual void v86(); virtual void v87();
  virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91();
  virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
  virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
  virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103();
  virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107();
  virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111();
  virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115();
  virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
  virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123();
  virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127();
  virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131();
  virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135();
  virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139();
  virtual bool Test230();                         // +0x230
  char pad_4[0x1d8 - 4];
  Info* info;           // +0x1d8
  bool Lookup();                                  // 0x773640
  bool CountNear(sr::srThreat* t, float r, int n); // 0x5c0470
  bool CanUseSlot(int s);                         // 0x770e20
};

struct Stats {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34();
  virtual float Get(int stat, int id);            // +0x8c
};
extern Stats* g_stats;                            // 0x1277b7c
extern const float g_five;                        // 0xf0df28

struct H1 {
  unsigned h;
  Obj* Get();                                     // 0x5bf2d0
};
struct Table144 { bool Has(int id); };            // 0x4e9f30

namespace gaia {
struct Threat {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual bool v4();
  char pad_4[0x14 - 4];
  H1 self;              // +0x14
  char pad_18[4];
  H1 target;            // +0x1c
  char pad_20[0x144 - 0x20];
  Table144 t144;        // +0x144
  char pad_145[0x446 - 0x145];
  char b446;            // +0x446
  char pad_447[0x468 - 0x447];
  int state;            // +0x468
  char pad_46c[0x4d0 - 0x46c];
  char f[0xc];          // +0x4d0
  int vf01(int a);      // 0x5d0ec0
  bool GetFlag();       // 0x5ce750
};
}

namespace sr {
struct srThreat : gaia::Threat {
  int vf01(int a);
  __forceinline void Tail(Obj* t) { if (t && t->Test230()) GetFlag(); }
};
}

// FUNCTION: 009589c0
int sr::srThreat::vf01(int a)
{
  unsigned* ph = &self.h;
  Obj* me = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (b446) {
    Checker* c = g_checker;
    Info* hd = me->info;
    if (!c->Check(hd->s.Get())) return 2;
  }
  int r = gaia::Threat::vf01(a);
  if (r == 0) {
    Obj* t = target.Get();
    Obj* s = self.Get();
    if (t) {
      if (t->Lookup()) return 1;
      if (t->info->b31f && GetFlag()) {
        if (t144.Has(s->Id())) state = 0;
      }
      if (v4() && s->info->b404 && GetFlag()) state = 0;
    }
    if (f[0xb]) {
      if (t144.Has(s->Id())) state = 0;
    }
    if (b446 && state < 2) {
      Stats* st = g_stats;
      if (s->CountNear(this, g_five, (int)st->Get(0x1c, s->Id()))) state = 3;
    }
    if (b446) {
      Stats* st = g_stats;
      if (st->Get(0x12, s->Id()) == 0.0f) state = 0xe;
    }
    if (b446 && f[5]) {
      Stats* st = g_stats;
      if (st->Get(0x11, s->Id()) == 0.0f) state = 0xe;
    }
    if (f[9] && !s->CanUseSlot(5) && state <= 2) state = 2;
    if (t) { if (t->Test230()) GetFlag(); }
  }
  return r;
}
