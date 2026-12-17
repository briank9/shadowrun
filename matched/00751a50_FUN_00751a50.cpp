// STATUS: MATCH (from scratch: mov eax,[arg]; shr eax,6; and eax,1)
// FUNCTION: 00751a50
unsigned FUN_00751a50(unsigned v)
{
    return (v >> 6) & 1;
}
