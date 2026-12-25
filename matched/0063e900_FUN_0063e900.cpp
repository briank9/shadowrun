// STATUS: MATCH
// DOES: [Math] Returns the address of the smaller one of two numbers without sign; the second one when they are equal.
// min of two unsigned values by pointer: returns a if *a < *b, else b.
// FUNCTION: 0063e900
unsigned* MinRefPtr_0063e900(unsigned* a, unsigned* b)
{
    return *a < *b ? a : b;
}
