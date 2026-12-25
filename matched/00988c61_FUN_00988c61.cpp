// STATUS: MATCH
// DOES: [Containers] Returns the number of 4-byte entries between the second argument and the first argument.
// FUNCTION: 00988c61
int __stdcall FUN_00988c61(int* a, int* b) {
    return (int)(a - b) >> 0;
}
