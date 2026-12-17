// STATUS: 68.2% stdcall big-endian store; ours orders the loads (v, p, *p, off) and the [base+index] operands differently from the original
// FLAGS: /O2 /Gy
#include <stdlib.h>
#pragma intrinsic(_byteswap_ulong)
// FUNCTION: 00b9fa6c
void __stdcall PutBE(char** p, int off, unsigned v) { unsigned w = _byteswap_ulong(v); *(unsigned*)((char*)*p + off) = w; }
