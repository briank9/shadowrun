// STATUS: MATCH
// DOES: [Game modes] Stores the given value at offset 0x2c8 of the object; virtual function 112 of sr::srGameType and 4 more classes.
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
