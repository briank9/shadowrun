// STATUS: MATCH (unlisted_3924: same shape as sister 0086a010)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
// FUNCTION: 008c6cd0
void FUN_008c6cd0(int* a0, int* a1)
{
    if (a0 != 0) {
        *a0 = *a1;
    }
}
