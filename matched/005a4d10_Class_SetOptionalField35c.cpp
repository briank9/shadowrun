// STATUS: MATCH
// DOES: [Core] Stores a reference to an object at offset 0x35c: the number at offset 4 of the given object, or zero when there is none; used by gaia::Platoon::AddSquad and gaia::Platoon::Load.
// FUNCTION: 005a4d10
struct Target {
    char pad_0[0x35c];
    unsigned int field;
    void Set(unsigned int* src);
};
void Target::Set(unsigned int* src) {
    if (src != 0) {
        field = src[1];
    } else {
        field = 0;
    }
}
