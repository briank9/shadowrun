// STATUS: 60.7%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct __declspec(novtable) Base1 {
    virtual void v0();
    int pad[4];
};
struct __declspec(novtable) Base2 {
    virtual void v1();
    int m18;
    int m1c;
    int m20;
    Base2() : m18(0), m1c(0), m20(0) {}
};
struct Sub {
    char pad[0x34];
    Sub();
};
struct Derived : Base1, Base2 {
    Sub sub;
    int m58;
    int m5c;
    char pad2[0x28];
    int m88;
    virtual void v0();
    virtual void v1();
    Derived();
};
// FUNCTION: 009c8a70
Derived::Derived() {
    m58 = 0;
    m5c = 0;
    m88 = 0;
    ((int*)this)[0x38 / 4] = 0;
}
