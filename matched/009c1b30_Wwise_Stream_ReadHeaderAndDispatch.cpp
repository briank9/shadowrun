// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the settings of a stop, pause or resume action from a sound bank: length of the fade with its random range and its shape, then the special ones and the exceptions.
// NAME: Wwise::ActionActive_ReadParams
struct T3 { int a, b, c; void Set(int x, int y, int z) { a = x; b = y; c = z; } };
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void vf28(unsigned char** p, int* sz);
    virtual int vf2c(unsigned char** p, int* sz);
    char pad_4[0x2c];
    union { struct { int f30, f34, f38; }; T3 h; };
    unsigned int bits : 5;
    // FUNCTION: 009c1b30
    int ReadHeaderAndDispatch(unsigned char** p, int* sz);
};
int Stream::ReadHeaderAndDispatch(unsigned char** p, int* sz) {
    int d0 = *(int*)*p; *p += 4; *sz -= 4;
    int d1 = *(int*)*p; *p += 4; *sz -= 4;
    int d2 = *(int*)*p; *p += 4; *sz -= 4;
    unsigned char b = **p; *p += 1; *sz -= 1;
    bits = b;
    h.Set(d0, d1, d2);
    if (vf2c(p, sz) == 1) {
        vf28(p, sz);
    }
    return 1;
}
