// STATUS: MATCH
struct D_6821b0 {
    unsigned char b4;
    unsigned char pad_5[0x3f];
    int v44;
    D_6821b0(int v) { v44 = v; b4 = 0; }
};
struct Xc_6821b0 : D_6821b0 {
    virtual void Dummy();
    Xc_6821b0(int v);
};

// FUNCTION: 006821b0
Xc_6821b0::Xc_6821b0(int v) : D_6821b0(v) {}
