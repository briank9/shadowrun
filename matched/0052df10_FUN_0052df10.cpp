// STATUS: MATCH (8-byte struct with default ctor returned by value (hidden return pointer))
// DOES: [Core] Returns the 8-byte entry of the array at offset 0x10 that the byte at offset 0xc selects.
struct Pair_0052df10 { unsigned a; unsigned b; Pair_0052df10() {} };
struct S_0052df10 {
    char pad_0[0xc];
    unsigned char idx;
    char pad_d[3];
    Pair_0052df10* arr;
    Pair_0052df10 FUN_0052df10();
};
// FUNCTION: 0052df10
Pair_0052df10 S_0052df10::FUN_0052df10() {
    return arr[idx];
}
