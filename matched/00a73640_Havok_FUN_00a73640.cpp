// STATUS: MATCH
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
