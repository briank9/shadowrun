// FLAGS: /O1 /Gy
// STATUS: MATCH
int __cdecl __onexit_Wrap(int param_1);
// FUNCTION: 0098982e
int __cdecl Wrap_OnExit(int param_1)
{
    int iVar1 = __onexit_Wrap(param_1);
    return (iVar1 != 0) - 1;
}
