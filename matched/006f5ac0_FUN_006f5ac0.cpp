// STATUS: MATCH (returns the out pointer)
// Stores (value - 8*k) through an out pointer and returns it.
struct Cur { int value; int* Sub8(int* out, int k); };

// FUNCTION: 006f5ac0
int* Cur::Sub8(int* out, int k)
{
    *out = value - 8 * k;
    return out;
}
