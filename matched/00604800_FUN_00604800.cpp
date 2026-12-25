// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of the array of 24-byte entries at offset 8 of the object.
struct Elem {
    int a, b, c, d, e, f;
};
struct Obj {
    char pad_0[8];
    Elem arr[1];
    Elem* Get(int i);
};
// FUNCTION: 00604800
Elem* Obj::Get(int i) {
    return &arr[i];
}
