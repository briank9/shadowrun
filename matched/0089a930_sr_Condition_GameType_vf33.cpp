// STATUS: MATCH
// Thiscall: sets the bool at +0x21 to whether the int at +0xa8 of the global object equals this->field_68.
struct Other {
  char pad_0[0xa8];
  int field_a8;
};

extern Other* g_127905c;

struct Condition_GameType {
  char pad_0[0x21];
  bool field_21;
  char pad_22[0x68 - 0x22];
  int field_68;
  void vf33();
};

// FUNCTION: 0089a930
void Condition_GameType::vf33() {
  field_21 = (g_127905c->field_a8 == field_68);
}
