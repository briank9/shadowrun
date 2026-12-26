// STATUS: MATCH
// DOES: [Containers] Fills a number of 4-byte entries with a value.
// NAME: FillDwords_00adeae0
// FUNCTION: 00adeae0
#include <intrin.h>
#pragma intrinsic(__stosd)
void __cdecl Fill00adeae0(int* p, int v, int n) {
  int c = n - 1;
  if (c >= 0) __stosd((unsigned long*)p, v, c + 1);
}
