// STATUS: MATCH
// DOES: [AI] Sets the byte at offset 0x54 of the object behind the pointer at offset 0xec to 1; used by sr::Action_Obey::Execute.
// FUNCTION: 00771310
struct Flagged {
  char pad_0[0x54];
  unsigned char field_54;
};

struct Holder {
  char pad_0[0xec];
  Flagged* field_ec;
  void Flag_SetByte54();
};

void Holder::Flag_SetByte54() {
  field_ec->field_54 = 1;
}
