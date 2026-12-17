// STATUS: 56.0% (stdcall wrapper calling vtable slot 18; /O1 gives the memory-operand vcall)
// FLAGS: /O1 /Gy
// STATUS: partial. Stdcall wrapper: calls virtual slot 18 (0x48) of p with (p, float, int) pushed as stdcall args.
typedef void (__stdcall *VFn3)(void* self, float f, int b);

// FUNCTION: 00b87f30
void __stdcall FUN_00b87f30(void* p, float f, int b) {
    VFn3 fn = (VFn3)(*(void***)p)[18];
    fn(p, f, b);
}
