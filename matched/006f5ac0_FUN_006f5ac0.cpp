// STATUS: 58.3% (original keeps this-value in ecx and the out pointer in eax; ours swaps them)
// Stores (value - 8*k) through an out pointer.
struct Cur { int value; void Sub8(int* out, int k); };

// FUNCTION: 006f5ac0
void Cur::Sub8(int* out, int k)
{
    *out = value - 8 * k;
}
