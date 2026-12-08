// STATUS: 45.3% original has no ebp frame at O1 but keeps param reload after call; this-load order differs
// FLAGS: /O1 /Gy
int __stdcall Resource_GetByHandle(int h, int* out);
int __stdcall Obj_SetDirtyAndAssignName(int v);

// FUNCTION: 00b7a659
int __stdcall Prop_ForwardIfTag5C(int param_1, int param_2, int* param_3)
{
    int r = Resource_GetByHandle(param_2, &param_2);
    if (r >= 0) {
        if (param_2 == 0 || *param_3 != 5) {
            r = (int)0x80070057;
        } else {
            r = Obj_SetDirtyAndAssignName(param_3[1]);
        }
    }
    return r;
}
