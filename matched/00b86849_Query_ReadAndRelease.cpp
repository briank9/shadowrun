// STATUS: MATCH
// FLAGS: /O1 /Gy
int __stdcall Str16_JoinPathParts(int* out, int a, int b, int c);
int __stdcall Table_GetChildLocked(int h);
void __stdcall SafeFree_Object(int h);

// FUNCTION: 00b86849
int __stdcall Query_ReadAndRelease(int param_1, int param_2)
{
    int uVar2 = 0;
    int local_8 = 0;
    int iVar1 = Str16_JoinPathParts(&local_8, param_1, param_2, 0);
    if (iVar1 >= 0) {
        uVar2 = Table_GetChildLocked(local_8);
        SafeFree_Object(local_8);
    }
    return uVar2;
}
