// STATUS: MATCH
// DOES: [Network] Creates a list of 100 free entries with pointers to them.
struct Elem {
    int d[0x18];
    Elem();
    ~Elem();
};
struct Vec {
    int first;
    Elem* ptrs[100];
    Elem arr[100];
    Vec();
};
// FUNCTION: 00653890
Vec::Vec() : first(0) {
    for (int i = 0; i < 100; i++) ptrs[i] = &arr[i];
}


