// STATUS: MATCH
// DOES: [Core] Writes the bits 0x3fffffff of the first 32-bit value of the given record plus 1 to the 32-bit value at offset 0 of the given record.
// FUNCTION: 00584bc0
void __stdcall FUN_00584bc0(unsigned int* p)
{
    *p = (*p + 1) & 0x3fffffff;
}
