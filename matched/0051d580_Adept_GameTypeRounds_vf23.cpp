// STATUS: MATCH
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
