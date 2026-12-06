// STATUS: MATCH
// CSRMainMenu::vf06: copies field +0x54 into +0x48, stores 1 through the third argument, returns 0.
struct CSRMainMenu {
  char pad_0[0x48];
  int field_48;
  char pad_4c[0x8];
  int field_54;
  int vf06(int a, int* out);
};

// FUNCTION: 00428e20
int CSRMainMenu::vf06(int a, int* out) {
  field_48 = field_54;
  *out = 1;
  return 0;
}
