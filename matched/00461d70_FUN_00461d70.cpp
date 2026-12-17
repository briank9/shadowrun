// STATUS: MATCH
// *acc += x * 4   (cdecl, 2 args; lea ecx,[4*eax])
// FUNCTION: 00461d70
void FUN_00461d70(int* acc, int x)
{
    *acc += x * 4;
}
