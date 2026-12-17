// STATUS: MATCH (from scratch: mov eax,[arg]; shr eax,3; and eax,1)
// FUNCTION: 00751a20
unsigned FUN_00751a20(unsigned v)
{
    return (v >> 3) & 1;
}
