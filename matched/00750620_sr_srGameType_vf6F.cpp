// STATUS: MATCH
namespace sr {
struct srGameType {
    char pad_0[0x2bc];
    int field_2c0;
    int field_2c4;
    virtual void vf6F(int v);
};
}

// FUNCTION: 00750620
void sr::srGameType::vf6F(int v) {
    field_2c4 = v;
}
