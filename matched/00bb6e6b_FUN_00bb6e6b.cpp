// STATUS: MATCH (from scratch: stdcall call through the object's slot at +0xc, arg = object)
// FLAGS: /O1 /Gy
// DOES: [Compression] Calls the function stored at +0x0c of the argument with the argument and returns its result.
// FUNCTION: 00bb6e6b
typedef int (__stdcall *SlotFn)(void*);
struct Obj {
    char pad_0[0xc];
    SlotFn fn;                                         // +0xc
};

int __stdcall FUN_00bb6e6b(void* a0)
{
    Obj* o = (Obj*)a0;
    int r = o->fn(a0);
    return r;
}
