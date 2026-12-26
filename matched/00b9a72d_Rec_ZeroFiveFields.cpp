// STATUS: MATCH
// DOES: [UI] Sets a property of a loaded element (16 bytes) to zero.
// NAME: XuiProperty_Clear_00b9a72d
struct Rec {
    unsigned short w0;
    unsigned short w2;
    unsigned int d4;
    unsigned int d8;
    unsigned int dc;
};

// FUNCTION: 00b9a72d
void __stdcall Rec_ZeroFiveFields(Rec* r) {
    r->w0 = 0;
    r->d4 = 0;
    r->w2 = 0;
    r->d8 = 0;
    r->dc = 0;
}
