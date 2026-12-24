// STATUS: MATCH
// DOES: [Network] Clears the data of an invitation to a match.
// NAME: Netlib::Invitation::Clear
struct Defaults {
    char pad[0x48];
    unsigned low1, high1;
    char pad50[0x48];
    unsigned low2, high2;
    char padA0[0x44];
    bool flagE4;
    char padE5[9];
    bool flagEE;
    char padEF[0x104 - 0xef];
    bool flag104;
    char pad105[0x148 - 0x105];
    bool flag148;
    char pad149[0x188 - 0x149];
    bool flag188;
    char pad189[0x1b0 - 0x189];
    unsigned type, mask;

    void ResetDefaults();
};

// FUNCTION: 00637e50
void Defaults::ResetDefaults() {
    { unsigned& h = high2; h = 0x80000000u; }
    { unsigned& h = high1; h = 0x80000000u; }
    { unsigned& l = low2; l = 0; }
    { unsigned& l = low1; l = 0; }
    flagE4 = true;
    flagEE = true;
    flag188 = true;
    flag148 = false;
    type = 4;
    mask = 0x80000000u;
    flag104 = false;
}
