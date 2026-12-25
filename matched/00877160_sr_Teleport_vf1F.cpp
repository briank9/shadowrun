// STATUS: MATCH
// NAME: sr::Teleport::Activate
// DOES: [Magic] Sets the byte at offset 0x13e of the object to 1; virtual function 31 (Activate) of sr::Teleport.
// sr::Teleport::vf1F: __thiscall with one stack argument (ret 0x4, argument unused), sets the byte at +0x13E to 1.
// FLAGS: /O2 /Gy
struct Teleport {
  char pad_0[0x13e];
  bool field_13e;
  void vf1F(int unused);
};

// FUNCTION: 00877160
void Teleport::vf1F(int unused) {
  field_13e = true;
}
