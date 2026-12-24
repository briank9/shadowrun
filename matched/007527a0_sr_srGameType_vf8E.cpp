// STATUS: MATCH
// DOES: [Game modes] Sets one timer of every player to 999 seconds.
// NAME: sr::srGameType::ResetPlayerTimers
// sr::srGameType::vf8E: for every team/slot (count from virtual slot 0xd0), resolves the entry, walks its list at
// +0x1c and sets each element's float at +0x250 to 999.0.
struct Elem { char pad_0[0x250]; float f250; };
struct List {
  int Count();
  Elem* GetNth(int i);
};
struct Entry { char pad_0[0x1c]; List list; };

namespace sr {
struct srGameType {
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
  virtual int GetCount();
  Entry* Resolve(int i);
  void vf8E();
};

// FUNCTION: 007527a0
void srGameType::vf8E() {
  for (int i = 0; i < GetCount(); i++) {
    Entry* e = Resolve(i);
    int n = e->list.Count();
    for (int j = 0; j < n; j++) {
      e->list.GetNth(j)->f250 = 999.0f;
    }
  }
}
}
