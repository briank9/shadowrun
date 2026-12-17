// STATUS: 35.0% derived ctor; constant/vptr order differs
struct ObjB {
    virtual void Update();
    int pad[2];
    ObjB(int) throw();
};
struct DerivB : ObjB {
    char pad_c[0x18];
    int i24;
    int pad28;
    float f2c;
    int pad30;
    int i34;
    char pad38[0x8];
    float f40;
    float f44;
    float f48;
    unsigned char b4c;
    float f50;
    DerivB(int a) throw();
};

// FUNCTION: 00817b50
DerivB::DerivB(int a) throw() : ObjB(a) {
    f48 = 1.0f;
    b4c = 0;
    f2c = 0.5f;
    f44 = 2.0f;
    i24 = 0;
    i34 = 2;
    f40 = 3.0f;
    f50 = 0.0f;
}
