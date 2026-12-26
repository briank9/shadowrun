// STATUS: MATCH (unlisted_4662)
// DOES: [Containers] Returns the address of the list entry chosen by the argument times 16 minus the argument (4 bytes each, list at +0x1b00 of the object).
// NAME: List_GetEntryField_00aa3df0
// thiscall with one signed-char index: address of row c in a 15-int row table at +0x1b00 (row stride 60 bytes).
struct Row { int v[15]; };
struct Tbl {
  char pad_0[0x1b00];
  Row rows[1];
  Row* RowAt(signed char c);
};

// FUNCTION: 00aa3df0
Row* Tbl::RowAt(signed char c) {
  return &rows[c];
}
