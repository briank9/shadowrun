// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Clears +0x4c of the object and returns 0; used by UI_InitSliderControl.
// Obj_ClearField4C: zeroes the int at +0x4C and returns 0 (__thiscall, one unused stack arg).
struct Obj {
  char pad_0[0x4c];
  int field_4c;
  int ClearField4C(int);
};

// FUNCTION: 00ba1d4d
int Obj::ClearField4C(int) {
  field_4c = 0;
  return 0;
}
