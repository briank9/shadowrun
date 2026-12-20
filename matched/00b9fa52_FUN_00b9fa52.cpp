// STATUS: MATCH
// FLAGS: /O1 /Gy
#include <stdlib.h>
#pragma intrinsic(_byteswap_ushort)
// FUNCTION: 00b9fa52
void __stdcall FUN_00b9fa52(int* idx, char* base, unsigned short v) {
    *(unsigned short*)(base + *idx) = _byteswap_ushort(v);
}
