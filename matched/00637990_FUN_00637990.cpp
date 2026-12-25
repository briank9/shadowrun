// STATUS: MATCH
// DOES: [Network] Returns whether two addresses differ in the user number (offset 0x48) or the value at offset 0x50.
struct Unl6894_K {
    char pad_0[0x48];
    int k48;
    int k4c;
    int k50;
    bool Differs(const Unl6894_K* o) const;
};

// FUNCTION: 00637990
bool Unl6894_K::Differs(const Unl6894_K* o) const {
    const int* q = o ? (const int*)((const char*)o + 0x48) : 0;
    if (k48 == q[0] && k4c == q[1] && k50 == o->k50) return false;
    return true;
}
