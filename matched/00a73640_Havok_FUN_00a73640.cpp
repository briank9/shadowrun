// STATUS: MATCH
// DOES: [Physics] Clears +0x10 and +0x11 of the object and returns the object.
// NAME: Havok_Obj_Clear_00a73640
struct Flags2 {
    char pad_00[0x10];
    unsigned char a;
    unsigned char b;
    Flags2* Clear();
};

// FUNCTION: 00a73640
Flags2* Flags2::Clear() {
    a = 0;
    b = 0;
    return this;
}
