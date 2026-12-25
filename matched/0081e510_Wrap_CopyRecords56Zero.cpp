// STATUS: MATCH
// DOES: [Containers] Copies a range of entries into empty memory: a helper that only passes the range on and adds empty tag values.
void __cdecl Array24_CopyRangeConstruct(int a, int b, int c, int d, int e, int f);
// FUNCTION: 0081e510
void Wrap_Array24CopyRangeConstruct(int a, int b, int c, int d) {
    volatile char z = 0;
    Array24_CopyRangeConstruct(a, b, c, d, *(volatile int*)&z, *(volatile int*)&z);
}
