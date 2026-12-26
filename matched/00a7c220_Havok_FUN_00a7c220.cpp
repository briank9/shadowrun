// STATUS: MATCH
// DOES: [Physics] Constructor of the agent for a sphere and a box, without a contact point.
// NAME: hkSphereBoxAgent_ctor_00a7c220
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct Vo_00a7c220 {
  virtual void Dummy();
  char pad_4[2];
  unsigned short w6;
  int a8;
  unsigned short wc;
  Vo_00a7c220() {}
  Vo_00a7c220* Init(int a);
};

// FUNCTION: 00a7c220
Vo_00a7c220* Vo_00a7c220::Init(int a) { w6 = 1; a8 = a; new (this) Vo_00a7c220(); wc = 0xffff; return this; }
