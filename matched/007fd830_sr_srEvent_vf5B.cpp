// STATUS: MATCH
// Thiscall returning float: scale at +0x274 times the float at +0xe8.
struct srEvent {
  char pad_0[0xe8];
  float field_e8;
  char pad_ec[0x274 - 0xec];
  float scale_274;
  float vf5B();
};

// FUNCTION: 007fd830
float srEvent::vf5B() {
  return scale_274 * field_e8;
}
