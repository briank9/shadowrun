// STATUS: MATCH
// DOES: [Game modes] Calls virtual function 163 with 0 while the flag at offset 0x38d is set; virtual function 96 of sr::srGameType and 4 more classes.
struct srGameType {
  void** vftable;
  char pad_4[0x38d - 4];
  bool field_38d;
  void vf60();
};

typedef void (__thiscall *VoidFn)(void* self, int arg);

// FUNCTION: 00752300
void srGameType::vf60() {
  if (field_38d != false) {
    ((VoidFn)vftable[0x28c / 4])(this, 0);
  }
}
