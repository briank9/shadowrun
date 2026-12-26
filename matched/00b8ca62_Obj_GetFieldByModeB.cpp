// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns how many entries of a list stand side by side in a row, taking its direction into account.
// NAME: XuiList_GetItemsPerRow
struct Obj {
  char pad_00[0x60];
  int mode_60;
  char pad_64[0x14];
  int field_78;
  int field_7c;
  int GetFieldByModeB();
};

// FUNCTION: 00b8ca62
int Obj::GetFieldByModeB() {
  int m = mode_60;
  int r = field_7c;
  switch (m) {
  case 1:
  case 3:
  case 5:
    r = field_78;
    break;
  }
  return r;
}
