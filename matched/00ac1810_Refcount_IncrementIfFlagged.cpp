// STATUS: MATCH
// DOES: [Physics] If the 16-bit value at +0x04 of the object is not zero, counts up the value at +0x06; used by Havok::CharacterPhantomGlue::RemoveFromWorld and 24 more functions.
// FUNCTION: 00ac1810
struct Refcount {
    char pad_0[4];
    short flag;
    short count;
    void IncrementIfFlagged();
};

void Refcount::IncrementIfFlagged() {
    if (flag != 0) count = count + 1;
}
