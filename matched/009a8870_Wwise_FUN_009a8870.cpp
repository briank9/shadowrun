// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, -)
// DOES: [Audio] Writes a length and a block of data of that length to the given place.
// NAME: CountedBlock_Write_009a8870
// COMPILER: 1310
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
