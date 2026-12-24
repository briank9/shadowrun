// STATUS: MATCH
// DOES: [Animation] Notes for the character whether he may ask for the next strike of the chain now.
// NAME: sr::MeleeComboHolder::SetMayAskNextStrike
struct Unl6894_U2_T {
    char pad_0[0x615];
    unsigned char b615;
    char pad_616[1];
    unsigned char b617;
};
struct Unl6894_U2_St {
    char pad_0[0x38];
    int state;
    void Put(Unl6894_U2_T* t, unsigned char v);
};

// FUNCTION: 008c0230
void Unl6894_U2_St::Put(Unl6894_U2_T* t, unsigned char v) {
    switch (state) {
    case 1:
    case 3:
        t->b617 = v;
        break;
    case 2:
        t->b615 = v;
        break;
    }
}
