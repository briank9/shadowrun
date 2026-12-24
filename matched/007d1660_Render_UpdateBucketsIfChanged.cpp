// STATUS: MATCH
// DOES: [Audio] Plays a sound when the health of the own character crosses one of five limits.
// NAME: sr::Biped::UpdateHealthSound
// Thiscall: ratio = vf210()/vf214(); for each of 5 thresholds crossed since the last ratio (+0x980),
// post the threshold's audio event on this object; then remember the ratio.
struct Audio {
  void Audio_PostPlayEventName(int name, void* obj);   // 0x4e1d30
};
extern Audio* g_audio;   // 0x1279030
struct Thresholds {
  char pad_0[0x99c];
  float level[5];        // +0x99c
  int event[5];          // +0x9b0
};
struct Obj {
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
  virtual float GetCur();   // +0x210
  virtual float GetMax();   // +0x214
  char pad_4[0x980 - 4];
  float last;            // +0x980
  bool Table_IsEntryActive();       // 0x7ade20
  bool Obj_IsActiveOrGlobalFlag();  // 0x7afa30
  void UpdateBuckets(Thresholds* t);
};

// FUNCTION: 007d1660
void Obj::UpdateBuckets(Thresholds* t)
{
  float d = GetMax();
  Audio* a;
  if (d != 0.0f && (a = g_audio) != 0 && Table_IsEntryActive() && Obj_IsActiveOrGlobalFlag()) {
    float r = GetCur() / d;
    float* p = t->level;
    int i = 5;
    do {
      float v = *p;
      if ((r < v && last > v) || (r > v && last < v))
        a->Audio_PostPlayEventName(((int*)p)[5], this);
      ++p;
    } while (--i);
    last = r;
  }
}
