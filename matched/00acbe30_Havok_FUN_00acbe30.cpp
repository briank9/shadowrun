// STATUS: MATCH
// DOES: [Physics] Returns the properties of the contact point with a given number.
// NAME: hkContactAtom_GetProperties_00acbe30
// FUNCTION: 00acbe30
struct Base {
    char pad_0[6];
    unsigned short w6;
};
struct EntTab {
    char pad_0[0xc];
    unsigned char* ix;
    char pad_10[0x18];
    Base* base;
    char* Get(unsigned int k);
};
char* EntTab::Get(unsigned int k) {
    Base* b = base;
    unsigned int idx = ix[k];
    return (char*)b + (b->w6 << 5) + idx * 20 + 0x30;
}
