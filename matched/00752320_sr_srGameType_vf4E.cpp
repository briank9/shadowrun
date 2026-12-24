// STATUS: MATCH
// DOES: [Game modes] While the buy time runs: goes on to the round when the time is up.
// NAME: sr::srGameType::StepBuyTime
// sr::srGameType::vf4E: base update, then for every group/entity that is active and ready, calls slot 0x28c(0).
struct NodeList {
  int ReleaseInactive();      // 0x4808c0
  void* GetNthValid(int i);   // 0x480a20
};
struct Group {
  char pad_0[0x1c];
  NodeList list;
};
struct Entity {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual bool IsActive();
  bool IsReadyForUpdate();    // 0x77dfa0
};

namespace Adept {
struct GameTypeRounds {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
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
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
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
  virtual void v2a();
  virtual void v2b();
  virtual void v2c();
  virtual void v2d();
  virtual void v2e();
  virtual void v2f();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual int GroupCount();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v3a();
  virtual void v3b();
  virtual void v3c();
  virtual void v3d();
  virtual void v3e();
  virtual void v3f();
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
  virtual void v4a();
  virtual void v4b();
  virtual void v4c();
  virtual void v4d();
  virtual void v4e();
  virtual void v4f();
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
  virtual void v5a();
  virtual void v5b();
  virtual void v5c();
  virtual void v5d();
  virtual void v5e();
  virtual void v5f();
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
  virtual void v6a();
  virtual void v6b();
  virtual void v6c();
  virtual void v6d();
  virtual void v6e();
  virtual void v6f();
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
  virtual void v7a();
  virtual void v7b();
  virtual void v7c();
  virtual void v7d();
  virtual void v7e();
  virtual void v7f();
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
  virtual void v8a();
  virtual void v8b();
  virtual void v8c();
  virtual void v8d();
  virtual void v8e();
  virtual void v8f();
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
  virtual void v9a();
  virtual void v9b();
  virtual void v9c();
  virtual void v9d();
  virtual void v9e();
  virtual void v9f();
  virtual void va0();
  virtual void va1();
  virtual void va2();
  virtual void OnReady(int a);
  void vf4E();                // 0x51e0a0
  Group* GetGroup(int i);     // 0x4e70e0
};
}

namespace sr {
struct srGameType : Adept::GameTypeRounds {
  char pad_4[0x38d - 4];
  bool active;                // +0x38d
  void vf4E();
};
}

// FUNCTION: 00752320
void sr::srGameType::vf4E()
{
  Adept::GameTypeRounds::vf4E();
  if (active) {
    int n = GroupCount();
    for (int i = 0; i < n; i++) {
      int m = GetGroup(i)->list.ReleaseInactive();
      for (int j = 0; j < m; j++) {
        NodeList* l = &GetGroup(i)->list;
        Entity* e = (Entity*)l->GetNthValid(j);
        if (e->IsActive() && e->IsReadyForUpdate())
          OnReady(0);
      }
    }
  }
}
