// STATUS: MATCH
// DOES: [Containers] Copies the 32-bit value of the chosen entry of the array of 4-byte entries at offset 0xa4 of the object to offset 0 of the first argument.
// FUN_00750530 (20 bytes): *out = this->arr[i] (arr at +0xa4)
struct S {
    char pad_0[0xa4];
    int arr[32];
    void FUN_00750530(int* out, int i);
};

// FUNCTION: 00750530
void S::FUN_00750530(int* out, int i) { int r = arr[i]; *(out ? out : out) = r; }
