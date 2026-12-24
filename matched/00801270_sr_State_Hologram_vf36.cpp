// STATUS: MATCH
// DOES: [AI] Starts the behaviour of a hologram: it either plays its pose or remembers its place and starts to walk around.
// NAME: sr::State_Hologram::Enter
// sr::State_Hologram::vf36: base vf36, resolves the actor (handle +0x20), copies its time stamp; mode 1 drives
// the actor's anim controller (+0x184), mode 0 caches the actor's info position; then updates the motion tick.
struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Info { char pad_0[0x24]; Vec3 pos; };
struct Anim {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void Set1(int a);
  virtual void v4();
  virtual void v5();
  virtual void Set3(int a, int b, int c);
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
  char pad_8[0x30 - 8];
  double time;                                   // +0x30
  char pad_38[0x184 - 0x38];
  Anim* anim;                                    // +0x184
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

struct StateBase { void vf36(); };               // 0x5b7de0
namespace sr {
struct State_Hologram : StateBase {
  char pad_0[0x20];
  unsigned handle20;                             // +0x20
  char pad_24[0x40 - 0x24];
  int mode;                                      // +0x40
  int pad_44;
  double time;                                   // +0x48
  char pad_50[0x60 - 0x50];
  Vec3 pos;                                      // +0x60
  void vf36();
  void Actor_UpdateMotionTick();                 // 0x800fc0
};

// FUNCTION: 00801270
void State_Hologram::vf36() {
  StateBase::vf36();
  Actor* act = (Actor*)ResolveH2(&g_HandleTable[handle20 & 0xffff], handle20);
  time = act->time;
  if (mode == 1) {
    act->anim->Set3(2, 0, 0);
    act->anim->Set1(1);
  } else if (mode == 0) {
    pos = act->GetInfo()->pos;
  }
  Actor_UpdateMotionTick();
}
}
