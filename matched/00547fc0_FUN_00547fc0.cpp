// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of the array of 12-byte entries that starts at the object.
struct E12 { int a, b, c; };
struct Strip {
    E12* At(int i);
};

// FUNCTION: 00547fc0
E12* Strip::At(int i) {
    return ((E12*)this) + i;
}
