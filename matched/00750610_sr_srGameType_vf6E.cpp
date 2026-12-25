// STATUS: MATCH
// DOES: [Game modes] Stores the given value at offset 0x2c0 of the object; virtual function 110 of sr::srGameType and 4 more classes.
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
