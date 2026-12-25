// STATUS: MATCH
// NAME: CBugReport::OnSetFocus
// DOES: [Menus] Keeps the screen for reports from getting the focus while the flag at offset 0x74 is set.
void __stdcall Wrap_RegisterSlotFF(int v);
struct CSRLogo {
  int vf04(int a, int b, int* out);
};
struct CBugReport {
  char pad_0[0x74];
  bool f74;
  int vf04(int a, int b, int* out);
};
// FUNCTION: 0043eda0
int CBugReport::vf04(int a, int b, int* out) {
  if (f74) {
    Wrap_RegisterSlotFF(0);
    *out = 1;
    return 0;
  }
  return ((CSRLogo*)this)->vf04(a, b, out);
}
