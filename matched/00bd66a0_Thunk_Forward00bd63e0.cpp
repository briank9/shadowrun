// STATUS: MATCH
// DOES: [Animation] Passes six values on to Mem_CopyDwordPairs (00bd63e0): the four arguments and two one-byte marks without meaning.
void __cdecl Array24_CopyRangeConstruct(int a, int b, int c, int d, int e, int f);
// FUNCTION: 00bd66a0
void Wrap_Array24CopyRangeConstruct(int a, int b, int c, int d) {
    volatile char z = 0;
    Array24_CopyRangeConstruct(a, b, c, d, *(volatile int*)&z, *(volatile int*)&z);
}
