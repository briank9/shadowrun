// STATUS: MATCH
namespace sr {
struct srGameType {
    char pad_0[0x2bc];
    int field_2c0;
    virtual void vf6E(int v);
};
}

// FUNCTION: 00750610
void sr::srGameType::vf6E(int v) {
    field_2c0 = v;
}
