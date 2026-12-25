// STATUS: MATCH (from scratch: mov eax,[arg]; shr eax,4; and eax,1)
// DOES: [Core] Returns bit 4 of the given value.
// FUNCTION: 00751a30
unsigned FUN_00751a30(unsigned v)
{
    return (v >> 4) & 1;
}
