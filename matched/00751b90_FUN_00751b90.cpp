// STATUS: MATCH
// DOES: [Rendering] Calls the LIVE library function behind the stub 0xbbb572 with the value at offset 4 and returns that value.
void __stdcall FUN_00bbb572(unsigned a, unsigned b, unsigned* out);
struct Obj { int pad_0; unsigned a4; unsigned a8; unsigned FUN_00751b90(); };

// FUNCTION: 00751b90
unsigned Obj::FUN_00751b90()
{
    unsigned r;
    FUN_00bbb572(a4, a8, &r);
    return r;
}
