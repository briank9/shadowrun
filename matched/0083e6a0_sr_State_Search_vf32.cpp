// STATUS: 92.3% structure/EH/calls match; MakeR vptr loaded after the arg pushes (orig before, as in 008037a0), and eax/ecx/edx naming in the f1a0==2 reload and the vf154 call
// sr::State_Search::vf32
struct Tmp {
  int x;
  int a, b, c, d, e;
  Tmp() : a(0), b(0), c(0), d(0), e(0) {}
  ~Tmp();                                        // 0x599460
};
struct R { int v; };
struct Info { char pad_0[0x24]; int f24; };
struct Elem { char pad_0[0x14]; int f14; char pad_18[8]; };
struct Move { void* volatile f0; void Start(int* a, int* b, int c, R* r); };   // 0x5f0140
struct Actor {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
  virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
  virtual int V154();
  virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
  virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105();
  virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
  virtual Info* GetInfo();
  virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125();
  virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131();
  virtual R* MakeR(R* out, Tmp* t, float f, int a, int b, int c);
  virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137();
  virtual void V228(float f, bool a);
  virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148();
  virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154();
  virtual void Fill(Tmp* t);
  Move* GetMove();                               // 0x5bdcd0
};
struct Data {
  char pad_0[0x194];
  Elem* f194;
  char pad_198[0x1a0 - 0x198];
  volatile int f1a0;
  void Stub_Empty();                             // 0x5d1a70
  int Count();                                   // 0x5f0110
  bool TryEnter();                               // 0x5d1ea0
  void Leave();                                  // 0x5d1f20
  Elem* Get(int i) { Stub_Empty(); return &f194[i]; }
};
inline bool IsNull(void* p) { return p == 0; }
struct Hnd { unsigned h; Actor* Lookup(); };     // 0x598870
struct Svc {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual float F(int k, int v);
};
extern Svc* g_svc;
int Rand_NextWord();                             // 0x487f60

namespace gaia {
struct State_nullLower {
  virtual bool vf32();
  char pad_4[0x1c];
  Hnd hnd;          // +0x20
  int pad_24;
  bool f28;         // +0x28
  float f2c;
  float f30;        // +0x30
};
}
namespace sr {
struct State_Search : gaia::State_nullLower {
  char pad_34[0x44 - 0x34];
  float f44;        // +0x44
  Data* data;       // +0x48
  virtual bool vf32();
  void Other();     // 0x83e3d0
  __forceinline R* MkR(Actor* a, R* o, Tmp* t) { return a->MakeR(o, t, f44, 0, 0, 0); }
  __forceinline void StartMove(Actor* a) {
  Tmp tmp;
  R out;
  a->Fill(&tmp);
  int n = data->Count();
  int r = Rand_NextWord() % n;
  Elem* el = data->Get(r);
  Info* inf = a->GetInfo();
  a->GetMove()->Start(&inf->f24, &el->f14, 6, MkR(a, &out, &tmp));
  }
};

// FUNCTION: 0083e6a0
bool State_Search::vf32()
{
  gaia::State_nullLower::vf32();
  if (f28) {
    Actor* a = hnd.Lookup();
    if (!a->GetMove()->f0 && data->TryEnter()) {
      {
        if (data->f1a0 == 3) {
          StartMove(a);
        } else {
          if (data->f1a0 == 2) Other();
        }
        data->Leave();
      }
    }
    int v = a->V154();
    float s = g_svc->F(3, v) * f30;
    a->V228(s, false);
  }
  return true;
}
}
