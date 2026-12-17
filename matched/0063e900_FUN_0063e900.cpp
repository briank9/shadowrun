// STATUS: MATCH
// min of two unsigned values by pointer: returns a if *a < *b, else b.
// FUNCTION: 0063e900
unsigned* MinRefPtr_0063e900(unsigned* a, unsigned* b)
{
    return *a < *b ? a : b;
}
