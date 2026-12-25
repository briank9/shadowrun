// STATUS: MATCH
// DOES: [AI] Stores a reference to an object at offset 0x360: the number at offset 4 of the given object, or zero when there is none; used by gaia::Platoon::AddSquad and gaia::Platoon::SetEncounter.
// FUNCTION: 005a4ce0
struct Target {
    char pad_0[0x360];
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
