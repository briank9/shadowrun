// STATUS: MATCH
// DOES: [Core] Returns a protected 32-bit value from a buffer of the LIVE library (function 5020 of xlive.dll).
void __stdcall FUN_00bbb572(unsigned a, unsigned b, unsigned* out);
struct Obj { int pad_0; unsigned a4; unsigned a8; unsigned FUN_00751b90(); };

// FUNCTION: 00751b90
unsigned Obj::FUN_00751b90()
{
    unsigned r;
    FUN_00bbb572(a4, a8, &r);
    return r;
}
