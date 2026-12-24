// STATUS: MATCH
// DOES: [Economy] Gives players who had to wait for the next round their start money and equipment.
// NAME: sr::srGameType::ProcessWaitingPlayers
// For every group and every entry with the flag at +0x23a, re-applies its two settings through virtual hooks.
struct Item {
  char pad_0[0x23a];
  char flag;                                       // +0x23a
  unsigned char a;                                 // +0x23b
  unsigned char b;                                 // +0x23c
};
struct ItemList {
  int Count();                                     // 0x4808c0
  Item* Get(int i);                                // 0x480a20
};
struct Group {
  char pad_0[0x1c];
  ItemList list;                                   // +0x1c
};

struct Scene {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33();
  virtual int GroupCount();                        // +0xd0
  virtual bool IsBusy();                           // +0xd4
  virtual void v36(); virtual void v37(); virtual void v38();
  virtual void Notify(int a, Item* it);            // +0xe4
  virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e();
  virtual void v3f(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
  virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d();
  virtual void v4e(); virtual void v4f(); virtual void v50(); virtual void v51(); virtual void v52();
  virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
  virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c();
  virtual void v5d(); virtual void v5e(); virtual void v5f(); virtual void v60(); virtual void v61();
  virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66();
  virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b();
  virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f(); virtual void v70();
  virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
  virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v7a();
  virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
  virtual void w8(); virtual void w9(); virtual void wa(); virtual void wb(); virtual void wc(); virtual void wd(); virtual void we(); virtual void wf();
  virtual void Apply(Item* it, int which, int x);  // +0x22c
  virtual void Set(Item* it, int a, int b, int c); // +0x230
  char pad_4[0x57];
  char enabled;                                    // +0x5b
  Group* GetGroup(int i);                          // 0x4e70e0
  void Scene_RefreshFlaggedItems();
};

// FUNCTION: 00752d00
void Scene::Scene_RefreshFlaggedItems() {
  if (!enabled) return;
  int n = GroupCount();
  for (int i = 0; i < n; i++) {
    Group* g = GetGroup(i);
    int m = g->list.Count();
    for (int j = 0; j < m; j++) {
      Item* it = g->list.Get(j);
      if (it->flag) {
        Set(it, it->a, it->b, 1);
        if (!IsBusy()) {
          Apply(it, 1, 0);
          Apply(it, 0, 0);
        }
        Notify(0, it);
      }
    }
  }
}
