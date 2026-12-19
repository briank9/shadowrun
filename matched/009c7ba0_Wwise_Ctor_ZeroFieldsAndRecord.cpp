// STATUS: 73.9%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Base {
    virtual void v0();
    int f_04;
    int f_08;
    Base() { f_04 = 0; f_08 = 0; }
};
struct Sub {
    Sub();
    int pad[5];
};
struct Obj : Base {
    int f_0c;
    Sub sub;
    int f_24;
    int pad2[7];
    int f_44;
    int f_48;
    int pad3[10];
    int f_74;
    Obj();
};
// FUNCTION: 009c7ba0
Obj::Obj() : f_0c(0) {
    f_44 = 0;
    f_48 = 0;
    f_74 = 0;
    f_24 = 0;
}
