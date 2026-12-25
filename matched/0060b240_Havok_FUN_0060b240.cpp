// STATUS: MATCH (unlisted_3568: 96-byte element indexing, base pointer added from [this])
// DOES: [Containers] Returns the address of one entry of an array of 96-byte entries, whose pointer is the first value of the object.
struct E96 { char pad[96]; };
struct S {
    char* f_0;
    E96* Havok_FUN_0060b240(int i);
};
// FUNCTION: 0060b240
E96* S::Havok_FUN_0060b240(int i) {
    return (E96*)(f_0 + 0) + i;
}
