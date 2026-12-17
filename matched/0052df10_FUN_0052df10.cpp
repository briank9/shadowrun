// STATUS: 64.3% out pointer and idx scheduling differ (original loads idx into edx and out into eax late); the 8-byte copy via esi is right
struct Pair_0052df10 { unsigned a; unsigned b; };
struct S_0052df10 {
    char pad_0[0xc];
    unsigned char idx;
    char pad_d[3];
    Pair_0052df10* arr;
    void FUN_0052df10(Pair_0052df10* out);
};
// FUNCTION: 0052df10
void S_0052df10::FUN_0052df10(Pair_0052df10* out) {
    *out = arr[idx];
}
