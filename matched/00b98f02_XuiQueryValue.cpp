// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Works out the full path of a sound file, seen from the scene of the sound.
// NAME: XuiSoundResolveFile
int __stdcall Xui_IsEnabledFlag2(unsigned);
long __stdcall Path_ResolveOrAssign(unsigned* out, unsigned a, unsigned b);

// FUNCTION: 00b98f02
unsigned __stdcall XuiQueryValue(unsigned param_1, unsigned param_2)
{
    unsigned local_8 = 0;
    int iVar1 = Xui_IsEnabledFlag2(param_1);
    if (iVar1 != 0) {
        param_1 = 0;
    }
    iVar1 = Path_ResolveOrAssign(&local_8, param_1, param_2);
    if (iVar1 >= 0) return local_8;
    return 0;
}
