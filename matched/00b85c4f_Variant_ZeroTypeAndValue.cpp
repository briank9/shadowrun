// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Clears the value behind the argument and the value at +0x08 of the argument; used by CSRMainMenu::OnInit and 43 more functions.
// Variant_ZeroTypeAndValue: __stdcall one arg (pointer); zeroes the dword at +0 and at +8.
struct Variant {
  int field_0;
  char pad_4[0x4];
  int field_8;
};

// FUNCTION: 00b85c4f
void __stdcall Variant_ZeroTypeAndValue(Variant* p) {
  p->field_0 = 0;
  p->field_8 = 0;
}
