// STATUS: MATCH
// DOES: [Game modes] Ends the match when all rounds have been played.
// NAME: Adept::GameTypeRounds::CheckMatchWon
typedef void (__thiscall *VFn1)(void*, int);

namespace Adept {
struct GameType {
    void** vftable;
    char pad_4[0x57];
    unsigned char byte_5b;
    void vf22();
};

struct GameTypeRounds : GameType {
    char pad_5c[0x50];
    int field_ac;
    char pad_b0[0x18];
    int field_c8;
    void vf22();
};
}

// FUNCTION: 0051e070
void Adept::GameTypeRounds::vf22() {
    GameType::vf22();
    if (byte_5b != 0 && field_c8 >= field_ac) {
        ((VFn1)vftable[0x98 / 4])(this, 0);
    }
}
