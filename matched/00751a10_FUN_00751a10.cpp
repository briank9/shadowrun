// STATUS: MATCH (from scratch: mov eax,[arg]; shr eax,2; and eax,1)
// FUNCTION: 00751a10
unsigned FUN_00751a10(unsigned v)
{
    return (v >> 2) & 1;
}
