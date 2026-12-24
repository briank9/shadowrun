// STATUS: MATCH
// sr::Weapon::vf03: if the handle at +0x80 is 0xff, calls the local-object SetHandle(0xfe) and a virtual slot 0xec
// with &local; then calls Biped::vf03(param) non-virtually.
// FLAGS: /O2 /Gy
// DOES: [Weapons] Probably: gives a weapon that belongs to nobody a neutral owner number before the base class step.
// NAME: sr::Weapon::Slot_03
struct Weapon;
struct Handle {
  void SetHandle(int h);                  // thiscall, ecx = &local, callee cleans (0x4e8df0)
};

struct Biped {
  void* vptr;                             // +0x00
  char pad_4[0x7c];
  void vf03(int param_2);                 // non-virtual direct call (0x8e2da0)
};

struct Weapon : Biped {
  int field_80;                           // +0x80
  void vf03(int param_2);
};

typedef void (__thiscall* VFn_ec)(Weapon* self, Weapon** out);

// FUNCTION: 00888670
void Weapon::vf03(int param_2) {
  Weapon* local_4;                        // uninitialised: only its address is passed
  if (field_80 == 0xff) {
    Handle* h = (Handle*)&local_4;
    h->SetHandle(0xfe);
    ((VFn_ec)((void**)this->vptr)[0x3b])(this, &local_4);
  }
  Biped::vf03(param_2);
}
