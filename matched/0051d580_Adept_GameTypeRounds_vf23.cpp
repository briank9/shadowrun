// STATUS: MATCH
// DOES: [Game modes] Returns whether the 32-bit value at offset 0xa8 of the object equals 9; virtual function 35 of Adept::GameTypeRounds and 6 more classes.
namespace Adept {
struct GameTypeRounds {
    char pad_0[0xa8];
    int field_a8;
    bool vf23();
};
}

// FUNCTION: 0051d580
bool Adept::GameTypeRounds::vf23() {
    return this->field_a8 == 9;
}
