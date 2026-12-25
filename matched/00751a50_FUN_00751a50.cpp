// STATUS: MATCH (from scratch: mov eax,[arg]; shr eax,6; and eax,1)
// DOES: [Core] Returns bit 6 of the given value.
// FUNCTION: 00751a50
unsigned FUN_00751a50(unsigned v)
{
    return (v >> 6) & 1;
}
