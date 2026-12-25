// STATUS: MATCH (from scratch: mov eax,[arg]; shr eax,2; and eax,1)
// DOES: [Core] Returns bit 2 of the given value.
// FUNCTION: 00751a10
unsigned FUN_00751a10(unsigned v)
{
    return (v >> 2) & 1;
}
