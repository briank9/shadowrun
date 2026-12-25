// STATUS: MATCH
// DOES: [Core] Returns whether an address is the start of a valid 32-bit Windows program file in memory.
typedef unsigned char* PBYTE;
typedef int BOOL;

// FUNCTION: 00989f50
BOOL __cdecl __ValidateImageBase(PBYTE pImageBase)
{
    if (*(short*)pImageBase != 0x5a4d) {
        return 0;
    }
    PBYTE nt = pImageBase + *(int*)(pImageBase + 0x3c);
    if (*(int*)nt != 0x4550) {
        return 0;
    }
    return *(short*)(nt + 0x18) == 0x10b;
}
