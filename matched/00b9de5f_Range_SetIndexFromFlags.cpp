// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Moves the text cursor to the start of the line, or of the text with the Control key; Shift selects.
// NAME: XuiMultilineEdit_Home
void __stdcall Array_FindUpperBoundIndex(void* arr, unsigned* out);

struct Range {
  char pad_0[0x98];
  void* arr;
  void SetClampedPosition(unsigned pos, unsigned flag);
  void SetIndexFromFlags(unsigned p);
};

// FUNCTION: 00b9de5f
void Range::SetIndexFromFlags(unsigned p) {
  unsigned a = (p >> 1) & 1;
  if (p & 4) {
    SetClampedPosition(0, a);
  } else {
    Array_FindUpperBoundIndex(arr, &p);
    SetClampedPosition(p, a);
  }
}
