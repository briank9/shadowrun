// STATUS: MATCH (swapped stdcall params (void*, int, float) under /O1 /Gy)
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 0F of the first argument with the second argument and the third argument.
// NAME: Xui_CallVirtual_0F
typedef void (__stdcall *VFn3)(void* self, int b, float f);
// FUNCTION: 00b87ef1
void __stdcall FUN_00b87ef1(void* p, int b, float f) {
    VFn3 fn = (VFn3)(*(void***)p)[15];
    fn(p, b, f);
}
