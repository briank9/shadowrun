// STATUS: MATCH
// DOES: [Characters] Returns the second hidden number of a character, from the protected memory of LIVE or from two mixed values.
// FUNCTION: 007bc800
void __stdcall Ordinal_5020(unsigned int a, int b, unsigned int* c);
struct W {
    char pad_0[0x958];
    unsigned int f44;
    unsigned char f48;
    char pad_49[0x7];
    unsigned int f50;
    int f54;
    unsigned int f58;
    unsigned int w_Ordinal_5020();
};
unsigned int W::w_Ordinal_5020() {
    if (f48 != 0) {
        unsigned int out;
        Ordinal_5020(f50, f54, &out);
        return out;
    }
    return (~f44 & f58) | (~f58 & f44);
}
