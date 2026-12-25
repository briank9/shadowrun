// STATUS: MATCH (from scratch: mov eax,[arg]; shr eax,3; and eax,1)
// DOES: [Core] Returns bit 3 of the given value.
// FUNCTION: 00751a20
unsigned FUN_00751a20(unsigned v)
{
    return (v >> 3) & 1;
}
