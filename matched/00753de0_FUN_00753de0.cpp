// STATUS: MATCH
// DOES: [Core] Returns a protected 32-bit value: either from a buffer of the LIVE library (function 5020 of xlive.dll) or by removing the scrambling with a second value.
void __stdcall Ordinal_5020(unsigned int a, int b, unsigned int* c);
struct W {
    unsigned int f0;
    unsigned char f4;
    char pad_5[7];
    unsigned int f0c;
    unsigned int f10;
    unsigned int f14;
    unsigned int w_Pick();
};
// FUNCTION: 00753de0
unsigned int W::w_Pick() {
    if (f4 != 0) {
        unsigned int out;
        Ordinal_5020(f0c, f10, &out);
        return out;
    }
    return (~f0 & f14) | (~f14 & f0);
}
