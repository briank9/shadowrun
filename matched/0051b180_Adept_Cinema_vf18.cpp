// STATUS: MATCH
// DOES: [Camera] Ends a cut scene when it is over and tells the mission.
// NAME: Adept::Cinema::Update
struct Mgr {
  void Finish(struct Cinema* c);
};
extern Mgr* g_mgr;

struct Cinema {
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
  virtual void v15();              // +0x3c
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual bool v20();              // +0x50
  char pad_4[0x24];
  char f28;                        // +0x28
  void vf18();
};

// FUNCTION: 0051b180
void Cinema::vf18() {
  if (f28 != 0 && v20()) {
    v15();
    g_mgr->Finish(this);
    f28 = 0;
  }
}
