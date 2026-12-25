// STATUS: MATCH
// DOES: [Menus] Constructor of a picture story: runs the common constructor, sets the vtable and sets the byte at offset 0x24.
// FLAGS: /O2 /Gy
struct BaseVignette {
  void ctor_dtor();
};
extern char Vignette1_vftable;

struct Vignette1 {
  void* vft_00;
  char pad_04[0x20];
  char flag_24;
  Vignette1* ctor_dtor();
};

// FUNCTION: 00422ff0
Vignette1* Vignette1::ctor_dtor() {
  ((BaseVignette*)this)->ctor_dtor();
  vft_00 = (void*)&Vignette1_vftable;
  flag_24 = 1;
  return this;
}
