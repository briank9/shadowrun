// STATUS: MATCH (automatch: twin of 0045ecb0)
// DOES: [Animation] Passes six values on to Array_CopyDwordsCount (00bd6720): the four arguments and two one-byte marks without meaning.
// NAME: Forward_WithMarks_00bd6c40
void __cdecl Array24_CopyRangeConstruct(int a, int b, int c, int d, int e, int f);
// FUNCTION: 00bd6c40
void FUN_00bd6c40(int a, int b, int c, int d) {
    volatile char z = 0;
    Array24_CopyRangeConstruct(a, b, c, d, *(volatile int*)&z, *(volatile int*)&z);
}
