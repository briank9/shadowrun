// STATUS: MATCH
// DOES: [Weapons] Returns the protected number of rounds in reserve (offset 0x2c): from a buffer of the LIVE library when the flag at offset 0x30 is set, else combined with its key by exclusive or.
// FUNCTION: 00862fc0
void __stdcall Ordinal_5020(unsigned int a, int b, unsigned int* c);
struct W {
    char pad_0[0x2c];
    unsigned int f2c;
    unsigned char f30;
    char pad_31[0x7];
    unsigned int f38;
    int f3c;
    unsigned int f40;
    unsigned int w_Ordinal_5020();
};
unsigned int W::w_Ordinal_5020() {
    if (f30 != 0) {
        unsigned int out;
        Ordinal_5020(f38, f3c, &out);
        return out;
    }
    return (~f2c & f40) | (~f40 & f2c);
}
