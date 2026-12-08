// STATUS: MATCH
// FLAGS: /O1 /Gy
int __stdcall Query_ElementValueByName(int h);
int __stdcall Xui_CreateTransition(int a, int b, int c, unsigned d);

// FUNCTION: 00b8437b
int __stdcall Class_SetModeByIndex(int param_1, unsigned param_2)
{
    int iVar1 = Query_ElementValueByName(param_1);
    int uVar2;
    if (iVar1 == 0) {
        uVar2 = 0x8030000a;
    } else if (param_2 <= 2) {
        uVar2 = Xui_CreateTransition(param_1, *(int*)(iVar1 + 0x28), 2, param_2);
    } else {
        uVar2 = 0x80070057;
    }
    return uVar2;
}
