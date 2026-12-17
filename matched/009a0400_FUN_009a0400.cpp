// STATUS: MATCH
struct S_009a0400 {
    char pad_0[0x90];
    float arr[16];
    // FUNCTION: 009a0400
    float FUN_009a0400(int i);
};
float S_009a0400::FUN_009a0400(int i) {
    return arr[i];
}
