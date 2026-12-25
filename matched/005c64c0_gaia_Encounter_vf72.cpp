// STATUS: MATCH
// DOES: [AI] Calls virtual function 4 (reset) of the two objects behind the pointers at offsets 0xec and 0xf0, as far as they exist; virtual function 114 of gaia::AI and 14 more classes.
struct Obj {
  void (__thiscall **vt)(Obj*);
};

namespace gaia {
struct Encounter {
  char pad_0[0xec];
  Obj* f_ec;
  Obj* f_f0;
  void vf72();
};
}

// FUNCTION: 005c64c0
void gaia::Encounter::vf72() {
  if (f_ec != 0) {
    ((void (__thiscall*)(Obj*))f_ec->vt[4])(f_ec);
  }
  if (f_f0 == 0) {
    return;
  }
  ((void (__thiscall*)(Obj*))f_f0->vt[4])(f_f0);
}
