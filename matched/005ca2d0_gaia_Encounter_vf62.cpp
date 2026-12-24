// STATUS: MATCH
// DOES: [AI] Returns how many of an AI group are in a given state of mind, as a share.
// NAME: gaia::AI::GetMoodShare
struct Entry {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
  virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
  virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
  virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
  virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
  virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
  virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
  virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
  virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
  virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
  virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
  virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
  virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
  virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
  virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88();
  virtual float Value(int key, int flag);   // 0x164
};

struct Cache {
  int Count();             // 0x4808c0
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

namespace gaia {
struct Encounter {
  char pad_0[0x8c];
  Cache cache;
  float vf62(int key);
};
}

// FUNCTION: 005ca2d0
float gaia::Encounter::vf62(int key) {
  float sum = 0.0f;
  int n = cache.Count();
  __declspec(align(8)) CacheIter it(&cache);
  it.Reset();
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    sum += e->Value(key, 0);
  }
  if (n == 0) return 0.0f;
  return sum / n;
}
