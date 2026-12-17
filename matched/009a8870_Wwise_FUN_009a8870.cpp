// STATUS: 13.2% partial: inline rep movsd/movsb copy of this->len bytes from this+0x50; our build calls memcpy, original expands it inline (esi/edi kept)
#include <string.h>
#pragma intrinsic(memcpy)
struct W8870 {
  char pad_0[0x4c];
  int len;
  char data[4];
  void Copy(int* out);
};
// FUNCTION: 009a8870
void W8870::Copy(int* out) {
  int n = len;
  *out = n;
  memcpy(out + 1, data, n);
}
