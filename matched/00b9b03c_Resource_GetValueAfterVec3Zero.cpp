// STATUS: 40.8% 1-arg XUI wrapper calling custom LTCG Ctor_SetVec3; callconv/prologue differ
// FLAGS: /O1 /Oy- /GS- /Gy
struct XUIMessage { char pad[0x14]; };
struct XUIData { int f0, f4, f8, f0c; char pad[0x18]; };
static __declspec(noinline) void Ctor_SetVec3(XUIMessage* m, XUIData* d, int a, int b, int c) {
    d->f0 = a; d->f4 = b; d->f8 = c;
}
int __stdcall FUN_00b75ba6(int h);
int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
// FUNCTION: 00b9b03c
int __stdcall Resource_GetValueAfterVec3Zero(int hObj) {
    XUIMessage msg;
    XUIData d;
    Ctor_SetVec3(&msg, &d, 0, 0, 0);
    Resource_InvokeChainForHandle(FUN_00b75ba6(hObj), &msg);
    return d.f0c;
}
