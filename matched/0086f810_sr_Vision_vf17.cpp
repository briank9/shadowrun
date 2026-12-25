// STATUS: MATCH
// NAME: sr::Vision::Update
// DOES: [Tech] Swaps the two values at offsets 0x5c and 0x60; virtual function 23 of sr::Vision.
// sr::Vision::vf17: swaps the two dwords at +0x5C and +0x60.
// FUNCTION: 0086f810
struct Vision {
  char pad_0[0x5c];
  int field_5c;
  int field_60;

  void vf17();
};

// FUNCTION: 0086f810
void Vision::vf17() {
  int t = field_5c;
  field_5c = field_60;
  field_60 = t;
}
