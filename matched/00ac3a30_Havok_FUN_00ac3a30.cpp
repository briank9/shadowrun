// STATUS: MATCH
// NOTE: 0x9898fc is a CRT x87 ST(0)-arg math helper (_CIsin/_CIlog family); sinf(a * b) matches all 30/30 bytes.
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Calls the system or library function _CIsqrt and returns the first argument times the second argument.
// NAME: Havok_w__CIsqrt_00ac3a30
#include <math.h>
// FUNCTION: 00ac3a30
float __cdecl FUN_00ac3a30(float a, float b)
{
    return sinf(a * b);
}
