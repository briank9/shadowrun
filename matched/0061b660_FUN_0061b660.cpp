// STATUS: MATCH
// DOES: [Containers] Returns the float of the chosen entry of the array of 4-byte entries that starts at the object.
struct S {
    float f[1];
    float FUN_0061b660(int i);
};

// FUNCTION: 0061b660
float S::FUN_0061b660(int i) {
    return f[i];
}
