// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores the third argument with the order of its bytes turned round at the address the second argument plus the value behind the first argument.
// NAME: Xui_Obj_StoreValues_00b9fa6c
#include <stdlib.h>
#pragma intrinsic(_byteswap_ulong)
// FUNCTION: 00b9fa6c
void __stdcall PutBE(char** p, int off, unsigned v) { *(unsigned*)(*p + off) = _byteswap_ulong(v); }
