// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a source for a compressed sound (ADPCM) that lies in memory.
// NAME: Wwise::SourceMemADPCM_ctor
struct Base {
    virtual void v0();
    int pad[8];
    Base(int a);
};
struct Sub {
    Sub();
    int pad[8];
};
struct Obj : Base {
    int f_24;
    int f_28;
    int f_2c;
    int f_30;
    int f_34;
    int f_38;
    Sub sub;
    int f_5c;
    Obj(int a);
};
// FUNCTION: 009d5960
Obj::Obj(int a) : Base(a), f_5c(0) {
    f_24 = 0;
    f_28 = 0;
    f_2c = 0;
    f_30 = 0;
    f_34 = 0;
}
