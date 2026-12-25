// STATUS: MATCH (automatch: twin of 0045ecb0)
// DOES: [Containers] Passes its four arguments on to a copy function for a range of entries and adds empty tag values; a compiler helper.
void __cdecl Array24_CopyRangeConstruct(int a, int b, int c, int d, int e, int f);
// FUNCTION: 0058de20
void FUN_0058de20(int a, int b, int c, int d) {
    volatile char z = 0;
    Array24_CopyRangeConstruct(a, b, c, d, *(volatile int*)&z, *(volatile int*)&z);
}
