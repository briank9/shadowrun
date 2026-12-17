// STATUS: 84.0% struct init; original sets cl=1 between the w0 and w70 stores, cl scheduling keeps it earlier
struct Unl6894_Q {
    unsigned short w0;
    char pad_2[0x6e];
    unsigned short w70;
    unsigned char b72;
    char pad_73[0x11];
    unsigned short w84;
    unsigned char b86;
    char pad_87[0x11];
    unsigned short w98;
    unsigned char b9a;
    Unl6894_Q* Init();
};

// FUNCTION: 00ae2790
Unl6894_Q* Unl6894_Q::Init() {
    *(volatile unsigned short*)&w0 = 4;
    *(volatile unsigned short*)&w70 = 0xf;
    *(volatile unsigned char*)&b72 = 1;
    *(volatile unsigned short*)&w84 = 0x10;
    *(volatile unsigned char*)&b86 = 1;
    *(volatile unsigned short*)&w98 = 0x10;
    *(volatile unsigned char*)&b9a = 1;
    return this;
}
