// STATUS: MATCH
// DOES: [Animation] Plays an animation on a character with the times and switches set in the mission script action, if it can be prepared.
// NAME: sr::Action_Animation::PlayWithSettings
// Obj_SetFieldsFromArgs: if target->Check(&key, a4) succeeds, pass this object's settings to target->Apply.

struct Key {
  unsigned char b;
};

struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
  virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
  virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
  virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
  virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64();
  virtual bool Check(Key* k, int a);  // 0x194
  virtual void Apply(Key* k, int a, float f0, float f1, int i, bool b0, bool b1, bool b2, bool b3,
                     bool one, bool b4);  // 0x198
};

struct Obj {
  char pad_0[0x94];
  float f94;     // 0x94
  float f98;     // 0x98
  bool b9c;      // 0x9c
  bool b9d;
  bool b9e;
  bool b9f;
  bool ba0;      // 0xa0
  char pad_a1[3];
  int ia4;       // 0xa4
  void SetFields(Target* t, Key k, int unused, int a);
};

// FUNCTION: 0082d190
void Obj::SetFields(Target* t, Key k, int unused, int a) {
  if (t->Check(&k, a)) {
    t->Apply(&k, a, f94, f98, ia4, b9c, b9d, b9e, b9f, true, ba0);
  }
}
