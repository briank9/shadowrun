// STATUS: MATCH (from scratch: mov eax,[arg]; shr eax,5; and eax,1)
// DOES: [Core] Returns bit 5 of the given value.
// FUNCTION: 00751a40
unsigned FUN_00751a40(unsigned v)
{
    return (v >> 5) & 1;
}
