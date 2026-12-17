// STATUS: MATCH
// FUNCTION: 00b1ec70
void __fastcall Havok_FUN_00b1ec70(int i, unsigned int* a) {
    unsigned int m = 1u << (i & 31);
    int k = i >> 5;
    a[k] ^= m;
}
