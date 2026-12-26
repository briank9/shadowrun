// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Matrix_UpdateHierarchy (00b891eb), copies 64 bytes from +0x60 of the object to the argument and returns 0; used by Handle_LookupAndSetValue.
#include <string.h>
#pragma intrinsic(memcpy)
void Matrix_UpdateHierarchy();

struct Xui {
  char pad_0[0x60];
  // copy source is at +0x60, 16 dwords
  int CopyStateBlock16(unsigned int* out);
};

// FUNCTION: 00b8932a
int Xui::CopyStateBlock16(unsigned int* out) {
  Matrix_UpdateHierarchy();
  memcpy(out, (char*)this + 0x60, 64);
  return 0;
}
