// STATUS: 96.9% cl 13.10 exact 130B, push ebx vs mov [esi+0x34],ebp swapped
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void vf28(unsigned char** p, int* sz);
    virtual int vf2c(unsigned char** p, int* sz);
    char pad_4[0x2c];
    int f30;
    int f34;
    int f38;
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
    { int& q = f30; q = d0; }
    f34 = d1;
    { int& q = f38; q = d2; }
    if (vf2c(p, sz) == 1) {
        vf28(p, sz);
    }
    return 1;
}
