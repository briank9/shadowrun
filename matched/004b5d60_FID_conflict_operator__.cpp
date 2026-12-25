// STATUS: MATCH
// DOES: [Core] Returns whether two 16-byte GUIDs are equal.
#include <string.h>
#pragma intrinsic(memcmp)
struct _GUID { unsigned long Data1; unsigned short Data2; unsigned short Data3; unsigned char Data4[8]; };

// FUNCTION: 004b5d60
int __cdecl IsEqualGUID(const _GUID& a, const _GUID& b)
{
    return !memcmp(&a, &b, sizeof(_GUID));
}
