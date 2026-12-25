// STATUS: MATCH
// DOES: [Menus] Returns whether the 32-bit value at offset 0x54 of the object equals 3; virtual function 24 of CSRInGameScene and 4 more classes.
// CSRSmartlinkHUD::vf18: returns base.field_54 == 3.
struct CSRSmartlinkHUDBase {
  char pad_0[0x54];
  int field_54;
};

struct CSRSmartlinkHUD {
  CSRSmartlinkHUDBase base;
  bool vf18();
};

// FUNCTION: 0040fc20
bool CSRSmartlinkHUD::vf18() {
  return base.field_54 == 3;
}
