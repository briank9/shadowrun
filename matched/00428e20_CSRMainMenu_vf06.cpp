// STATUS: MATCH
// DOES: [Menus] Copies the 32-bit value at offset 0x54 of the object to offset 0x48 of the object, sets the 32-bit value at offset 0 of the second argument to 1 and returns zero; virtual function 6 of CSRMainMenu.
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
