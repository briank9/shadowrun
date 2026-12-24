// STATUS: MATCH
// DOES: [AI] Tells whether one of the places in a list is close to the character.
// NAME: AI_IsNearPlaceInList
struct Vec3 {
  float x, y, z;
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Node {
  bool TestRadius(const Vec3* p, float r);
};
struct Walker {
  int cur;
  int pos;
  void ReclaimStale();
  Node* FindNext();
  void Release();
};
struct Ent {
  char pad_0[0x24];
  Vec3 pos;
};
extern const float g_half;

struct Self {
  virtual void v0();
  Ent* GetEnt_slot(int);
  bool Query_FindNodeInRange(int list);
};
struct SelfV {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
  virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
  virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
  virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
  virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
  virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71();
  virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
  virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87();
  virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91(); virtual void s92(); virtual void s93(); virtual void s94(); virtual void s95();
  virtual void s96(); virtual void s97(); virtual void s98(); virtual void s99(); virtual void s100(); virtual void s101(); virtual void s102(); virtual void s103(); virtual void s104(); virtual void s105(); virtual void s106(); virtual void s107(); virtual void s108(); virtual void s109(); virtual void s110(); virtual void s111(); virtual void s112(); virtual void s113(); virtual void s114();
  virtual Ent* GetEnt();   // 0x1cc
  bool Query_FindNodeInRange(int list);
};

// FUNCTION: 00777ae0
bool SelfV::Query_FindNodeInRange(int list)
{
  Vec3 p(GetEnt()->pos);
  Walker w;
  w.cur = list;
  w.pos = 0;
  w.ReclaimStale();
  for (Node* n = w.FindNext(); n != 0; n = w.FindNext()) {
    w.Release();
    if (n->TestRadius(&p, g_half)) return true;
  }
  return false;
}
