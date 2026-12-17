// STATUS: MATCH
// *acc += x * 4   (cdecl, 2 args; lea ecx,[4*eax])
// FUNCTION: 00454b10
void FUN_00454b10(int* acc, int x)
{
    *acc += x * 4;
}
