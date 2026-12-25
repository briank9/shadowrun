// STATUS: MATCH
// DOES: [AI] Creates the soldiers of a squad: a random number between the lowest and the highest one; only the first one can be special.
int Random();
struct Spawner {
    struct Table {
        void* pad[0x1fc / 4];
        void (__thiscall *Activate)(Spawner*, bool);
    } *vt;
    char pad[0x184];
    int minimum, maximum;
    char pad2[0x2b0 - 0x190];
    bool special;
    void ActivateCount();
};

// FUNCTION: 005a4160
void Spawner::ActivateCount() {
    int count = minimum;
    if (maximum != minimum) {
        int top = static_cast<volatile int&>(maximum);
        count = int(float(Random() % (top - count) + count));
    }
    for (int i = 0; i < count; ++i)
        vt->Activate(this, i == 0 && special);
}
