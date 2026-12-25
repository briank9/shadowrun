// STATUS: MATCH
// DOES: [Menus] Stores the given value at offset 0x30 of the server list screen and marks its list for a new build.
// Pending_SetParamAndFlag: if the global object is set, stores the parameter at +0x30 and sets the byte at +0x44.
struct Pending {
  char pad_0[0x30];
  int field_30;
  char pad_34[0x10];
  char field_44;
};

extern Pending* DAT_011e7e34;

// FUNCTION: 00453960
void Pending_SetParamAndFlag(int param) {
  Pending* p = DAT_011e7e34;
  if (p != 0) {
    p->field_30 = param;
    p->field_44 = 1;
  }
}
