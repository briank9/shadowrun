// STATUS: MATCH
// DOES: [Rendering] Calls virtual function 1 of the object at offset 0x18 and remembers in the byte at offset 0x15 that it was done; virtual function 4 of Elemental::Canvas.
// Elemental::Canvas::vf04: calls virtual slot 1 on the helper at +0x18, then sets the bool at +0x15.
struct Helper {
  virtual void vslot0();
  virtual void vslot1();
};

struct Canvas {
  char pad_0[0x15];
  bool field_15;
  char pad_16[0x2];
  Helper* field_18;
  void vf04();
};

// FUNCTION: 00543460
void Canvas::vf04() {
  field_18->vslot1();
  field_15 = true;
}
