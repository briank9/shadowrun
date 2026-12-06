// STATUS: MATCH
namespace sr {
struct srGameType {
    char pad_0[0x2bc];
    int field_2c0;
    int field_2c4;
    int field_2c8;
    virtual void vf70(int v);
};
}

// FUNCTION: 00750630
void sr::srGameType::vf70(int v) {
    field_2c8 = v;
}
