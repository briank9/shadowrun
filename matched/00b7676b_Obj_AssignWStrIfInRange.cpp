// FLAGS: /O1 /Oy- /Gy
// STATUS: 35.8% Obj_WStr: original keeps this+0x10 in esi, call order differs | improved from 28.3% by flags /O1 /Oy- /Gy (units.py: compilation-unit flags)
int __stdcall Slot_ReplaceWithRelease(int p, float f, int c);
void __stdcall WStr_AssignAlloc(void* dst, int p);

struct Obj_WStr {
    char pad0[8];
    float f8;
    int f0c;
    int f10;
    int f14;
    void Obj_AssignWStrIfInRange(int param_1);
};

// FUNCTION: 00b7676b
void Obj_WStr::Obj_AssignWStrIfInRange(int param_1)
{
    int* pf = &f10;
    if (*pf == 0 || Slot_ReplaceWithRelease(param_1, f8, f14) >= 0) {
        WStr_AssignAlloc(&f0c, param_1);
    }
}
