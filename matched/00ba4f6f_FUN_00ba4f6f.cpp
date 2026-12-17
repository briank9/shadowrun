// STATUS: MATCH
// FUNCTION: 00ba4f6f
void __stdcall FUN_00ba4f6f(unsigned* p1, unsigned* p2)
{
    *p1 = 0x80;
    unsigned* q = p2 ? p2 : p2;
    *q = 1;
}
