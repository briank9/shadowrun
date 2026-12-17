// STATUS: MATCH
// *acc += x * 4   (cdecl, 2 args; lea ecx,[4*eax])
// FUNCTION: 00460770
void FUN_00460770(int* acc, int x)
{
    *acc += x * 4;
}
