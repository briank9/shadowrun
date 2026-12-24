// STATUS: MATCH
// DOES: [Weapons] One step of the reload is done: puts the rounds into the weapon in hand.
// NAME: sr::Biped::FinishReloadStep
struct Inner {
    int Lookup5();
};

struct Node {
    char pad_0[0x1c];
    Inner in;
    void Update(int v);
};

struct SlotT {
    int h;
    Node* Lookup();
};

struct Obj {
    char pad_0[0x833];
    unsigned char state_833;
    char pad_834[4];
    SlotT slots[4];
    unsigned char pending_848;
    void ResetPendingFlag();
};

// FUNCTION: 00940110
void Obj::ResetPendingFlag() {
    if (state_833 < 4) {
        Node* n = slots[state_833].Lookup();
        if (n != 0) {
            int v = n->in.Lookup5();
            n->Update(v);
        }
        pending_848 = 0;
    }
}
