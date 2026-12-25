// STATUS: MATCH
// DOES: [Math] Returns the address of the larger one of two numbers without sign; the second one when they are equal.
// max of two unsigned values by pointer: returns a if *a > *b, else b.
// FUNCTION: 0063e920
unsigned* MaxRefPtr_0063e920(unsigned* a, unsigned* b)
{
    return *a > *b ? a : b;
}
