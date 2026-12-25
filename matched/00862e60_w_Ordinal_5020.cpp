// STATUS: MATCH
// DOES: [Weapons] Returns the protected number of rounds in the clip (offset 0x44): from a buffer of the LIVE library when the flag at offset 0x48 is set, else combined with its key by exclusive or.
// FUNCTION: 00862e60
void __stdcall Ordinal_5020(unsigned int a, int b, unsigned int* c);
struct W {
    char pad_0[0x44];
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
