// STATUS: MATCH
// max of two unsigned values by pointer: returns a if *a > *b, else b.
// FUNCTION: 0063e920
unsigned* MaxRefPtr_0063e920(unsigned* a, unsigned* b)
{
    return *a > *b ? a : b;
}
