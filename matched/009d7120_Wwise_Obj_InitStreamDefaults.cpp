// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a source for a compressed sound (ADPCM) that is read from a file.
// NAME: Wwise::SourceStreamADPCM_ctor

struct Base {
    unsigned char pad04[0x20];
    virtual void v0() {}
    Base(int a);
};

struct Mid : Base {
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    unsigned char f3c;
    unsigned char f3d;
    unsigned char pad3e[2];
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;
    int f54;
    __forceinline Mid(int a)
        : Base(a)
        , f24(0), f28(0), f2c(0), f30(0), f34(0), f38(0)
        , f3c(0), f3d(0)
        , f40(0), f44(0), f48(0), f4c(0), f50(0)
    {}
};

struct Sub58 {
    unsigned char pad[0x20];
    Sub58();
};

struct StreamObj : Mid {
    Sub58 sub58;
    int f78;
    unsigned char pad7c[0x48];
    unsigned short fc4;
    unsigned short padc6;

    virtual void v0() {}
    StreamObj(int a);
};

// FUNCTION: 009d7120 ??0StreamObj@@QAE@H@Z
StreamObj::StreamObj(int a)
    : Mid(a)
    , sub58()
{
    f78 = 0;
    fc4 = 0;
}
