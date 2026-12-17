// STATUS: MATCH
// *acc += x * 4   (cdecl, 2 args; lea ecx,[4*eax])
// FUNCTION: 00455dc0
void FUN_00455dc0(int* acc, int x)
{
    *acc += x * 4;
}
