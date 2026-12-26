// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message 0x10 of a multi-line edit field: lets the parent class handle it and works out the layout again.
// NAME: XuiMultilineEdit_OnParentSizeChanged
int __stdcall Handle_ResolveTableEntry(unsigned int h, unsigned int* out);
void __stdcall Resource_InvokeChainForHandle(unsigned int h, unsigned int p);

struct Ctx {
    unsigned int f0;
    unsigned int f4;
    void Obj_RefreshCachedValue(void);
    unsigned int Class_LoadValueAndFlag(unsigned int param_1);
};

struct Val8 { char pad[8]; unsigned int f8; };

// FUNCTION: 00b9da3a
unsigned int Ctx::Class_LoadValueAndFlag(unsigned int param_1)
{
    unsigned int local8;
    Handle_ResolveTableEntry(f0, &local8);
    Resource_InvokeChainForHandle(local8, param_1);
    Obj_RefreshCachedValue();
    ((Val8*)param_1)->f8 = 1;
    return 0;
}
