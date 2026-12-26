// STATUS: MATCH
// DOES: [Physics] Constructor of the contact manager that only reports contacts of two bodies and does not act on them.
// NAME: hkReportContactMgr_ctor_00aca890
// Havok-style pair ctor (int c, const HkA* b, const HkA* a): header words, vptr 0xfe9bcc, min of two 16-bit fields at +0x6a.
extern void* vt_0xfe9bcc;
struct HkA { char pad0[0x6a]; unsigned short w6a; };
struct HkPair {
  void* vp;                    // +0x00 0xfe9bcc
  char pad4[2];
  unsigned short w6;           // +0x06
  int d8;                      // +0x08
  int d0c;                     // +0x0c
  const HkA* p10;              // +0x10
  const HkA* p14;              // +0x14
  unsigned short w18;          // +0x18
  HkPair(int c, const HkA* b, const HkA* a);
};
// FUNCTION: 00aca890
HkPair::HkPair(int c, const HkA* b, const HkA* a) {
  w6 = 1;
  d8 = 1;
  { void*& q = vp; q = (void*)&vt_0xfe9bcc; }
  unsigned short x = a->w6a, y = b->w6a;
  w18 = y < x ? y : x;
  d0c = c;
  p10 = b;
  p14 = a;
}
