// STATUS: MATCH
// DOES: [Shared] Adds the second argument times 4 to the first 32-bit value of the given record.
// *acc += x * 4   (cdecl, 2 args; lea ecx,[4*eax])
// FUNCTION: 00461d70
void FUN_00461d70(int* acc, int x)
{
    *acc += x * 4;
}
