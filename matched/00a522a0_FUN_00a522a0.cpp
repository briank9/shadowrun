// STATUS: MATCH
// DOES: [Physics] Sets up an object of the class hkConvexShape: sets the number of references at +0x06 to 1, sets the vtable 00fcb0ec (hkConvexShape), sets +0x0c to 1 and returns the object.
// NAME: hkConvexShape_ctor_00a522a0
extern char g_vtbl_fcb0ec[];
struct Ctor9 {
  char* vptr;
  char pad_4[2];
  unsigned short w6;
  char pad_8[4];
  int d12;
  Ctor9* Init(int unused);
};

// FUNCTION: 00a522a0
Ctor9* Ctor9::Init(int unused) {
  w6 = 1;
  vptr = g_vtbl_fcb0ec;
  d12 = 1;
  return this;
}
