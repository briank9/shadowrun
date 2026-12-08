// STATUS: MATCH
// FLAGS: /O1 /Gy
extern int DAT_019871c4;
int __stdcall Lookup_ResolveHandleToValue(int h, int t);
struct LayoutObj { void SetSizeScaled(float w, float h); };

// FUNCTION: 00b83298
int __stdcall Handle_LookupAndSetSize(int param_1, float param_2, float param_3)
{
    int iVar1 = Lookup_ResolveHandleToValue(param_1, DAT_019871c4);
    int uVar2;
    if (iVar1 == 0) {
        uVar2 = 0x80300016;
    } else {
        ((LayoutObj*)iVar1)->SetSizeScaled(param_2, param_3);
        uVar2 = 0;
    }
    return uVar2;
}
