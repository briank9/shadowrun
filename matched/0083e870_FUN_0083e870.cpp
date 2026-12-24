// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "close in on the target" with its standard values.
// NAME: sr::State_Close::State_Close
struct ObjC {
    virtual void Update();
    int pad[2];
    ObjC(int) throw();
};
struct DerivC : ObjC {
    char pad_c[0x18];
    int i24;
    int pad28;
    float f2c;
    int pad30;
    int i34;
    char pad38[8];
    float f40;
    float f44;
    float f48;
    unsigned char b4c;
    float f50;
    DerivC(int a) throw();
};

// FUNCTION: 0083e870
DerivC::DerivC(int a) throw() : ObjC(a) {
    f2c = 1000.0f;
    f44 = 4.0f;
    f40 = 0.8f;
    f48 = 0.0f;
    i24 = 1;
    i34 = 1;
    b4c = 0;
    f50 = -5.0f;
}
