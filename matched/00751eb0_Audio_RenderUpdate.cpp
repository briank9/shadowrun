// STATUS: MATCH
// DOES: [Game modes] Tells whether the only human player in the match has a menu screen open, so that the AI may pause.
// NAME: GameType_IsOnlyHumanInMenu
struct NodeList {
  int ReleaseInactive();      // 0x4808c0
  void* GetNthValid(int i);   // 0x480a20
};
struct Group {
  char pad_0[0x1c];
  NodeList list;
};
struct Tree { bool IsAncestorOf(Tree* t); };   // 0x488ca0
extern Tree* g_1957a30;
struct Entity {
  virtual void e00(); virtual void e01(); virtual void e02(); virtual void e03(); virtual void e04(); virtual void e05();
  virtual void e06(); virtual void e07(); virtual void e08(); virtual void e09(); virtual void e0a(); virtual void e0b();
  virtual void e0c(); virtual void e0d(); virtual void e0e(); virtual void e0f(); virtual void e10(); virtual void e11();
  virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17();
  virtual void e18(); virtual void e19(); virtual void e1a(); virtual void e1b(); virtual void e1c(); virtual void e1d();
  virtual void e1e(); virtual void e1f(); virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23();
  virtual void e24(); virtual void e25(); virtual void e26(); virtual void e27(); virtual void e28(); virtual void e29();
  virtual void e2a(); virtual void e2b(); virtual void e2c(); virtual void e2d(); virtual void e2e(); virtual void e2f();
  virtual void e30(); virtual void e31(); virtual void e32(); virtual void e33(); virtual void e34(); virtual void e35();
  virtual void e36(); virtual void e37(); virtual void e38(); virtual void e39(); virtual void e3a(); virtual void e3b();
  virtual void e3c(); virtual void e3d(); virtual void e3e(); virtual void e3f(); virtual void e40(); virtual void e41();
  virtual void e42(); virtual void e43(); virtual void e44(); virtual void e45(); virtual void e46(); virtual void e47();
  virtual void e48(); virtual void e49(); virtual void e4a(); virtual void e4b(); virtual void e4c(); virtual void e4d();
  virtual void e4e(); virtual void e4f(); virtual void e50(); virtual void e51(); virtual void e52(); virtual void e53();
  virtual void e54(); virtual void e55(); virtual void e56(); virtual void e57(); virtual void e58(); virtual void e59();
  virtual bool Render(int a); // 0x168
  int pad_4;
  Tree* tree;                 // +0x8
  bool RenderAudio();         // 0x7c2d00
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
  Group* GetGroup(int i);     // 0x4e70e0
  bool RenderUpdate();
};
}


// FUNCTION: 00751eb0
bool Adept::GameTypeRounds::RenderUpdate()
{
  bool result = false;
  int done = 0;
  int n = GroupCount();
  for (int i = 0; i < n; i++) {
    Group* g = GetGroup(i);
    int m = g->list.ReleaseInactive();
    for (int j = 0; j < m; j++) {
      Entity* e = (Entity*)g->list.GetNthValid(j);
      if (e && e->tree->IsAncestorOf(g_1957a30)) {
        if (done) return false;
        done = 1;
        if (e->Render(0)) result = true;
        if (e->RenderAudio()) result = true;
      }
    }
  }
  return result;
}
