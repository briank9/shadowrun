// STATUS: MATCH
struct ArrHdr48 {
    char* base0;
    unsigned short count4;
    char* Last();
};

// FUNCTION: 00adf6c0
char* ArrHdr48::Last() {
    return base0 + count4 * 48 - 0x30;
}
