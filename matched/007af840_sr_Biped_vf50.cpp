// STATUS: MATCH
// DOES: [Animation] Replaces the wanted animation when something more important applies, such as dying.
// NAME: sr::Biped::OverrideAnimationState
struct Target {
  char pad_0[0x69c];
  float f69c;
  char pad_6a0[0x9c9 - 0x6a0];
  char f9c9;
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct ActState {
  unsigned lo : 2;
  unsigned state : 16;
  unsigned hi : 14;
};

namespace sr {
struct Biped {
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
  virtual float Vf1f8();
  char pad_4[0x1c - 4];
  unsigned handle;
  char pad_20[0x984 - 0x20];
  float ratio;
  char pad_988;
  char f989;
  char pad_98a[0xbb8 - 0x98a];
  char fbb8;
  bool IsBelow(Target* t);       // 0x8dc7e0
  bool vf50(ActState* s);
};

// FUNCTION: 007af840
bool Biped::vf50(ActState* s) {
  Target* t = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (fbb8 != 0) {
    s->state = 0x34;
    return true;
  }
  if (f989 != 0) {
    s->state = 0x0b;
    return true;
  }
  if (t->f9c9 != 0)
    return true;
  if (IsBelow(t)) {
    switch (s->state) {
    case 5:
      s->state = 0x35;
      return true;
    case 7:
      s->state = 0x36;
      return true;
    case 8:
      if (Vf1f8() > t->f69c)
        s->state = 0x37;
      else
        s->state = 0x38;
      return true;
    case 6:
      s->state = 0x39;
      return true;
    }
  }
  if (ratio >= 1.0f) {
    s->state = 0x3a;
    return true;
  }
  if (t->f69c < 1.0f - Vf1f8()) {
    s->state = 0x09;
    return true;
  }
  return false;
}
}
