// STATUS: MATCH
// DOES: [Network] Returns the 64-bit number of the best entry of the array at offset 8, or the value for unset when it is empty.
struct Inner {
    void Apply(int a);
};
struct Outer {
    char pad0[8];
    Inner in8;
    int Fn(int a);
};

// FUNCTION: 0063cbc0
int Outer::Fn(int a) {
    in8.Apply(a);
    return a;
}
