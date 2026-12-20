// STATUS: MATCH
// FLAGS: /O1 /Gy
#include <stdlib.h>
#pragma intrinsic(_byteswap_ulong)
// FUNCTION: 00b9fa6c
void __stdcall PutBE(char** p, int off, unsigned v) { *(unsigned*)(*p + off) = _byteswap_ulong(v); }
