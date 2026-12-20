// STATUS: MATCH (100.0%, 31/31B)
// FUNCTION: 0x0093ba00
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <string.h>
#pragma intrinsic(memset)
struct Z { char pad[0x70]; char q[32]; void Clear(); };
void Z::Clear() { memset(q, 0, 32); }
