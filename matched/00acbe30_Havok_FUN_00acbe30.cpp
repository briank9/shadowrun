// STATUS: 11.8% (ours loads the index byte before the base; original loads base, then ix, then the index byte)
struct EntTab {
    char pad_0[6];
    unsigned short w6;
    char pad_8[4];
    unsigned char* ix;
    char pad_10[0x18];
    char* base;
    char* Get(unsigned int k);
};

// FUNCTION: 00acbe30
char* EntTab::Get(unsigned int k) {
    unsigned int b = ix[k];
    return base + (w6 << 5) + b * 20 + 0x30;
}
