// STATUS: MATCH
// DOES: [Magic] Changes the essence of a character: adds a positive amount and uses up a negative one; returns whether that worked.
struct Biped;
struct Methods {
    void* pad[0x2b8 / 4];
    bool (__thiscall* increase)(Biped*, float, int);
    void* reserved;
    bool (__thiscall* decrease)(Biped*, float, int, int);
};
struct Biped {
    Methods* methods;
    bool vfAD(float amount, int source);
};

// FUNCTION: 007d0d80
bool Biped::vfAD(float amount, int source) {
    if (amount < 0.0f)
        return methods->decrease(this, -amount, source, 1);
    if (amount > 0.0f)
        return methods->increase(this, amount, 0);
    return false;
}
