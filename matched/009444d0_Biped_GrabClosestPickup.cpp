// STATUS: 95.9% only the mov ecx,esi before push eax at the Equip(+0x278) vcall is scheduled differently
// DOES: [Biped] Lets a character take the closest pickup: when allowed, picks the best one, clears the caller's handle if it is the same as before, equips it when the character is active and returns true with the new handle.
// Biped::GrabClosestPickup: thiscall (int a, int* outHandle), returns bool.
struct Tree {
  bool IsAncestorOf(Tree* t);          // 0x488ca0
};
extern Tree* g_tree;                   // 0x1959d38

struct Pickup {
  int pad_0[2];
  Tree* tree;                          // +0x8
  int pad_c[5];
  int key;                             // +0x20
  int GetHandle();                     // 0x88e380
};

void Log(const char* fmt, ...);        // 0x88e430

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
  virtual void v126();
  virtual void v127();
  virtual void v128();
  virtual void v129();
  virtual void v130();
  virtual void v131();
  virtual void v132();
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
  virtual void v155();
  virtual void v156();
  virtual void v157();
  virtual void Equip(Pickup* p, int slot);   // +0x278
  virtual void w159();
  virtual void w160();
  virtual void w161();
  virtual void w162();
  virtual void w163();
  virtual void w164();
  virtual void w165();
  virtual void w166();
  virtual void w167();
  virtual int SlotFor(int* key);             // +0x2a0
  char pad_4[0x984 - 4];
  float f984;
  char pad_988[0xcd0 - 0x988];
  float fcd0;
  bool IsBelow(int a);                       // 0x8dc7e0
  Pickup* SelectBest(int a, int h);          // 0x9440f0
  bool IsActive();                           // 0x7afa30
  void Erase(int a, Pickup* p);              // 0x943850
  bool GrabClosestPickup(int a, int* out);
};

// FUNCTION: 009444d0
bool Biped::GrabClosestPickup(int a, int* out)
{
  if (!(fcd0 > 0.0f) && !IsBelow(a) && !(f984 > 0.05)) {
  Pickup* p = SelectBest(a, *out);
  if (p == 0 || !p->tree->IsAncestorOf(g_tree)) return false;
  if (p->GetHandle() == *out) {
    *out = 0;
    return false;
  }
  if (IsActive()) {
    Log("Biped::GrabClosestPickup; pickup weapon", this, p, SlotFor(&p->key));
    Equip(p, SlotFor(&p->key));
  }
  Erase(a, p);
  *out = p->GetHandle();
  return true;
  }
  return false;
}
