// STATUS: 56.0% (stdcall wrapper calling a vtable slot; /O1 gives the memory-operand vcall, float arg order still differs)
// FLAGS: /O1 /Gy
// STATUS: partial. Stdcall wrapper: calls virtual slot 15 (0x3c) of p with (p, float, int) pushed as stdcall args.
typedef void (__stdcall *VFn3)(void* self, float f, int b);

// FUNCTION: 00b87ef1
void __stdcall FUN_00b87ef1(void* p, float f, int b) {
    VFn3 fn = (VFn3)(*(void***)p)[15];
    fn(p, f, b);
}
