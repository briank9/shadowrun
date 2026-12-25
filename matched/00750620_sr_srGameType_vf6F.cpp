// STATUS: MATCH
// DOES: [Game modes] Stores the given value at offset 0x2c4 of the object; virtual function 111 of sr::srGameType and 4 more classes.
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
