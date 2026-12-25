// STATUS: MATCH (from scratch: mov eax,[arg]; shr eax,7; and eax,1)
// DOES: [Core] Returns bit 7 of the given value.
// FUNCTION: 00751a60
unsigned FUN_00751a60(unsigned v)
{
    return (v >> 7) & 1;
}
