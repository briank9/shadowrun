// STATUS: MATCH
// DOES: [Physics] Stores the first argument minus the object at +0x00, clears +0x04, stores the second argument at +0x08 and returns the object.
// NAME: Havok_Obj_Init_00ad9ae0
// Havok: stdcall init of {a = p - this; b = 0; c = q;} returning this (mov eax,ecx first).
struct Rec_ad9ae0 {
  int a;
  int b;
  int c;
  Rec_ad9ae0* Init(int p, int q);
};
// FUNCTION: 00ad9ae0
Rec_ad9ae0* Rec_ad9ae0::Init(int p, int q) {
  Rec_ad9ae0* r = this;
  a = p - (int)r;
  b = 0;
  c = q;
  return this;
}
