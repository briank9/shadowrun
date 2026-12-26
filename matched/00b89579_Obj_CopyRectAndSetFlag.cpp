// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Copies 16 bytes from the argument to +0x44 of the object, sets the bits 2 in the value at +0xec and returns 0; used by Xui_CopyRectAndSetFlagChecked.
struct Rect {
  int a;
  int b;
  int c;
  int d;
};

struct Obj {
  char pad_0[0x44];
  Rect rect;
  char pad_54[0x98];
  unsigned int field_ec;
  int CopyRectAndSetFlag(const Rect* src);
};

// FUNCTION: 00b89579
int Obj::CopyRectAndSetFlag(const Rect* src) {
  rect = *src;
  field_ec |= 2;
  return 0;
}
