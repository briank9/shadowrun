// STATUS: MATCH
// DOES: [Weapons] Sets the rounds in the clip and in reserve and notes whether they are empty.
// NAME: sr::Ammo::SetRounds
extern void __stdcall SetRemote(int, int, unsigned);
struct Masked {
    unsigned mask;
    bool remote;
    int unused, a, b;
    unsigned value;
    void Set(unsigned input) {
        if (remote) SetRemote(a, b, input);
        else value = (mask & ~input) | (~mask & input);
    }
};
struct Owner {
    char pad[0x2c];
    Masked low, high;
    int unused, state;
    void SetFlags(unsigned, unsigned);
};

// FUNCTION: 00863070
void Owner::SetFlags(unsigned a, unsigned b) {
    high.Set(a);
    low.Set(b);
    if (a) state = 0;
    else state = b ? 2 : 3;
}
