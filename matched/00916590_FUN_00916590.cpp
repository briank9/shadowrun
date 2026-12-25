// STATUS: MATCH
// DOES: [Shared] Returns whether the first 32-bit value of the first argument is less than the first 32-bit value of the second argument.
// FUNCTION: 00916590
int __stdcall FUN_00916590(int* a, int* b)
{
    return *a < *b;
}
