// STATUS: MATCH
// DOES: [Memory] Frees the memory that the pointer at offset 0x18 of the given record refers to, unless it is null.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;
struct Ob { char pad_0[0x18]; void* p; };

// FUNCTION: 0055cdf0
void __stdcall FUN_0055cdf0(Ob* o)
{
    if (o->p) Mem_FreeOrRelease(o->p, DAT_011e86d8);
}
