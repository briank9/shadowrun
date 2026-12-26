// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Reports a warning of the PNG library when a warning function is set.
// NAME: png_warning
struct Obj {
  char pad_0[0x44];
  void (*field_44)(Obj* self, int arg);
};

// FUNCTION: 00bac1ba
void __stdcall Obj_InvokeCallback44(Obj* self, int arg) {
  if (self->field_44 != 0) {
    self->field_44(self, arg);
  }
}
