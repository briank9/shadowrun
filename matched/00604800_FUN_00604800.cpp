// STATUS: MATCH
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
