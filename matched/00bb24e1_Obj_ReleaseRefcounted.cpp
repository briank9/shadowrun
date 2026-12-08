// STATUS: MATCH
// FLAGS: /O1 /Gy
int __stdcall Obj_ReleaseRefcounted(int* p);
void __stdcall Obj_FreeTwoBuffers_00bb65c5(int* p);
void __stdcall SafeFree_Object(void* p);

// FUNCTION: 00bb24e1
int __stdcall Obj_ReleaseRefcounted(int* param_1)
{
    if (param_1 != 0) {
        int* piVar1 = param_1 + 1;
        *piVar1 = *piVar1 - 1;
        if (*piVar1 == 0) {
            Obj_ReleaseRefcounted((int*)param_1[0]);
            if (param_1[0x11] != 0) {
                SafeFree_Object((void*)param_1[0x11]);
            }
            Obj_FreeTwoBuffers_00bb65c5(param_1 + 0x17);
            SafeFree_Object(param_1);
        }
    }
    return 0;
}
