// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// Wwise (cl 13.10): ctor that memsets its 24-byte body (intrinsic memset -> xor ecx + 6 dword stores via edx).
#include <string.h>
struct Z6 { int d[6]; Z6(); };
// FUNCTION: 0098b150
Z6::Z6() { memset(this, 0, sizeof(*this)); }
