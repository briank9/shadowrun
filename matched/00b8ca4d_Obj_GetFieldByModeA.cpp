// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns how many rows of entries a list shows, taking its direction into account.
// NAME: XuiList_GetRowCount
struct Obj {
  char pad_00[0x60];
  int mode_60;
  char pad_64[0x14];
  int field_78;
  int field_7c;
  int GetFieldByModeA();
};

// FUNCTION: 00b8ca4d
int Obj::GetFieldByModeA() {
  int m = mode_60;
  int r = field_78;
  switch (m) {
  case 1:
  case 3:
  case 5:
    r = field_7c;
    break;
  }
  return r;
}
