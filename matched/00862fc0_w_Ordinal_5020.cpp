// STATUS: MATCH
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
