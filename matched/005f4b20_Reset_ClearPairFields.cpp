// STATUS: MATCH
// DOES: [AI] Sets the values at offsets 0x1c8 and 0x191 of the object to zero; used by sr::State_Panic::Enter.
// Reset_ClearPairFields: thiscall, zeroes the double at +0x1c8 and the byte at +0x191.
struct Reset {
  char pad_0[0x191];
  char field_191;
  char pad_192[0x1c8 - 0x192];
  double field_1c8;
  void ClearPairFields();
};

// FUNCTION: 005f4b20
void Reset::ClearPairFields() {
  field_1c8 = 0.0;
  field_191 = 0;
}
