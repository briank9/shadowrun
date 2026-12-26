// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] The Backspace key in an edit field: deletes the selection or the character before the cursor.
// NAME: XuiMultilineEdit_BackspaceKey
struct Ring {
  char pad_0[0x98];
  int f98;
  int f9c;
  int fa0;
  void CreateRecordAndLink();
  void CreateRecordFromRange(int a, int b);
  int TryAdvance(unsigned char flags);
};

// FUNCTION: 00b9df2c
int Ring::TryAdvance(unsigned char flags) {
  if (flags & 4) return 0;
  if (f9c != fa0) {
    CreateRecordAndLink();
  } else {
    if (f98 < 1) return 0;
    CreateRecordFromRange(f98 - 1, 1);
  }
  return 1;
}
