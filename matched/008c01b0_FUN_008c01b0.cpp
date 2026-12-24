// STATUS: MATCH
// DOES: [Animation] Notes for the character whether the next strike of the chain has been asked for.
// NAME: sr::MeleeComboHolder::SetNextStrikeAsked
struct Unl6894_T1 {
    char pad_0[0x614];
    unsigned char b614;
    unsigned char b615;
    unsigned char b616;
};
struct Unl6894_St1 {
    char pad_0[0x38];
    int state;
    void Put(Unl6894_T1* t, unsigned char v);
};

// FUNCTION: 008c01b0
void Unl6894_St1::Put(Unl6894_T1* t, unsigned char v) {
    switch (state) {
    case 1:
    case 3:
        t->b616 = v;
        break;
    case 2:
        t->b614 = v;
        break;
    }
}
