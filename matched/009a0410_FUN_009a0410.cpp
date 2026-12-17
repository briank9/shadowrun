// STATUS: MATCH
struct S_009a0410 {
    char pad_0[0xb0];
    float arr[16];
    // FUNCTION: 009a0410
    float FUN_009a0410(int i);
};
float S_009a0410::FUN_009a0410(int i) {
    return arr[i];
}
