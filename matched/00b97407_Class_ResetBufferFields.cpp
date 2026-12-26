// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees the list of numbers that leads to a property, unless it belongs to a loaded file.
// NAME: XuiPropertyPath_Free
void __stdcall SafeFree_Object(int p);
struct Buf {
  int w0;
  int w4;
  int w8;
};
// FUNCTION: 00b97407
void __stdcall Class_ResetBufferFields(Buf* b) {
  if (!(((unsigned char*)b)[0] & 1)) SafeFree_Object(b->w8);
  b->w0 = 0;
  b->w8 = 0;
  b->w4 = 0;
}
