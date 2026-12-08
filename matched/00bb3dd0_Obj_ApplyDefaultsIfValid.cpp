// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall FUN_00bb3db0(int a, int b, int c);
void __stdcall Obj_SetFlagAndValue(int a, int b, double v);

// FUNCTION: 00bb3dd0
void __stdcall Obj_ApplyDefaultsIfValid(int param_1, int param_2, int param_3)
{
    if (param_1 != 0 && param_2 != 0) {
        FUN_00bb3db0(param_1, param_2, param_3);
        Obj_SetFlagAndValue(param_1, param_2, 0.45454999804496765);
    }
}
