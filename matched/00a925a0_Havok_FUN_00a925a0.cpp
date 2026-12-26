// STATUS: MATCH
// DOES: [Physics] Adds the argument to the value at +0x04 of the object and returns the address of the list entry chosen by the old value at +0x04 (8 bytes each, list at +0x00).
// NAME: Havok_Value_Advance_00a925a0
// FUNCTION: 00a925a0
struct E8Rec {
    int a;
    int b;
};
struct Ring8Take {
    E8Rec* data;
    int count;
    E8Rec* Take(int n);
};
E8Rec* Ring8Take::Take(int n) {
    int old = count;
    count = old + n;
    return data + old;
}
