// STATUS: MATCH
// NAME: sr::teame_ctfAttack::Enter
// DOES: [AI] Begins the state and clears the values at offsets 0x44, 0x100, 0x139 and 0x13a; virtual function 54 of sr::teame_ctfAttack.
struct State_nullLower {
    void vf36();
};

struct teame_ctfAttack {
    char pad_0[0x44];
    int f44;
    char pad_1[0x100 - 0x48];
    double f100;
    char pad_2[0x139 - 0x108];
    unsigned char f139;
    unsigned char f13a;
    void vf36();
};

// FUNCTION: 008517b0
void teame_ctfAttack::vf36() {
    ((State_nullLower*)this)->vf36();
    f44 = 0;
    f100 = 0.0;
    f139 = 0;
    f13a = 0;
}
