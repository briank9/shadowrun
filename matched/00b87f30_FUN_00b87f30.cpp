// STATUS: MATCH (swapped stdcall params (void*, int, float) under /O1 /Gy)
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 12 of the first argument with the second argument and the third argument.
// NAME: Xui_CallVirtual_12
typedef void (__stdcall *VFn3)(void* self, int b, float f);
// FUNCTION: 00b87f30
void __stdcall FUN_00b87f30(void* p, int b, float f) {
    VFn3 fn = (VFn3)(*(void***)p)[18];
    fn(p, b, f);
}
