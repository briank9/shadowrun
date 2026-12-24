// STATUS: MATCH
// DOES: [Audio] Creates the rule for one possible answer to a spoken line.
// NAME: sr::ReplyControlEntry::ReplyControlEntry
struct Base8a { Base8a(int a); virtual void vf0(); int pad_4; };
struct Mid8a : Base8a {
  char pad_8[4];
  int i0c;
  int i10;
  int i14;
  int i18;
  int i1c;
  char pad_20[8];
  int i28;
  Mid8a(int a) : Base8a(a) { i0c = 0; i10 = 0; i14 = 0; i18 = 0; i1c = 0; i28 = 0; }
};
struct Der8a : Mid8a {
  Der8a(int a) : Mid8a(a) {
    float* f = (float*)((char*)this + 0x20);
    f[0] = 0.0f;
    f[1] = 0.0f;
  }
  virtual void vf1();
  Der8a* Init(int a);
};
inline void* operator new(unsigned int, void* p) { return p; }
// FUNCTION: 008abdb0
Der8a* Der8a::Init(int a) { return new (this) Der8a(a); }
